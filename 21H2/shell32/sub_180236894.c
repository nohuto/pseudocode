/*
 * XREFs of sub_180236894 @ 0x180236894
 * Callers:
 *     SHIsFileAvailableOffline @ 0x18023F920 (SHIsFileAvailableOffline.c)
 *     sub_18027EAC4 @ 0x18027EAC4 (sub_18027EAC4.c)
 *     sub_1802CDDB0 @ 0x1802CDDB0 (sub_1802CDDB0.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E0C50 @ 0x1801E0C50 (sub_1801E0C50.c)
 */

signed int __fastcall sub_180236894(LPCWSTR lpLocalPath, char **a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // r9
  const WCHAR *v7; // r8
  signed int result; // eax
  bool v9; // sf
  __int64 v10; // [rsp+20h] [rbp-238h]
  const WCHAR *Buffer; // [rsp+30h] [rbp-228h] BYREF
  DWORD BufferSize; // [rsp+240h] [rbp-18h] BYREF

  *a2 = 0LL;
  if ( PathIsUNCW(lpLocalPath) )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( lpLocalPath[v6] );
    v7 = lpLocalPath;
    return sub_180086AE0(v5, v4, v7, v6, v10, a2);
  }
  if ( (unsigned int)sub_1801E0C50(lpLocalPath) )
    return -2147022646;
  BufferSize = 528;
  result = WNetGetUniversalNameW(lpLocalPath, 1u, &Buffer, &BufferSize);
  v9 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v9 = result < 0;
  }
  if ( !v9 )
  {
    v7 = Buffer;
    v6 = -1LL;
    do
      ++v6;
    while ( Buffer[v6] );
    return sub_180086AE0(v5, v4, v7, v6, v10, a2);
  }
  return result;
}
