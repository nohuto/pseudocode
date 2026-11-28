/*
 * XREFs of sub_180287CE0 @ 0x180287CE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803DF5F0 @ 0x1803DF5F0 (sub_1803DF5F0.c)
 */

__int64 __fastcall sub_180287CE0(IUnknown *a1)
{
  HRESULT v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = IUnknown_QueryService(a1, &CLSID_IFolderView, &stru_18061CBB8, &ppvOut);
  if ( v1 >= 0 )
  {
    sub_1803DF5F0(ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v1;
}
