/*
 * XREFs of ?_Reserve@?$vector@U?$pair@PAUHWND__@@PAU1@@std@@V?$allocator@U?$pair@PAUHWND__@@PAU1@@std@@@2@@std@@IAEXI@Z @ 0x102F74D2
 * Callers:
 *     ?_FixUpNoteWindowOwners@NotesManager@@AAEJXZ @ 0x102F1F02 (-_FixUpNoteWindowOwners@NotesManager@@AAEJXZ.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?_Grow_to@?$vector@NV?$allocator@N@std@@@std@@IBEII@Z @ 0x101BB424 (-_Grow_to@-$vector@NV-$allocator@N@std@@@std@@IBEII@Z.c)
 *     ?_Reallocate@?$vector@U?$pair@PAUHWND__@@PAU1@@std@@V?$allocator@U?$pair@PAUHWND__@@PAU1@@std@@@2@@std@@IAEXI@Z @ 0x102F7121 (-_Reallocate@-$vector@U-$pair@PAUHWND__@@PAU1@@std@@V-$allocator@U-$pair@PAUHWND__@@PAU1@@std@@@.c)
 */

int __thiscall std::vector<std::pair<HWND__ *,HWND__ *>>::_Reserve(unsigned int *this, int a2)
{
  unsigned int v3; // edx
  int result; // eax
  int v5; // edx
  unsigned int v6; // eax

  v3 = this[1];
  result = (int)(this[2] - v3) >> 3;
  if ( !result )
  {
    v5 = (int)(v3 - *this) >> 3;
    if ( v5 == 0x1FFFFFFF )
      std::_Xlength_error("vector<T> too long");
    v6 = std::vector<double>::_Grow_to(this, v5 + 1);
    return (int)std::vector<std::pair<HWND__ *,HWND__ *>>::_Reallocate(this, v6);
  }
  return result;
}
