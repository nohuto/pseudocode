/*
 * XREFs of SHELL32_GetDiskCleanupPath_0 @ 0x18025D3EC
 * Callers:
 *     sub_18025D460 @ 0x18025D460 (sub_18025D460.c)
 *     SHELL32_GetDiskCleanupPath @ 0x1802CC0F0 (SHELL32_GetDiskCleanupPath.c)
 *     sub_1802D3F64 @ 0x1802D3F64 (sub_1802D3F64.c)
 *     sub_180411B60 @ 0x180411B60 (sub_180411B60.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall SHELL32_GetDiskCleanupPath_0(_WORD *a1, int a2)
{
  unsigned int v2; // ebx
  int v4; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( a1 )
    *a1 = 0;
  v4 = 2 * a2;
  LOBYTE(v2) = (int)((__int64 (__fastcall *)(__int64, const wchar_t *, _QWORD, _QWORD, _WORD *, int *))SKGetValueW)(
                      2LL,
                      L"MyComputer\\cleanuppath",
                      0LL,
                      0LL,
                      a1,
                      &v4) >= 0;
  return v2;
}
