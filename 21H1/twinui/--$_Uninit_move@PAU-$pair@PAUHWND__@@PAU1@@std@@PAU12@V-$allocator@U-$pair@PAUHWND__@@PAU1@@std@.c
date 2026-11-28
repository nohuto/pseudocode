/*
 * XREFs of ??$_Uninit_move@PAU?$pair@PAUHWND__@@PAU1@@std@@PAU12@V?$allocator@U?$pair@PAUHWND__@@PAU1@@std@@@2@U12@@std@@YGPAU?$pair@PAUHWND__@@PAU1@@0@PAU10@00AAU?$_Wrap_alloc@V?$allocator@U?$pair@PAUHWND__@@PAU1@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x102DD3FD
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@PAUHWND__@@PAU1@@std@@V?$allocator@U?$pair@PAUHWND__@@PAU1@@std@@@2@@std@@IAEXI@Z @ 0x102F7121 (-_Reallocate@-$vector@U-$pair@PAUHWND__@@PAU1@@std@@V-$allocator@U-$pair@PAUHWND__@@PAU1@@std@@@.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninit_move<std::pair<HWND__ *,HWND__ *> *,std::pair<HWND__ *,HWND__ *> *,std::allocator<std::pair<HWND__ *,HWND__ *>>,std::pair<HWND__ *,HWND__ *>>(
        unsigned int a1,
        unsigned int a2,
        _DWORD *a3,
        int a4,
        int a5,
        int a6)
{
  _DWORD *v7; // ecx
  int v8; // edi
  unsigned int v9; // edx
  unsigned int v10; // esi

  v7 = a3;
  v8 = 0;
  v9 = a2 >= a1 ? (a2 - a1 + 7) >> 3 : 0;
  if ( v9 )
  {
    v10 = a1 - (_DWORD)a3;
    do
    {
      *v7 = *(_DWORD *)((char *)v7 + v10);
      v7[1] = *(_DWORD *)((char *)v7 + v10 + 4);
      v7 += 2;
      ++v8;
    }
    while ( v8 != v9 );
  }
  return v7;
}
