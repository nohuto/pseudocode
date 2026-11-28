/*
 * XREFs of sub_1801F5F30 @ 0x1801F5F30
 * Callers:
 *     sub_1801F2890 @ 0x1801F2890 (sub_1801F2890.c)
 *     sub_1801F4250 @ 0x1801F4250 (sub_1801F4250.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 */

__int64 __fastcall sub_1801F5F30(unsigned int a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  WCHAR pszName; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v2 = -2147024809;
  api_ms_win_shcore_path_l1_1_0_172(&pszName, a1);
  if ( pszName )
    return (unsigned int)sub_180296DD8(&pszName, 0LL);
  return v2;
}
