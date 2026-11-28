/*
 * XREFs of sub_180389350 @ 0x180389350
 * Callers:
 *     sub_180389540 @ 0x180389540 (sub_180389540.c)
 *     sub_18038A570 @ 0x18038A570 (sub_18038A570.c)
 *     sub_18038AD50 @ 0x18038AD50 (sub_18038AD50.c)
 * Callees:
 *     sub_180015DE8 @ 0x180015DE8 (sub_180015DE8.c)
 *     sub_180020794 @ 0x180020794 (sub_180020794.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180388F58 @ 0x180388F58 (sub_180388F58.c)
 *     sub_18038A468 @ 0x18038A468 (sub_18038A468.c)
 *     sub_18038B1F0 @ 0x18038B1F0 (sub_18038B1F0.c)
 *     sub_18038BEFC @ 0x18038BEFC (sub_18038BEFC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180389350(__int64 a1, char *a2, __int64 a3, __int64 a4, _QWORD *a5)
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
    v11 = 0x4A9AEDC71E31CF5BLL - *v10;
    if ( *v10 == 0x4A9AEDC71E31CF5BLL )
      v11 = 0xE9526B44A08C0085uLL - v10[1];
    if ( !v11 )
      return (unsigned int)sub_18038BEFC(v9, a2, a4, a5);
    v13 = 0x44468CF2886D8EEBLL - *v10;
    if ( *v10 == 0x44468CF2886D8EEBLL )
      v13 = 0x99CFBD1DBACD028DuLL - v10[1];
    if ( !v13 )
      return (unsigned int)sub_18038A468(v9, a4, a5);
    v14 = 0x4FE561C55F6942BBLL - *v10;
    if ( *v10 == 0x4FE561C55F6942BBLL )
      v14 = 0x5CF91298C9F75699LL - v10[1];
    if ( v14 )
      return (unsigned int)sub_18038B1F0(a1 - 24, a2, a4, a5);
    v15 = sub_18038A468(v9, &stru_180620348, &pv);
    if ( v15 >= 0 )
    {
      v19 = pv;
      if ( pv )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 8LL))(pv);
      v15 = sub_180388F58(&v19, (__int64)L"HGCapabilities", (__int64)&off_1805F9CE0, v16, a4, a5);
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      sub_180020794((__int64 *)&v19);
    }
  }
  else
  {
    v15 = sub_18004BD04(v9, (__int64 *)&pv);
    if ( v15 >= 0 )
    {
      v15 = sub_18038B1F0(a1 - 24, pv, &stru_18061F0F8, &v19);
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
