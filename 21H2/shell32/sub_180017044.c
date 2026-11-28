/*
 * XREFs of sub_180017044 @ 0x180017044
 * Callers:
 *     sub_180016F64 @ 0x180016F64 (sub_180016F64.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     SHObjectProperties @ 0x18022D3B0 (SHObjectProperties.c)
 * Callees:
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180017044(__int64 a1, _QWORD *a2, __int64 a3)
{
  HRESULT v6; // ebx
  HRESULT v7; // esi
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-40h] BYREF
  void *ppv; // [rsp+50h] [rbp-38h] BYREF

  v6 = -2147024809;
  if ( a2 )
  {
    *a2 = 0LL;
    v6 = SHGetKnownFolderIDList_0(&stru_180618768, 0, 0LL, &ppidl);
    if ( v6 >= 0 )
    {
      v7 = CoInitializeEx(0LL, 6u);
      v6 = SHBindToObject(0LL, ppidl, 0LL, &stru_18061F0F8, &ppv);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64, _QWORD, LPVOID *, _QWORD))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               a3,
               a1,
               0LL,
               &pv,
               0LL);
        if ( v6 >= 0 )
        {
          v6 = sub_18008A634(ppidl, pv, a2);
          CoTaskMemFree(pv);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree(ppidl);
      if ( v7 >= 0 )
        CoUninitialize();
    }
  }
  return (unsigned int)v6;
}
