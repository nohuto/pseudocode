/*
 * XREFs of sub_18004D250 @ 0x18004D250
 * Callers:
 *     sub_180450264 @ 0x180450264 (sub_180450264.c)
 * Callees:
 *     sub_18004D2DC @ 0x18004D2DC (sub_18004D2DC.c)
 *     sub_1800C01AC @ 0x1800C01AC (sub_1800C01AC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004D250(__int64 a1, __int64 a2, int *a3)
{
  unsigned int v5; // r9d
  int v6; // r8d
  int v7; // edx
  __int64 v8; // rcx
  _DWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF

  v5 = sub_18004D2DC(a1 - 72);
  if ( v5 != -1 )
  {
    v6 = a3[1];
    v7 = *a3;
    v8 = *(_QWORD *)(a1 + 840);
    *(_DWORD *)(a1 + 816) |= 1u;
    v10[0] = v7;
    v10[1] = v6;
    (*(void (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v8 + 368LL))(v8, v5, v10);
    sub_1800C01AC(a1 - 72);
  }
  return 0LL;
}
