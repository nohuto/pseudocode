/*
 * XREFs of sub_18041345C @ 0x18041345C
 * Callers:
 *     sub_18012EF38 @ 0x18012EF38 (sub_18012EF38.c)
 * Callees:
 *     sub_18004C924 @ 0x18004C924 (sub_18004C924.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_180413F98 @ 0x180413F98 (sub_180413F98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18041345C(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  int v4; // edi
  LPVOID pv[2]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_180627588, a3, 1u, (PEVENT_DATA_DESCRIPTOR)pv);
  pv[0] = 0LL;
  sub_1800AF488(pv, 0LL);
  v4 = sub_18004C924(
         HKEY_LOCAL_MACHINE,
         L"Software\\Policies\\Microsoft\\Windows\\System",
         L"DefaultAssociationsConfiguration",
         2u,
         pv);
  if ( v4 < 0 )
  {
    if ( v4 == -2147024894 )
      v4 = 0;
  }
  else
  {
    v4 = sub_180413F98(v3, pv[0]);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180224E74(v3, &stru_180627658, (unsigned int)v4);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  return (unsigned int)v4;
}
