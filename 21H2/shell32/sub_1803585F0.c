/*
 * XREFs of sub_1803585F0 @ 0x1803585F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803585F0(__int64 a1)
{
  __int64 result; // rax
  IUnknown *punk; // [rsp+20h] [rbp-18h] BYREF

  result = (*(__int64 (__fastcall **)(__int64, const IID *, IUnknown **))(*(_QWORD *)(a1 + 64) + 128LL))(
             a1 + 64,
             &stru_180635B90,
             &punk);
  if ( (int)result >= 0 )
  {
    IUnknown_Set((IUnknown **)(a1 + 368), punk);
    IUnknown_Set((IUnknown **)(a1 + 376), punk);
    return ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return result;
}
