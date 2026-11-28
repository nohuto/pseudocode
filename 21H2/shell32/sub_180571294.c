/*
 * XREFs of sub_180571294 @ 0x180571294
 * Callers:
 *     sub_18056E7C0 @ 0x18056E7C0 (sub_18056E7C0.c)
 *     sub_18057120C @ 0x18057120C (sub_18057120C.c)
 *     sub_180571590 @ 0x180571590 (sub_180571590.c)
 *     sub_180571BA0 @ 0x180571BA0 (sub_180571BA0.c)
 *     sub_180571E20 @ 0x180571E20 (sub_180571E20.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180571294(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  if ( (*(_DWORD *)(a1 + 424) & 0x200) != 0
    && (*(int (__fastcall **)(_QWORD, __int64, int *))(**(_QWORD **)(a1 + 520) + 152LL))(*(_QWORD *)(a1 + 520), a2, &v5) >= 0 )
  {
    return v5 == *(_DWORD *)(a1 + 540);
  }
  return v2;
}
