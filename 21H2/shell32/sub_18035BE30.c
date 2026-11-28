/*
 * XREFs of sub_18035BE30 @ 0x18035BE30
 * Callers:
 *     sub_18035B108 @ 0x18035B108 (sub_18035B108.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008E9A0 (SHCreateItemFromIDList.c)
 *     sub_1800BD5E4 @ 0x1800BD5E4 (sub_1800BD5E4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18023F04C @ 0x18023F04C (sub_18023F04C.c)
 *     sub_18035AAE8 @ 0x18035AAE8 (sub_18035AAE8.c)
 *     sub_18035AD40 @ 0x18035AD40 (sub_18035AD40.c)
 *     sub_180531730 @ 0x180531730 (sub_180531730.c)
 *     sub_18057E01C @ 0x18057E01C (sub_18057E01C.c)
 */

__int64 __fastcall sub_18035BE30(__int64 a1)
{
  int v2; // ebx
  UINT v3; // eax
  void *v4; // r14
  unsigned int v5; // edx
  UINT v6; // eax
  LPCITEMIDLIST pidl; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v9; // [rsp+50h] [rbp-B8h] BYREF
  void *ppv; // [rsp+58h] [rbp-B0h] BYREF
  IShellItemArray *v11; // [rsp+60h] [rbp-A8h] BYREF
  LPCITEMIDLIST *v12; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v13; // [rsp+70h] [rbp-98h] BYREF
  _DWORD v14[40]; // [rsp+78h] [rbp-90h] BYREF
  UINT v15; // [rsp+118h] [rbp+10h] BYREF

  v2 = 0;
  if ( (int)sub_18035AAE8(a1, &ppv) < 0 )
    return (unsigned int)v2;
  EnableWindow(*(HWND *)(a1 + 80), 0);
  v3 = IsDlgButtonChecked(*(HWND *)(a1 + 80), 274);
  v4 = ppv;
  if ( v3 == 1 )
  {
    v2 = sub_180531730(*(_QWORD *)(a1 + 48), &pidl);
    if ( v2 < 0 )
    {
LABEL_22:
      memset(v14, 0, sizeof(v14));
      *(_QWORD *)&v14[1] = *(_QWORD *)(a1 + 80);
      *(_QWORD *)&v14[3] = hInstance;
      v14[0] = 160;
      v14[6] = 32;
      *(_QWORD *)&v14[7] = 16534LL;
      *(_QWORD *)&v14[11] = 16535LL;
      v6 = IsDlgButtonChecked(*(HWND *)&v14[1], 274);
      *(_QWORD *)&v14[9] = 0xFFFFLL;
      *(_QWORD *)&v14[13] = 16537LL - (v6 != 1);
      sub_18057E01C(v14, 0LL, 0LL, 0LL);
      goto LABEL_23;
    }
    v2 = SHCreateItemFromIDList(pidl, &riid, &ppv);
    if ( v2 >= 0 )
    {
      v9 = 0LL;
      v2 = CFileOperationRecorder_CreateInstance(pidl, 1LL, &unk_180634400, &v9);
      if ( v2 >= 0 )
      {
        v2 = sub_18023F04C(2u, *(_QWORD *)(a1 + 48), 0LL, (__int64)ppv, 0x58u, *(_QWORD *)(a1 + 32), v9);
        if ( v2 >= 0 )
        {
          v2 = (**(__int64 (__fastcall ***)(__int64, void *, __int64 *))v9)(v9, &unk_180652B88, &v13);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, UINT *, LPCITEMIDLIST **))(*(_QWORD *)v13 + 24LL))(v13, &v15, &v12);
            if ( v2 >= 0 )
            {
              v5 = v15;
              if ( v15 )
              {
                v2 = STORAGE_SHCreateShellItemArray(pidl, 0LL, v15, v12, &v11);
                if ( v2 >= 0 )
                {
                  v2 = sub_18023F04C(6u, (__int64)v11, (__int64)v4, 0LL, 0, *(_QWORD *)(a1 + 32), 0LL);
                  if ( v2 < 0 )
                    sub_18023F04C(3u, (__int64)v11, 0LL, 0LL, 0x14u, *(_QWORD *)(a1 + 32), 0LL);
                  ((void (__fastcall *)(IShellItemArray *))v11->lpVtbl->Release)(v11);
                }
                v5 = v15;
              }
              sub_1800BD5E4((LPVOID *)v12, v5);
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  else
  {
    v2 = sub_18023F04C(6u, *(_QWORD *)(a1 + 48), (__int64)ppv, 0LL, 0x40u, *(_QWORD *)(a1 + 32), 0LL);
  }
  if ( v2 < 0 )
    goto LABEL_22;
LABEL_23:
  EnableWindow(*(HWND *)(a1 + 80), 1);
  if ( v2 >= 0 )
    sub_18035AD40(a1);
  (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  return (unsigned int)v2;
}
