/*
 * XREFs of sub_1802CF868 @ 0x1802CF868
 * Callers:
 *     sub_18009E470 @ 0x18009E470 (sub_18009E470.c)
 * Callees:
 *     sub_1800B8D60 @ 0x1800B8D60 (sub_1800B8D60.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802CF868(__int64 a1, __int64 a2, const GUID *a3)
{
  HRESULT v5; // ebx
  void *ppv; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 )
  {
    if ( (int)sub_1800B8D60(a1, (__int64)L"SHBindCtxPropertyBag", (__int64)&stru_180620988, &ppv) >= 0
      || (v5 = PSCreateMemoryPropertyStore(&stru_180620988, &ppv), v5 >= 0)
      && (v5 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, void *))(*(_QWORD *)a1 + 72LL))(
                 a1,
                 L"SHBindCtxPropertyBag",
                 ppv),
          v5 >= 0) )
    {
      v5 = PSPropertyBag_WriteGUID((IPropertyBag *)ppv, L"RegFolderDelegateCLSID", a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v5;
}
