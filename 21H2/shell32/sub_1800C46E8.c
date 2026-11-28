/*
 * XREFs of sub_1800C46E8 @ 0x1800C46E8
 * Callers:
 *     sub_180012390 @ 0x180012390 (sub_180012390.c)
 *     sub_180069E90 @ 0x180069E90 (sub_180069E90.c)
 *     sub_180076200 @ 0x180076200 (sub_180076200.c)
 *     sub_180077E70 @ 0x180077E70 (sub_180077E70.c)
 *     sub_1800BDF40 @ 0x1800BDF40 (sub_1800BDF40.c)
 *     ?_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z @ 0x1800C38C0 (-_RTC_AllocaFailure@@YAXPEAXPEAU_RTC_ALLOCA_NODE@@H@Z.c)
 *     sub_1800C4540 @ 0x1800C4540 (sub_1800C4540.c)
 *     sub_1800C5990 @ 0x1800C5990 (sub_1800C5990.c)
 *     sub_180213EC0 @ 0x180213EC0 (sub_180213EC0.c)
 *     sub_180450040 @ 0x180450040 (sub_180450040.c)
 *     sub_180450330 @ 0x180450330 (sub_180450330.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800C46E8(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // rdi
  __int64 v5; // rcx
  __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v3 = a2;
  *(_BYTE *)a1 = a3;
  *(_BYTE *)(a1 + 1) = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( !*(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)a1 = a3;
    v5 = *(_QWORD *)(a1 + 8);
    if ( v5 != a2 )
    {
      if ( a2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
        v5 = *(_QWORD *)(a1 + 8);
      }
      v7 = v5;
      *(_QWORD *)(a1 + 8) = v3;
      sub_18001757C(&v7);
      v5 = *(_QWORD *)(a1 + 8);
    }
    if ( v5 )
    {
      LOBYTE(a2) = *(_BYTE *)a1;
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 40LL))(v5, a2);
      *(_BYTE *)(a1 + 1) = 1;
    }
  }
  return a1;
}
