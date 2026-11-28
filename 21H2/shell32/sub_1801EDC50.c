/*
 * XREFs of sub_1801EDC50 @ 0x1801EDC50
 * Callers:
 *     sub_1801EBBA0 @ 0x1801EBBA0 (sub_1801EBBA0.c)
 *     sub_1801EDF40 @ 0x1801EDF40 (sub_1801EDF40.c)
 *     sub_1801EE050 @ 0x1801EE050 (sub_1801EE050.c)
 *     sub_1801F403C @ 0x1801F403C (sub_1801F403C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801F1CA0 @ 0x1801F1CA0 (sub_1801F1CA0.c)
 */

__int64 __fastcall sub_1801EDC50(__int64 a1, __int64 a2)
{
  int v3; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  v3 = sub_1801F1CA0(a1 - 72, a2, &punk);
  if ( v3 >= 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 616), punk);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v3;
}
