/*
 * XREFs of sub_1800749D0 @ 0x1800749D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_180045730 @ 0x180045730 (sub_180045730.c)
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     sub_18006B340 @ 0x18006B340 (sub_18006B340.c)
 *     sub_18006B754 @ 0x18006B754 (sub_18006B754.c)
 *     sub_180074B58 @ 0x180074B58 (sub_180074B58.c)
 *     sub_18007AC80 @ 0x18007AC80 (sub_18007AC80.c)
 *     sub_18007ADC4 @ 0x18007ADC4 (sub_18007ADC4.c)
 *     sub_1800C5D18 @ 0x1800C5D18 (sub_1800C5D18.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800749D0(__int64 a1)
{
  int v1; // eax
  void *v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rbx
  __int64 v6; // rcx
  HWND v7; // rcx
  LRESULT v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  volatile signed __int32 *v12; // rcx

  v1 = *(_DWORD *)(a1 + 816);
  if ( (v1 & 0x100) == 0 )
  {
    *(_DWORD *)(a1 + 816) = v1 | 0x100;
    sub_18006B754(a1 - 72);
    sub_1800C5D18(a1 - 72);
    sub_18007ADC4(a1 - 72);
    sub_18007AC80(a1 - 72);
    v3 = *(void **)(a1 + 104);
    if ( v3 )
    {
      sub_180048D20(v3, (unsigned int (__fastcall *)(__int64, __int64))sub_180455380, 0LL);
      *(_QWORD *)(a1 + 104) = 0LL;
    }
    v4 = *(_QWORD *)(a1 + 824);
    IUnknown_Set((IUnknown **)(v4 + 32), 0LL);
    *(_DWORD *)(v4 + 40) = -1;
    v5 = *(_QWORD *)(a1 + 824);
    IUnknown_Set((IUnknown **)(v5 + 48), 0LL);
    *(_DWORD *)(v5 + 56) = -1;
    sub_18006B340(*(_QWORD *)(a1 + 824));
    v6 = *(_QWORD *)(a1 + 1056);
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, __int128 *, int))(*(_QWORD *)v6 + 72LL))(
        v6,
        *(_QWORD *)(a1 + 800),
        4294967292LL,
        0LL,
        &xmmword_180634988,
        1);
      sub_180035558((__int64 *)(a1 + 1056));
    }
    v7 = *(HWND *)(a1 + 800);
    if ( v7 )
    {
      v8 = SendMessageW(v7, 0x101Fu, 0LL, 0LL);
      if ( v8 )
        sub_180074B58(v8, sub_180045600, 0LL);
      sub_180074B58(*(_QWORD *)(a1 + 800), &sub_1800BEE30, 0LL);
    }
    v9 = *(_QWORD *)(a1 + 792);
    if ( v9 )
      sub_180074B58(v9, sub_1800C0440, 0LL);
    v10 = *(_QWORD *)(a1 + 80);
    *(_QWORD *)(a1 + 80) = 0LL;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    v11 = *(_QWORD *)(a1 + 1064);
    if ( v11 )
    {
      *(_QWORD *)(v11 + 16) = 0LL;
      IUnknown_Set((IUnknown **)(v11 + 32), 0LL);
      v12 = *(volatile signed __int32 **)(a1 + 1064);
      *(_QWORD *)(a1 + 1064) = 0LL;
      if ( v12 )
        sub_180045730(v12);
    }
  }
  return 0LL;
}
