/*
 * XREFs of sub_18010F994 @ 0x18010F994
 * Callers:
 *     sub_1800ED738 @ 0x1800ED738 (sub_1800ED738.c)
 *     sub_180286050 @ 0x180286050 (sub_180286050.c)
 *     sub_1803E9B88 @ 0x1803E9B88 (sub_1803E9B88.c)
 *     sub_1803F2570 @ 0x1803F2570 (sub_1803F2570.c)
 *     sub_1803F3864 @ 0x1803F3864 (sub_1803F3864.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010F994(IUnknown *a1, _QWORD *a2)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = IUnknown_QueryService(a1, &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, __int64, const IID *, _QWORD *))(*(_QWORD *)ppvOut + 64LL))(
           ppvOut,
           2147483649LL,
           &stru_18061F048,
           a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
