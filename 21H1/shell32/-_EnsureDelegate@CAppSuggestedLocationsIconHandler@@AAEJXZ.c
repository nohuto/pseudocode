/*
 * XREFs of ?_EnsureDelegate@CAppSuggestedLocationsIconHandler@@AAEJXZ @ 0x698C5628
 * Callers:
 *     ?_GetIconLocationW@CAppSuggestedLocationsIconHandler@@EAEJIPAGIPAHPAI@Z @ 0x698C55F0 (-_GetIconLocationW@CAppSuggestedLocationsIconHandler@@EAEJIPAGIPAHPAI@Z.c)
 *     ?_ExtractW@CAppSuggestedLocationsIconHandler@@EAEJPBGIPAPAUHICON__@@1I@Z @ 0x698F9850 (-_ExtractW@CAppSuggestedLocationsIconHandler@@EAEJPBGIPAPAUHICON__@@1I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHCreateItemFromParsingName@16 @ 0x69913770 (_SHCreateItemFromParsingName@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CAppSuggestedLocationsIconHandler::_EnsureDelegate(CAppSuggestedLocationsIconHandler *this)
{
  HRESULT v2; // eax
  signed int LastError; // eax
  bool v5; // sf
  void *ppv; // [esp+8h] [ebp-210h] BYREF
  WCHAR Filename[260]; // [esp+Ch] [ebp-20Ch] BYREF

  if ( !*((_DWORD *)this + 3) )
  {
    *((_DWORD *)this + 3) = 1;
    if ( GetModuleFileNameW(0, Filename, 0x104u) )
    {
      v2 = SHCreateItemFromParsingName(Filename, 0, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      *((_DWORD *)this + 5) = v2;
      if ( v2 >= 0 )
      {
        *((_DWORD *)this + 5) = (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, char *))(*(_DWORD *)ppv + 12))(
                                  *(_DWORD *)(*(_DWORD *)ppv + 12),
                                  ppv,
                                  0,
                                  &BHID_SFUIObject,
                                  &_GUID_000214fa_0000_0000_c000_000000000046,
                                  (char *)this + 16);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
      }
    }
    else
    {
      LastError = GetLastError();
      v5 = LastError < 0;
      if ( LastError > 0 )
      {
        LastError = (unsigned __int16)LastError | 0x80070000;
        v5 = LastError < 0;
      }
      if ( !v5 )
        LastError = -2147467259;
      *((_DWORD *)this + 5) = LastError;
    }
  }
  return *((_DWORD *)this + 5);
}
