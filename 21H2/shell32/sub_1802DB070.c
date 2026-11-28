/*
 * XREFs of sub_1802DB070 @ 0x1802DB070
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801FDE94 @ 0x1801FDE94 (sub_1801FDE94.c)
 *     sub_1801FDF84 @ 0x1801FDF84 (sub_1801FDF84.c)
 *     SHFormatDrive @ 0x180246FB0 (SHFormatDrive.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 */

__int64 __fastcall sub_1802DB070(HWND *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  WCHAR *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  HWND hwnd; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  SFGAOF v12[2]; // [rsp+40h] [rbp-28h] BYREF
  WCHAR pszName; // [rsp+50h] [rbp-18h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064A720, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  api_ms_win_shcore_path_l1_1_0_172(&pszName, *((unsigned int *)a1 + 2));
  pv = 0LL;
  sub_180296DD8(&pszName, v4, 2, (LPITEMIDLIST *)&pv, 0LL);
  v5 = (WCHAR *)pv;
  if ( pv )
  {
    sub_1801FDF84(0LL, *a1, (tagPOINT *)v12);
    if ( (unsigned int)sub_1801FDE94(v6, v5, 2u, *(__int64 *)v12, &hwnd) )
    {
      SHFormatDrive(hwnd, *((_DWORD *)a1 + 2), *((_DWORD *)a1 + 3), *((_DWORD *)a1 + 4));
      DestroyWindow(hwnd);
    }
    CoTaskMemFree(v5);
  }
  LocalFree(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v7, &stru_18064B9A0, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  return 0LL;
}
