/*
 * XREFs of sub_1800C2C04 @ 0x1800C2C04
 * Callers:
 *     sub_18004D2DC @ 0x18004D2DC (sub_18004D2DC.c)
 *     sub_18005F710 @ 0x18005F710 (sub_18005F710.c)
 *     sub_1800667A0 @ 0x1800667A0 (sub_1800667A0.c)
 *     sub_180078A2C @ 0x180078A2C (sub_180078A2C.c)
 *     sub_1800BEE30 @ 0x1800BEE30 (sub_1800BEE30.c)
 *     sub_1800BFA10 @ 0x1800BFA10 (sub_1800BFA10.c)
 *     sub_1800C0B1C @ 0x1800C0B1C (sub_1800C0B1C.c)
 *     sub_1800C1AD0 @ 0x1800C1AD0 (sub_1800C1AD0.c)
 *     sub_180135160 @ 0x180135160 (sub_180135160.c)
 *     sub_18044DF90 @ 0x18044DF90 (sub_18044DF90.c)
 *     sub_18044E4C0 @ 0x18044E4C0 (sub_18044E4C0.c)
 *     sub_18044E660 @ 0x18044E660 (sub_18044E660.c)
 *     sub_18044F090 @ 0x18044F090 (sub_18044F090.c)
 *     sub_180453754 @ 0x180453754 (sub_180453754.c)
 *     sub_180453860 @ 0x180453860 (sub_180453860.c)
 *     sub_180453AF8 @ 0x180453AF8 (sub_180453AF8.c)
 *     sub_180453EB8 @ 0x180453EB8 (sub_180453EB8.c)
 *     sub_180454D88 @ 0x180454D88 (sub_180454D88.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_1800BFBFC @ 0x1800BFBFC (sub_1800BFBFC.c)
 *     sub_1800C2CF4 @ 0x1800C2CF4 (sub_1800C2CF4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18044E670 @ 0x18044E670 (sub_18044E670.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800C2C04(__int64 a1, unsigned int a2, _QWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  int v8; // ebx
  __int64 v11; // rcx
  unsigned int v12; // r15d
  unsigned int *v13; // rax
  unsigned int v14; // r14d
  unsigned int v15; // edi
  _QWORD *v16; // r13
  unsigned int v17; // r12d
  __int64 v19; // [rsp+38h] [rbp-50h] BYREF

  *a3 = 0LL;
  v6 = -2147467259;
  v7 = *(_QWORD *)(a1 + 936);
  if ( v7 )
  {
    v8 = 0;
    v19 = 0LL;
    if ( (*(int (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v7 + 24LL))(v7, &unk_1806210F0, &v19) >= 0 )
      v8 = sub_1800C2CF4(v19);
    if ( v19 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
    if ( !v8 )
      return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void *, _QWORD *))(**(_QWORD **)(a1 + 936)
                                                                                               + 56LL))(
                             *(_QWORD *)(a1 + 936),
                             *(unsigned int *)(a1 + 928),
                             a2,
                             &unk_180621110,
                             a3);
    v11 = *(_QWORD *)(a1 + 1120);
    if ( v11 )
      return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *))(*(_QWORD *)v11 + 32LL))(
                             v11,
                             a2,
                             &unk_180621110,
                             a3);
    v6 = 0;
    v12 = 0;
    v13 = *(unsigned int **)(a1 + 176);
    if ( v13 )
      v14 = *v13;
    else
      v14 = 0;
    v15 = 0;
    do
    {
      if ( *a3 || v15 >= v14 )
        break;
      v16 = (_QWORD *)sub_180040E20(*(_QWORD *)(a1 + 176), v15);
      v17 = v12 + sub_1800BFBFC(*(_QWORD *)(*v16 + 40LL));
      if ( a2 < v17 )
        v6 = sub_18044E670(*v16, a2 - v12, a3);
      v12 = v17;
      ++v15;
    }
    while ( v6 >= 0 );
    if ( v6 >= 0 && !*a3 )
      return (unsigned int)-2147467259;
  }
  return (unsigned int)v6;
}
