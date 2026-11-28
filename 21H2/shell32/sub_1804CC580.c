/*
 * XREFs of sub_1804CC580 @ 0x1804CC580
 * Callers:
 *     sub_1804CC770 @ 0x1804CC770 (sub_1804CC770.c)
 *     sub_1804CD3D0 @ 0x1804CD3D0 (sub_1804CD3D0.c)
 *     sub_1804CDA40 @ 0x1804CDA40 (sub_1804CDA40.c)
 * Callees:
 *     sub_180015DE8 @ 0x180015DE8 (sub_180015DE8.c)
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180388F58 @ 0x180388F58 (sub_180388F58.c)
 *     sub_1804CD2CC @ 0x1804CD2CC (sub_1804CD2CC.c)
 *     sub_1804CDF10 @ 0x1804CDF10 (sub_1804CDF10.c)
 *     sub_1804CEA88 @ 0x1804CEA88 (sub_1804CEA88.c)
 */

__int64 __fastcall sub_1804CC580(__int64 a1, char *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  unsigned __int16 *v9; // rcx
  _QWORD *v10; // r9
  __int64 v11; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  int v15; // ebx
  __int64 v16; // r9
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v19; // [rsp+38h] [rbp-18h] BYREF

  *a5 = 0LL;
  if ( (unsigned int)sub_180015DE8(a2) )
  {
    v11 = *v10 - 0x4A9AEDC71E31CF5BLL;
    if ( *v10 == 0x4A9AEDC71E31CF5BLL )
      v11 = v10[1] + 0x16AD94BB5F73FF7BLL;
    if ( !v11 )
      return (unsigned int)sub_1804CEA88(v9, a2, a4, a5);
    v13 = 0x44468CF2886D8EEBLL - *v10;
    if ( *v10 == 0x44468CF2886D8EEBLL )
      v13 = 0x99CFBD1DBACD028DuLL - v10[1];
    if ( !v13 )
      return (unsigned int)sub_1804CD2CC(v9, a4, a5);
    v14 = *v10 - 0x4FE561C55F6942BBLL;
    if ( *v10 == 0x4FE561C55F6942BBLL )
      v14 = v10[1] - 0x5CF91298C9F75699LL;
    if ( v14 )
      return (unsigned int)sub_1804CDF10(a1 - 24, a2, a4, a5);
    v15 = sub_1804CD2CC(v9, &stru_180620348, &pv);
    if ( v15 >= 0 )
    {
      v19 = pv;
      if ( pv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 8LL))(pv);
      v15 = sub_180388F58(&v19, (__int64)L"HomeGroupUserFolderCapabilities", (__int64)&off_1805FD700, v16, a4, a5);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      sub_180020794((__int64 *)&v19);
    }
  }
  else
  {
    v15 = sub_18004BD04(v9, (__int64 *)&pv);
    if ( v15 >= 0 )
    {
      v15 = sub_1804CDF10(a1 - 24, pv, &stru_18061F0F8, &v19);
      if ( v15 >= 0 )
      {
        v15 = (*(__int64 (__fastcall **)(LPVOID, char *, __int64, __int64, _QWORD *))(*(_QWORD *)v19 + 40LL))(
                v19,
                &a2[*(unsigned __int16 *)a2],
                a3,
                a4,
                a5);
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v19 + 16LL))(v19);
      }
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v15;
}
