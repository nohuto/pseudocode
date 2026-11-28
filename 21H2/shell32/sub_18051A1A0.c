/*
 * XREFs of sub_18051A1A0 @ 0x18051A1A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180027BC0 @ 0x180027BC0 (sub_180027BC0.c)
 *     SHGetItemFromObject @ 0x1800D8A50 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180447380 @ 0x180447380 (sub_180447380.c)
 */

__int64 __fastcall sub_18051A1A0(__int64 a1, __int64 a2, IUnknown *a3)
{
  int v4; // edi
  __int64 v5; // r8
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  v4 = SHGetItemFromObject(a3, &riid, &ppv);
  if ( v4 >= 0 )
  {
    v4 = sub_180447380(a1 - 400, (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))ppv);
    if ( v4 >= 0 )
    {
      sub_180027BC0((__int64)ppv, (IID *)(a1 + 48), v5);
      *(_DWORD *)(a1 + 588) = 0;
      *(_DWORD *)(a1 + 596) = 0;
      *(_DWORD *)(a1 + 592) = 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
