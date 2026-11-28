/*
 * XREFs of ?_GetIconLocationW@CAppSuggestedLocationsIconHandler@@EAEJIPAGIPAHPAI@Z @ 0x698C55F0
 * Callers:
 *     ?GetIconLocation@CExtractIconBase@@UAGJIPAGIPAHPAI@Z @ 0x6995F380 (-GetIconLocation@CExtractIconBase@@UAGJIPAGIPAHPAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AAEJXZ @ 0x698C5628 (-_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AAEJXZ.c)
 */

int __thiscall CAppSuggestedLocationsIconHandler::_GetIconLocationW(
        CAppSuggestedLocationsIconHandler *this,
        unsigned int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        int *a5,
        unsigned int *a6)
{
  int result; // eax
  int (__thiscall *v8)(_DWORD, _DWORD, unsigned int, unsigned __int16 *, unsigned int, int *, unsigned int *); // ecx

  result = CAppSuggestedLocationsIconHandler::_EnsureDelegate(this);
  if ( result >= 0 )
  {
    v8 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned __int16 *, unsigned int, int *, unsigned int *))(**((_DWORD **)this + 4) + 12);
    return v8(v8, *((_DWORD *)this + 4), a2, a3, a4, a5, a6);
  }
  return result;
}
