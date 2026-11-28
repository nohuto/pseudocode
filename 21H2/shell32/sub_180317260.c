/*
 * XREFs of sub_180317260 @ 0x180317260
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E994 @ 0x18020E994 (sub_18020E994.c)
 *     sub_1802248BC @ 0x1802248BC (sub_1802248BC.c)
 *     sub_180317DC4 @ 0x180317DC4 (sub_180317DC4.c)
 *     sub_180318B48 @ 0x180318B48 (sub_180318B48.c)
 */

__int64 __fastcall sub_180317260(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int *a5)
{
  int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  __int16 dwItem1; // [rsp+38h] [rbp-30h] BYREF
  int dwItem1_2; // [rsp+3Ah] [rbp-2Eh]
  __int16 dwItem1_6; // [rsp+3Eh] [rbp-2Ah]
  int v17; // [rsp+40h] [rbp-28h]

  *a5 = ~(_BYTE)a3 & 4;
  v7 = sub_180318B48(a1, a2, &v13);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 16) + 40LL))(*(_QWORD *)(a1 + 16));
    if ( v7 >= 0 )
    {
      v7 = SHSimulateDrop(*(_QWORD *)(a1 + 16), v13, a3, 0LL, a5);
      if ( v7 >= 0 )
      {
        dwItem1_6 = 0;
        v17 = 0;
        dwItem1_2 = 15;
        dwItem1 = 10;
        SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
      }
      v9 = *(_QWORD *)(a1 + 40);
      if ( sub_18020E994(v8) )
      {
        v11 = sub_1802248BC(v10, (void (*)(void))sub_1802054A0);
        sub_180317DC4(v11, v9, (unsigned int)v7);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)v7;
}
