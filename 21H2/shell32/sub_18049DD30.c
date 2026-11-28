/*
 * XREFs of sub_18049DD30 @ 0x18049DD30
 * Callers:
 *     sub_18049E040 @ 0x18049E040 (sub_18049E040.c)
 * Callees:
 *     sub_1800B8D60 @ 0x1800B8D60 (sub_1800B8D60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18049DD30(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  HRESULT v6; // ebx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( (int)sub_1800B8D60(a1, (__int64)L"SHBindCtxPropertyBag", (__int64)&stru_180620988, &ppv) >= 0
      || (v6 = PSCreateMemoryPropertyStore(&stru_180620988, &ppv), v6 >= 0)
      && (v6 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, void *))(*(_QWORD *)a1 + 72LL))(
                 a1,
                 L"SHBindCtxPropertyBag",
                 ppv),
          v6 >= 0) )
    {
      v6 = PSPropertyBag_WriteStr((IPropertyBag *)ppv, a2, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v6;
}
