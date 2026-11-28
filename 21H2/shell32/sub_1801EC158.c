/*
 * XREFs of sub_1801EC158 @ 0x1801EC158
 * Callers:
 *     sub_1801F6488 @ 0x1801F6488 (sub_1801F6488.c)
 *     sub_180362518 @ 0x180362518 (sub_180362518.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801EC158(int *a1, int *a2)
{
  char v4; // cl
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF
  DWORD v7; // [rsp+34h] [rbp-14h] BYREF

  v6 = 0;
  v7 = 4;
  if ( SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\FileSystem",
         L"UdfsCloseSessionOnEject",
         0LL,
         &v6,
         &v7) )
  {
    return 2147500037LL;
  }
  v4 = v6;
  if ( a1 )
    *a1 = (v6 >> 1) & 1;
  if ( a2 )
    *a2 = v4 & 1;
  return 0LL;
}
