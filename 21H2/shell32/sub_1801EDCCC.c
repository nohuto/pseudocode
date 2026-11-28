/*
 * XREFs of sub_1801EDCCC @ 0x1801EDCCC
 * Callers:
 *     sub_180022CE8 @ 0x180022CE8 (sub_180022CE8.c)
 *     sub_1803178C0 @ 0x1803178C0 (sub_1803178C0.c)
 *     sub_180467630 @ 0x180467630 (sub_180467630.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801EDCCC(IAgileReference **a1, __int64 a2, const IID *a3, IUnknown *a4)
{
  IAgileReference *v4; // rax
  unsigned int AgileReference; // ebx
  IAgileReference *v7; // rcx
  IAgileReference *v8; // rdx
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  AgileReference = 0;
  ppAgileReference = 0LL;
  if ( a4 )
  {
    AgileReference = RoGetAgileReference(AGILEREFERENCE_DEFAULT, a3, a4, &ppAgileReference);
    v4 = ppAgileReference;
  }
  v7 = *a1;
  v8 = 0LL;
  ppAgileReference = 0LL;
  *a1 = v4;
  if ( v7 )
  {
    ((void (__fastcall *)(IAgileReference *))v7->lpVtbl->Release)(v7);
    v8 = ppAgileReference;
  }
  if ( v8 )
  {
    ppAgileReference = 0LL;
    ((void (__fastcall *)(IAgileReference *))v8->lpVtbl->Release)(v8);
  }
  return AgileReference;
}
