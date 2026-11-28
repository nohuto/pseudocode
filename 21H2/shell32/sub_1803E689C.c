/*
 * XREFs of sub_1803E689C @ 0x1803E689C
 * Callers:
 *     sub_1803E6890 @ 0x1803E6890 (sub_1803E6890.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHOpenFolderAndSelectItems @ 0x180251500 (SHOpenFolderAndSelectItems.c)
 */

__int64 __fastcall sub_1803E689C(__int64 a1)
{
  HRESULT v1; // ebx
  LPCITEMIDLIST apidl; // [rsp+30h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-38h] BYREF
  LPCITEMIDLIST pidlFolder; // [rsp+40h] [rbp-30h] BYREF
  __int64 v6; // [rsp+48h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v8[8]; // [rsp+58h] [rbp-18h] BYREF

  v1 = IUnknown_QueryService(*(IUnknown **)(a1 + 40), &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(void *, void *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(ppvOut, &unk_180650BB8, &v7);
    if ( v1 >= 0 )
    {
      v1 = (*(__int64 (__fastcall **)(void *, __int64, const IID *, __int64 *))(*(_QWORD *)ppvOut + 64LL))(
             ppvOut,
             1LL,
             &stru_180622B88,
             &v6);
      if ( !v1 )
      {
        while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPCITEMIDLIST *, _BYTE *))(*(_QWORD *)v6 + 24LL))(
                   v6,
                   1LL,
                   &apidl,
                   v8) )
        {
          if ( (*(int (__fastcall **)(__int64, LPCITEMIDLIST, LPCITEMIDLIST *))(*(_QWORD *)v7 + 112LL))(
                 v7,
                 apidl,
                 &pidlFolder) >= 0 )
          {
            SHOpenFolderAndSelectItems(pidlFolder, 1u, &apidl, 0);
            CoTaskMemFree((LPVOID)pidlFolder);
          }
          CoTaskMemFree((LPVOID)apidl);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v1;
}
