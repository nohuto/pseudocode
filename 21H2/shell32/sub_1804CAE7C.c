/*
 * XREFs of sub_1804CAE7C @ 0x1804CAE7C
 * Callers:
 *     sub_180473DDC @ 0x180473DDC (sub_180473DDC.c)
 * Callees:
 *     SHGetNameFromIDList @ 0x18001E840 (SHGetNameFromIDList.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180272228 @ 0x180272228 (sub_180272228.c)
 *     sub_180296DD8 @ 0x180296DD8 (sub_180296DD8.c)
 *     sub_1804CB0A0 @ 0x1804CB0A0 (sub_1804CB0A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804CAE7C(__int64 a1, IUnknown *a2, __int64 a3)
{
  signed int v6; // ebx
  __int64 DriveNumberW; // r14
  __int64 v8; // rdx
  _QWORD *v9; // rdi
  char *v10; // rcx
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  PWSTR ppszName; // [rsp+50h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+58h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+60h] [rbp-20h] BYREF
  WCHAR pszName; // [rsp+68h] [rbp-18h] BYREF

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_DWORD *)(a3 + 16) = 1;
  v6 = IUnknown_QueryService(a2, &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
  if ( v6 >= 0 )
  {
    v6 = SHGetIDListFromObject((IUnknown *)ppvOut, &ppidl);
    if ( v6 >= 0 )
    {
      v6 = SHGetNameFromIDList(ppidl, SIGDN_FILESYSPATH, &ppszName);
      if ( v6 >= 0 )
      {
        DriveNumberW = (unsigned int)PathGetDriveNumberW(ppszName);
        api_ms_win_shcore_path_l1_1_0_172(&pszName, DriveNumberW);
        if ( (int)sub_180296DD8(&pszName, v8, 2, (LPITEMIDLIST *)&pv, 0LL) >= 0 )
        {
          v9 = sub_1800B8AC0(0x28uLL);
          if ( v9 )
          {
            v10 = (char *)pv;
            *v9 = off_1805F0270;
            v9[1] = a1;
            v9[3] = a2;
            *((_DWORD *)v9 + 8) = DriveNumberW;
            *((_DWORD *)v9 + 9) = 1;
            sub_1800358A8(v10, v9 + 2);
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v9[3] + 8LL))(v9[3]);
          }
          else
          {
            v9 = 0LL;
          }
          v6 = v9 == 0LL ? 0x8007000E : 0;
          if ( v9 )
          {
            v6 = sub_180272228((int)v9, (int)&off_1805F01E0, 2, 0LL, 0, (IID *)&stru_180623110, (void **)a3);
            sub_1804CB0A0(v9);
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(ppszName);
      }
      CoTaskMemFree(ppidl);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v6;
}
