/*
 * XREFs of ?BreakText@CACWordBreaker@@QAEJPBG@Z @ 0x69C55027
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z @ 0x69BA2CCA (-_UpdateCompletion@CAutoComplete@@IAEXPBGHH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_BreakPhrases@CACWordBreaker@@AAEJPAG@Z @ 0x69C55719 (-_BreakPhrases@CACWordBreaker@@AAEJPAG@Z.c)
 *     _DPA_DeleteAllPtrs@4 @ 0x69CEDA30 (_DPA_DeleteAllPtrs@4.c)
 */

HRESULT __thiscall CACWordBreaker::BreakText(HDPA *this, const unsigned __int16 *psz)
{
  HRESULT v3; // esi
  int v4; // eax
  HDPA v5; // ecx
  LPWSTR v7; // [esp-4h] [ebp-38h]
  unsigned int v8[4]; // [esp+10h] [ebp-24h] BYREF
  LPWSTR ppwsz; // [esp+20h] [ebp-14h] BYREF
  int v10; // [esp+30h] [ebp-4h]

  g_pfn_DPA_EnumCallback(this[3], DPA_ILFreeCB<void>, 0);
  if ( this[3] )
    g_pfn_DPA_DeleteAllPtrs(this[3]);
  ppwsz = 0;
  v10 = 0;
  v3 = SHStrDupW(psz, &ppwsz);
  if ( v3 >= 0 )
  {
    v3 = CACWordBreaker::_BreakPhrases((CACWordBreaker *)this, ppwsz);
    if ( v3 >= 0 )
    {
      v8[3] = 0;
      v8[0] = (unsigned int)CMCEnumJob::s_FillTextBuffer;
      v8[1] = (unsigned int)ppwsz;
      v4 = lstrlenW(ppwsz);
      v5 = this[2];
      v8[2] = v4;
      v3 = (*(int (__thiscall **)(_DWORD, HDPA, unsigned int *, HDPA *, _DWORD))(*(_DWORD *)v5 + 16))(
             *(_DWORD *)(*(_DWORD *)v5 + 16),
             v5,
             v8,
             this,
             0);
    }
  }
  v10 = 1;
  v7 = ppwsz;
  ppwsz = 0;
  CoTaskMemFree(v7);
  return v3;
}
