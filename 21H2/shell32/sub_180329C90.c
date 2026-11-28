/*
 * XREFs of sub_180329C90 @ 0x180329C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180113314 @ 0x180113314 (sub_180113314.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803267CC @ 0x1803267CC (sub_1803267CC.c)
 *     sub_1803319B8 @ 0x1803319B8 (sub_1803319B8.c)
 *     sub_180336C54 @ 0x180336C54 (sub_180336C54.c)
 *     sub_180337810 @ 0x180337810 (sub_180337810.c)
 *     sub_180338140 @ 0x180338140 (sub_180338140.c)
 *     sub_180338348 @ 0x180338348 (sub_180338348.c)
 *     sub_180338840 @ 0x180338840 (sub_180338840.c)
 *     sub_1803388F0 @ 0x1803388F0 (sub_1803388F0.c)
 *     sub_18033914C @ 0x18033914C (sub_18033914C.c)
 *     sub_180339784 @ 0x180339784 (sub_180339784.c)
 *     sub_1803399BC @ 0x1803399BC (sub_1803399BC.c)
 *     sub_180339CFC @ 0x180339CFC (sub_180339CFC.c)
 *     sub_18033AB00 @ 0x18033AB00 (sub_18033AB00.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180329C90(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rdx
  HWND v7; // rax
  _BYTE *v8; // rbx
  DirectUI::Element *v9; // rbp
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v11; // rbx
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 - 56;
  v13 = a1 - 56;
  _InterlockedIncrement((volatile signed __int32 *)(a1 - 56 + 64));
  if ( !sub_1803267CC((__int64)&v13, a2, 6u) )
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180113314(v4, &stru_18064B500, *(unsigned int *)(a1 + 164), *(_DWORD *)(a1 + 160));
    sub_180338348(v3, 0LL);
    LOBYTE(v5) = 1;
    sub_180338840(v3, v5);
    sub_1803388F0(v3);
    LOBYTE(v6) = 1;
    sub_180337810(v3, v6);
    if ( *(_BYTE *)(a1 + 489) )
      sub_180338140(v3);
    v7 = (HWND)sub_1803319B8(*(_QWORD *)(a1 + 96));
    SendMessageW(v7, 0x410u, 3uLL, 0LL);
    v8 = *(_BYTE **)(a1 + 120);
    v8[121] = 0;
    v8[2020] = 1;
    sub_180339CFC((int)v8);
    sub_1803399BC(v8);
    sub_18033914C(v8 + 880, 1LL);
    sub_180336C54(v8, v8[2021] != 0 ? 2 : 0);
    v9 = *(DirectUI::Element **)(a1 + 96);
    Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(*(unsigned int *)(a1 + 460), 0LL);
    v11 = Int;
    if ( Int )
    {
      DirectUI::Element::SetValue(v9, (const struct DirectUI::PropertyInfo *(*)(void))sub_1800DE660, 1, Int);
      DirectUI::Value::Release(v11);
    }
    sub_18033AB00(v3);
    sub_180339784(*(_QWORD *)(a1 + 128), 0LL);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 304) + 88LL))(*(_QWORD *)(a1 + 304));
  }
  return sub_18032BEE0(v13);
}
