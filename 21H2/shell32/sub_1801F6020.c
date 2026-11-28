/*
 * XREFs of sub_1801F6020 @ 0x1801F6020
 * Callers:
 *     sub_1800D9A90 @ 0x1800D9A90 (sub_1800D9A90.c)
 *     sub_1801F1984 @ 0x1801F1984 (sub_1801F1984.c)
 *     sub_1801F84F4 @ 0x1801F84F4 (sub_1801F84F4.c)
 *     sub_1801FA9D8 @ 0x1801FA9D8 (sub_1801FA9D8.c)
 *     sub_1801FBD0C @ 0x1801FBD0C (sub_1801FBD0C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F58D0 @ 0x1801F58D0 (sub_1801F58D0.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 */

__int64 __fastcall sub_1801F6020(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  WCHAR pszName[2]; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  result = sub_1801F58D0(a1, pszName);
  if ( (int)result >= 0 )
  {
    api_ms_win_shcore_path_l1_1_0_172(pszName, *(unsigned int *)pszName);
    if ( pszName[0] )
      return sub_180296DD8(pszName, 0LL);
    else
      return 2147500037LL;
  }
  return result;
}
