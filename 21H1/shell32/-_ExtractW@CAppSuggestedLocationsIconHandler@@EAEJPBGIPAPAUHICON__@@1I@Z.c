/*
 * XREFs of ?_ExtractW@CAppSuggestedLocationsIconHandler@@EAEJPBGIPAPAUHICON__@@1I@Z @ 0x698F9850
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AAEJXZ @ 0x698C5628 (-_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AAEJXZ.c)
 */

int __thiscall CAppSuggestedLocationsIconHandler::_ExtractW(
        CAppSuggestedLocationsIconHandler *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        HICON *a4,
        HICON *a5,
        unsigned int a6)
{
  int result; // eax
  int (__thiscall *v8)(_DWORD, _DWORD, const unsigned __int16 *, unsigned int, HICON *, HICON *, unsigned int); // ecx

  result = CAppSuggestedLocationsIconHandler::_EnsureDelegate(this);
  if ( result >= 0 )
  {
    v8 = *(int (__thiscall **)(_DWORD, _DWORD, const unsigned __int16 *, unsigned int, HICON *, HICON *, unsigned int))(**((_DWORD **)this + 4) + 16);
    return v8(v8, *((_DWORD *)this + 4), a2, a3, a4, a5, a6);
  }
  return result;
}
