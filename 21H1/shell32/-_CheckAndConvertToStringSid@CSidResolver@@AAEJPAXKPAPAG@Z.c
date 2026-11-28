/*
 * XREFs of ?_CheckAndConvertToStringSid@CSidResolver@@AAEJPAXKPAPAG@Z @ 0x69AD8129
 * Callers:
 *     ?_ResolveSingleSid@CSidResolver@@AAEJPBGPAXKPAPAG@Z @ 0x6996E19E (-_ResolveSingleSid@CSidResolver@@AAEJPBGPAXKPAPAG@Z.c)
 *     ?ResolveSids@CSidResolver@@UAGJPBGKPAPAU_SID@@KPAPAU_RESOLVED_USERNAME_LIST@@@Z @ 0x69AD7B30 (-ResolveSids@CSidResolver@@UAGJPBGKPAPAU_SID@@KPAPAU_RESOLVED_USERNAME_LIST@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned __int32 __thiscall CSidResolver::_CheckAndConvertToStringSid(
        PSID Sid,
        PSID Sida,
        unsigned int a3,
        LPWSTR *ppwsz)
{
  unsigned __int32 v4; // esi
  signed int LastError; // eax
  bool v6; // sf
  LPWSTR StringSid; // [esp+8h] [ebp-8h] BYREF

  v4 = 0;
  if ( ppwsz )
  {
    *ppwsz = 0;
    if ( ConvertSidToStringSidW(Sida, &StringSid) )
    {
      v4 = SHStrDupW(StringSid, ppwsz);
      LocalFree(StringSid);
    }
    else
    {
      LastError = GetLastError();
      v4 = LastError;
      v6 = LastError < 0;
      if ( LastError > 0 )
      {
        v4 = (unsigned __int16)LastError | 0x80070000;
        v6 = 1;
      }
      if ( !v6 )
        return -2147467259;
    }
  }
  return v4;
}
