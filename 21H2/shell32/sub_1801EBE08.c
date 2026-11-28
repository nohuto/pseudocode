/*
 * XREFs of sub_1801EBE08 @ 0x1801EBE08
 * Callers:
 *     sub_1801F26B4 @ 0x1801F26B4 (sub_1801F26B4.c)
 *     sub_18044955C @ 0x18044955C (sub_18044955C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 */

__int64 __fastcall sub_1801EBE08(unsigned int a1, _QWORD *a2)
{
  WCHAR pszName; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  api_ms_win_shcore_path_l1_1_0_172(&pszName, a1);
  if ( pszName )
    return sub_180296DD8(&pszName, 0LL);
  else
    return 2147500037LL;
}
