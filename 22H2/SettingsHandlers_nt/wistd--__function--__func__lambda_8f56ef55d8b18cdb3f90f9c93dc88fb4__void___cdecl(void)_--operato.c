/*
 * XREFs of wistd::__function::__func__lambda_8f56ef55d8b18cdb3f90f9c93dc88fb4__void___cdecl(void)_::operator() @ 0x180111E00
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x180171CF0 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 *     SHGetUserSid @ 0x1801CED00 (SHGetUserSid.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall wistd::__function::__func__lambda_8f56ef55d8b18cdb3f90f9c93dc88fb4__void___cdecl_void__::operator()(
        __int64 a1)
{
  CImageWithHistorySetting *v1; // rbx
  __int64 v2; // rcx
  WCHAR *v3; // rcx
  ULONG BufferSize; // [rsp+30h] [rbp-D0h] BYREF
  ULONG ChangeStamp; // [rsp+34h] [rbp-CCh] BYREF
  PSID Sid; // [rsp+38h] [rbp-C8h] BYREF
  LPCWSTR StringSid[4]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pSid[1024]; // [rsp+60h] [rbp-A0h] BYREF

  v1 = *(CImageWithHistorySetting **)(a1 + 16);
  BufferSize = 1024;
  if ( !NtQueryWnfStateData(&WNF_SHEL_LOCKSCREEN_IMAGE_CHANGED, 0LL, 0LL, &ChangeStamp, pSid, &BufferSize)
    && ChangeStamp
    && IsValidSid(pSid) )
  {
    StringSid[0] = 0LL;
    StringSid[1] = (LPCWSTR)-1LL;
    StringSid[2] = (LPCWSTR)-1LL;
    if ( (int)SHGetUserSid(v2, StringSid) >= 0 )
    {
      v3 = (WCHAR *)StringSid[0];
      if ( !StringSid[0] || !*StringSid[0] )
        goto LABEL_14;
      Sid = 0LL;
      if ( ConvertStringSidToSidW(StringSid[0], &Sid) )
      {
        if ( EqualSid(Sid, pSid) )
          CImageWithHistorySetting::UpdateHistory(v1);
      }
      else
      {
        GetLastError();
      }
      if ( Sid )
        LocalFree(Sid);
    }
    v3 = (WCHAR *)StringSid[0];
LABEL_14:
    if ( v3 )
      CoTaskMemFree(v3);
  }
}
