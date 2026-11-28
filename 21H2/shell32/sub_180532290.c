/*
 * XREFs of sub_180532290 @ 0x180532290
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_180532290(IUnknown *a1, unsigned int a2)
{
  void *ppvOut; // [rsp+38h] [rbp+10h] BYREF

  ppvOut = 0LL;
  if ( IUnknown_QueryService(a1, &CLSID_INameSpaceTreeControl, &stru_180634330, &ppvOut) >= 0 )
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2);
  if ( ppvOut )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  return 1;
}
