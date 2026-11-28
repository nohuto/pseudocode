/*
 * XREFs of __Getcvt @ 0x101273FB
 * Callers:
 *     __Mbrtowc @ 0x101274E1 (__Mbrtowc.c)
 *     ?_Getcvt@_Locinfo@std@@QBE?AU_Cvtvec@@XZ @ 0x102555F3 (-_Getcvt@_Locinfo@std@@QBE-AU_Cvtvec@@XZ.c)
 * Callees:
 *     __GetLocaleName @ 0x101278E6 (__GetLocaleName.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

_Cvtvec *__cdecl _Getcvt(_Cvtvec *__return_ptr retstr)
{
  signed int v1; // edi
  void *LocaleName; // esi
  size_t v4; // [esp-4h] [ebp-10h]

  LODWORD(v4) = 48;
  v1 = 0;
  memset(retstr, 0, v4);
  retstr->_Page = *(_DWORD *)(____lc_handle_func() + 8);
  retstr->_Mbcurmax = ____lc_codepage_func();
  retstr->_Isclocale = ____mb_cur_max_func();
  LocaleName = (void *)_GetLocaleName(2);
  *(_DWORD *)retstr->_Isleadbyte = LocaleName == 0;
  _free(LocaleName);
  if ( LocaleName )
  {
    do
    {
      if ( __ismbblead(v1) )
        retstr->_Isleadbyte[(v1 >> 3) + 4] |= 1 << (v1 & 7);
      ++v1;
    }
    while ( v1 < 256 );
  }
  return retstr;
}
