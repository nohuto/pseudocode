/*
 * XREFs of sub_180438F70 @ 0x180438F70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180438F70(__int64 a1, IUnknown *a2)
{
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 )
  {
    if ( IUnknown_QueryService(a2, &stru_18061FB88, &stru_180620988, &ppvOut) >= 0 )
    {
      PSPropertyBag_WriteBOOL((IPropertyBag *)ppvOut, L"NoFolderBand", 1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( !*(_QWORD *)(a1 + 64) )
      IUnknown_QueryService(a2, &stru_18061E388, &stru_18066BB18, (void **)(a1 + 64));
  }
  IUnknown_Set((IUnknown **)(a1 + 8), a2);
  return 0LL;
}
