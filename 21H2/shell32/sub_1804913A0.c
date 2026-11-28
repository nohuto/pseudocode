/*
 * XREFs of sub_1804913A0 @ 0x1804913A0
 * Callers:
 *     sub_1804910F0 @ 0x1804910F0 (sub_1804910F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18048F364 @ 0x18048F364 (sub_18048F364.c)
 *     sub_18048F540 @ 0x18048F540 (sub_18048F540.c)
 */

int __fastcall sub_1804913A0(__int64 a1)
{
  int YOffset; // eax
  unsigned int v3; // r9d
  int v4; // r8d
  int v5; // r10d
  int v6; // r10d
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int v10; // eax
  char v11; // r8
  unsigned int v12; // ebx
  __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  YOffset = DirectUI::BaseScrollViewer::GetYOffset(*(DirectUI::BaseScrollViewer **)(a1 + 328));
  v3 = *(_DWORD *)(a1 + 432);
  v4 = v3 * *(_DWORD *)(a1 + 420);
  if ( v4 < YOffset || (v5 = *(_DWORD *)(a1 + 436), v3 + v4 > v5 + YOffset) || (v6 = v5 - v3, YOffset + v6 - v4 < v3) )
  {
    v10 = v4 + *(_DWORD *)(a1 + 436);
    v11 = *(_BYTE *)(a1 + 424);
    v12 = v10 / v3;
    if ( v10 / v3 >= *(_DWORD *)(a1 + 400) - 1 )
      v12 = *(_DWORD *)(a1 + 400) - 1;
    v13 = 0LL;
    sub_18048F364((unsigned int *)a1, v12, v11, &v13);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 168LL))(v13);
    return DirectUI::BaseScrollViewer::SetYOffset(
             *(DirectUI::BaseScrollViewer **)(a1 + 328),
             *(_DWORD *)(a1 + 432) * (v12 + 1) - *(_DWORD *)(a1 + 436));
  }
  else
  {
    v7 = sub_18048F540(a1, (v6 + YOffset) / v3);
    if ( *(_BYTE *)(a1 + 424) )
      v8 = *(_QWORD *)(v7 + 208);
    else
      v8 = *(_QWORD *)(v7 + 216);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 168LL))(v8);
  }
}
