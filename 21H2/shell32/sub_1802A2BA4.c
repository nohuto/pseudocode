/*
 * XREFs of sub_1802A2BA4 @ 0x1802A2BA4
 * Callers:
 *     SHChangeNotifySuspendResume @ 0x1802A3BB0 (SHChangeNotifySuspendResume.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802A2D30 @ 0x1802A2D30 (sub_1802A2D30.c)
 */

__int64 __fastcall sub_1802A2BA4(HWND hWnd, LPARAM lParam, LPCITEMIDLIST pidl)
{
  unsigned int v3; // r14d
  unsigned int v5; // edi
  unsigned int i; // ebx
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-30h] BYREF
  __int64 v11; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+58h] [rbp-18h] BYREF

  v3 = lParam;
  v5 = 0;
  if ( SHCreateItemFromIDList(pidl, &riid, &ppv) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, void *, void *, __int64 *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_18061F088,
           &unk_18061F068,
           &v11) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 24LL))(v11, &v8) >= 0 )
      {
        v13 = 0;
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 56LL))(v8, &v13) >= 0 && v13 )
        {
          for ( i = 0; i < v13; ++i )
          {
            if ( (*(int (__fastcall **)(__int64, _QWORD, IUnknown **))(*(_QWORD *)v8 + 64LL))(v8, i, &punk) >= 0 )
            {
              if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
              {
                if ( (unsigned int)sub_1802A2D30(hWnd, v3) )
                  v5 = 1;
                CoTaskMemFree(ppidl);
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v5;
}
