/*
 * XREFs of sub_1802C2FF4 @ 0x1802C2FF4
 * Callers:
 *     sub_1802BFD90 @ 0x1802BFD90 (sub_1802BFD90.c)
 *     sub_1802C408C @ 0x1802C408C (sub_1802C408C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C376C @ 0x1802C376C (sub_1802C376C.c)
 */

void __fastcall sub_1802C2FF4(__int64 a1, unsigned int a2)
{
  unsigned int v4; // edx
  __int64 v5; // rdx
  int v6; // eax
  __int64 *v7; // rcx
  __int64 v8; // r8

  v4 = *(_DWORD *)(a1 + 16);
  if ( (v4 & a2) == 0 )
  {
    v5 = a2 | v4;
    *(_DWORD *)(a1 + 16) = v5;
    v6 = sub_1802C376C(a1, v5, 0x20000000LL);
    v7 = *(__int64 **)(a1 + 56);
    v8 = *v7;
    if ( v6 )
      (*(void (__fastcall **)(__int64 *, _QWORD))(v8 + 96))(v7, a2);
    else
      (*(void (**)(void))(v8 + 80))();
  }
}
