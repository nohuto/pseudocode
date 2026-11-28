/*
 * XREFs of sub_180328150 @ 0x180328150
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180323680 @ 0x180323680 (sub_180323680.c)
 *     sub_1803267CC @ 0x1803267CC (sub_1803267CC.c)
 *     sub_180337300 @ 0x180337300 (sub_180337300.c)
 *     sub_180337810 @ 0x180337810 (sub_180337810.c)
 *     sub_180338840 @ 0x180338840 (sub_180338840.c)
 *     sub_1803388F0 @ 0x1803388F0 (sub_1803388F0.c)
 *     sub_18033AB00 @ 0x18033AB00 (sub_18033AB00.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180328150(volatile signed __int32 *a1, __int64 a2)
{
  volatile signed __int32 *v3; // rbx
  unsigned __int64 i; // rsi
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rdx
  volatile signed __int32 *v9; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+28h] [rbp-10h]

  v3 = a1 - 14;
  v9 = a1 - 14;
  _InterlockedIncrement(a1 + 2);
  if ( !sub_1803267CC((__int64)&v9, a2, 6u) )
  {
    v10 = 0;
    for ( i = 0LL; i < *((_QWORD *)a1 + 7); ++i )
    {
      v5 = *((_QWORD *)a1 + 6);
      v6 = *(_QWORD *)(v5 + 8 * i);
      if ( v6 )
      {
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*(_QWORD *)(v5 + 8 * i));
        sub_180323680(v6);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    sub_180338840(v3, 0LL);
    sub_1803388F0(v3);
    LOBYTE(v7) = 1;
    sub_180337810(v3, v7);
    sub_18033AB00((int)v3);
    sub_180337300(*((_QWORD *)a1 + 16), 2LL);
  }
  return sub_18032BEE0(v9);
}
