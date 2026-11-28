/*
 * XREFs of sub_1803E18C4 @ 0x1803E18C4
 * Callers:
 *     sub_1803E0054 @ 0x1803E0054 (sub_1803E0054.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803DF5F0 @ 0x1803DF5F0 (sub_1803DF5F0.c)
 */

__int64 __fastcall sub_1803E18C4(__int64 a1)
{
  HRESULT v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = IUnknown_QueryService(*(IUnknown **)(a1 + 216), &CLSID_IFolderView, &stru_18061CBB8, &ppvOut);
  if ( v1 >= 0 )
  {
    sub_1803DF5F0((__int64)ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v1;
}
