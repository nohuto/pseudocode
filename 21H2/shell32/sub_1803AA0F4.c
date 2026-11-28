/*
 * XREFs of sub_1803AA0F4 @ 0x1803AA0F4
 * Callers:
 *     sub_1803ABBD0 @ 0x1803ABBD0 (sub_1803ABBD0.c)
 *     sub_1803DAA70 @ 0x1803DAA70 (sub_1803DAA70.c)
 * Callees:
 *     sub_1800B8D60 @ 0x1800B8D60 (sub_1800B8D60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803AA0F4(__int64 a1)
{
  HRESULT v2; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 )
  {
    if ( (int)sub_1800B8D60(a1, (__int64)L"SHBindCtxPropertyBag", (__int64)&stru_180620988, &ppv) >= 0
      || (v2 = PSCreateMemoryPropertyStore(&stru_180620988, &ppv), v2 >= 0)
      && (v2 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, void *))(*(_QWORD *)a1 + 72LL))(
                 a1,
                 L"SHBindCtxPropertyBag",
                 ppv),
          v2 >= 0) )
    {
      v2 = PSPropertyBag_WriteBOOL((IPropertyBag *)ppv, L"ExplicitAssociationSuccessful", 1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v2;
}
