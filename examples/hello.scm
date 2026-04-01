(use-modules (workprint))

(project
 (video-track
  (clip "A.mp4" :in 2.0s :out 12.0s)
  (overlay
   (clip "B.mov" :in 0s :dur 3s)
   :at 4.0s :x 100 :y 80 :alpha 0.5)))
