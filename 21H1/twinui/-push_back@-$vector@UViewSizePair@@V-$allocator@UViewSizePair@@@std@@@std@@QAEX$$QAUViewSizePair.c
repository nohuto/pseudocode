/*
 * XREFs of ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QAEX$$QAUViewSizePair@@@Z @ 0x101EE4E5
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z @ 0x101EAF66 (-ControlGainedHelper@CompactOverlayPositioner@@AAEJPAUIApplicationView@@0@Z.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AAEJPAUIObjectArray@@AAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x101EC018 (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AAEJPAUIObjectArray@@AAV-$vector@UVi.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AAEJPAUIApplicationView@@I@Z @ 0x101EC7F3 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AAEJPAUIApplicationView@@I@Z.c)
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UAGJXZ @ 0x101EDF40 (-WorkAreaChanged@CompactOverlayPositioner@@UAGJXZ.c)
 * Callees:
 *     ??0ViewSizePair@@QAE@$$QAU0@@Z @ 0x101EA27B (--0ViewSizePair@@QAE@$$QAU0@@Z.c)
 *     ?_Reserve@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@IAEXI@Z @ 0x101EE30D (-_Reserve@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@IAEXI@Z.c)
 */

_DWORD *__thiscall std::vector<ViewSizePair>::push_back(int *this, _DWORD *a2)
{
  _DWORD *v3; // ecx
  int v5; // ebx
  int v6; // edi
  _DWORD *result; // eax

  v3 = (_DWORD *)this[1];
  if ( a2 < v3 && *this <= (unsigned int)a2 )
  {
    v5 = *this;
    v6 = ((int)a2 - *this) / 12;
    if ( v3 == (_DWORD *)this[2] )
    {
      std::vector<ViewSizePair>::_Reserve(this, (int)v3);
      v5 = *this;
      v3 = (_DWORD *)this[1];
    }
    result = ViewSizePair::ViewSizePair(v3, (_DWORD *)(v5 + 12 * v6));
  }
  else
  {
    if ( v3 == (_DWORD *)this[2] )
    {
      std::vector<ViewSizePair>::_Reserve(this, (int)v3);
      v3 = (_DWORD *)this[1];
    }
    result = ViewSizePair::ViewSizePair(v3, a2);
  }
  this[1] += 12;
  return result;
}
