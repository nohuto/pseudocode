/*
 * XREFs of ?_InitCustomEvent@CAutoPlayParams@@AAE_NPBG0@Z @ 0x69ACD944
 * Callers:
 *     ?Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z @ 0x69ACB1E4 (-Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

char __thiscall CAutoPlayParams::_InitCustomEvent(char **this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  char v3; // bl
  unsigned int v5; // kr00_4
  size_t v7; // [esp-Ch] [ebp-42Ch]
  size_t v8; // [esp-4h] [ebp-424h]
  size_t v9; // [esp-4h] [ebp-424h]
  PCWSTR v10; // [esp+0h] [ebp-420h]
  WCHAR pszPathOut[260]; // [esp+Ch] [ebp-414h] BYREF
  WCHAR ReturnedString[260]; // [esp+214h] [ebp-20Ch] BYREF

  LODWORD(v8) = 520;
  v3 = 0;
  memset(pszPathOut, 0, v8);
  HIDWORD(v7) = a2;
  LODWORD(v7) = 260;
  if ( PathCchCombine(pszPathOut, v7, L"autorun.inf", v10) >= 0 )
  {
    LODWORD(v9) = 520;
    memset(ReturnedString, 0, v9);
    GetPrivateProfileStringW(L"AutoRun", L"CustomEvent", &pszSubIdList, ReturnedString, 0x104u, pszPathOut);
    if ( ReturnedString[0] )
    {
      v5 = wcslen(ReturnedString);
      return _AllocStringWorker<CTCoAllocPolicy>(ReturnedString, v5, v5, this + 6) >= 0;
    }
  }
  return v3;
}
