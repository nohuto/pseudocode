/*
 * XREFs of sub_180556F2C @ 0x180556F2C
 * Callers:
 *     sub_180553FF0 @ 0x180553FF0 (sub_180553FF0.c)
 *     sub_180554070 @ 0x180554070 (sub_180554070.c)
 * Callees:
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_18004F2D0 @ 0x18004F2D0 (sub_18004F2D0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180556F2C(__int64 a1, IUnknown *a2)
{
  IUnknown **v3; // rdi
  __int64 result; // rax

  v3 = (IUnknown **)(a1 + 496);
  result = sub_18004F2D0(a2, *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 496));
  if ( !(_DWORD)result )
  {
    IUnknown_SetSite(*v3, 0LL);
    result = sub_180035558((__int64 *)v3);
    *v3 = a2;
    if ( a2 )
      return ((__int64 (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
  }
  return result;
}
