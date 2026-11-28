/*
 * XREFs of sub_1802A6FF0 @ 0x1802A6FF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802A6FF0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  v3 = (*(__int64 (__fastcall **)(__int64, __int64, IUnknown **))(*(_QWORD *)a1 + 72LL))(a1, a2, &punk);
  if ( v3 >= 0 )
  {
    IUnknown_SetSite(punk, *(IUnknown **)(a1 - 8));
    v3 = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[1].AddRef)(punk);
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)v3;
}
