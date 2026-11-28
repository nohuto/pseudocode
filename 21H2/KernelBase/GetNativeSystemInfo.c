/*
 * XREFs of GetNativeSystemInfo @ 0x180026210
 * Callers:
 *     <none>
 * Callees:
 *     GetSystemInfoInternal @ 0x180026328 (GetSystemInfoInternal.c)
 *     __security_check_cookie @ 0x18008ED50 (__security_check_cookie.c)
 */

void __stdcall GetNativeSystemInfo(LPSYSTEM_INFO lpSystemInfo)
{
  _BYTE v2[16]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE NativeSystemInformation[64]; // [rsp+30h] [rbp-58h] BYREF

  if ( RtlGetNativeSystemInformation(0, NativeSystemInformation, 0x40u, 0LL) >= 0
    && RtlGetNativeSystemInformation(1u, v2, 0xCu, 0LL) >= 0 )
  {
    GetSystemInfoInternal(NativeSystemInformation, v2, lpSystemInfo);
  }
}
