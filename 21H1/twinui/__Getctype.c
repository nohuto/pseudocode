/*
 * XREFs of __Getctype @ 0x1012738C
 * Callers:
 *     ?_Getctype@_Locinfo@std@@QBE?AU_Ctypevec@@XZ @ 0x102555CD (-_Getctype@_Locinfo@std@@QBE-AU_Ctypevec@@XZ.c)
 * Callees:
 *     __GetLocaleName @ 0x101278E6 (__GetLocaleName.c)
 */

_Ctypevec *__cdecl _Getctype(_Ctypevec *__return_ptr retstr)
{
  void *v1; // eax
  const unsigned __int16 *v2; // eax
  unsigned __int16 *Delfl; // edi
  const unsigned __int16 *v4; // eax
  size_t _0; // [esp+0h] [ebp-4h]

  retstr->_Page = *(_DWORD *)(____lc_handle_func() + 4);
  retstr->_Table = (const __int16 *)____lc_codepage_func();
  v1 = _calloc(0x200000100uLL, _0);
  retstr->_Delfl = (int)v1;
  if ( v1 )
  {
    v2 = ___pctype_func();
    Delfl = (unsigned __int16 *)retstr->_Delfl;
    retstr->_LocaleName = (wchar_t *)1;
    qmemcpy(Delfl, v2, 0x200u);
  }
  else
  {
    v4 = ___pctype_func();
    retstr->_LocaleName = 0;
    retstr->_Delfl = (int)v4;
  }
  retstr[1]._Page = _GetLocaleName(1);
  return retstr;
}
