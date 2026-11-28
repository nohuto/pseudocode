/*
 * XREFs of sub_1804175BC @ 0x1804175BC
 * Callers:
 *     sub_180416CC0 @ 0x180416CC0 (sub_180416CC0.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     SHCreateItemInKnownFolder @ 0x18008F230 (SHCreateItemInKnownFolder.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180135498 @ 0x180135498 (sub_180135498.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18057EC38 @ 0x18057EC38 (sub_18057EC38.c)
 *     sub_180596358 @ 0x180596358 (sub_180596358.c)
 *     sub_1805965E4 @ 0x1805965E4 (sub_1805965E4.c)
 *     sub_180596674 @ 0x180596674 (sub_180596674.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1804175BC(__int64 a1, const WCHAR *a2, __int64 a3, _QWORD *a4)
{
  signed int v8; // ebx
  __int64 (__fastcall *v9)(__int64, __int64, LPCWCH *); // rbx
  const WCHAR *v10; // rbx
  unsigned __int8 v11; // di
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // edx
  int v15; // r9d
  LPITEMIDLIST v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvOut; // [rsp+B0h] [rbp-50h] BYREF
  LPCWCH lpString1; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v27; // [rsp+C0h] [rbp-40h]
  __int64 v28; // [rsp+C8h] [rbp-38h]
  LPITEMIDLIST ppidl; // [rsp+D0h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+D8h] [rbp-28h] BYREF
  WCHAR String2[264]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPathOut[264]; // [rsp+2F0h] [rbp+1F0h] BYREF

  v8 = sub_180596674(pszPathOut);
  if ( v8 >= 0 )
  {
    v8 = sub_1805965E4(String2);
    if ( v8 >= 0 )
    {
      lpString1 = 0LL;
      v27 = 0LL;
      v28 = 0LL;
      v9 = *(__int64 (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)a3 + 40LL);
      sub_180055200((__int64)&lpString1);
      v27 = -1LL;
      v28 = -1LL;
      v8 = v9(a3, 2147844096LL, &lpString1);
      if ( v8 >= 0 )
      {
        v10 = lpString1;
        v11 = SHELL32_850(String2, lpString1);
        v8 = (((unsigned __int8)SHELL32_850(pszPathOut, v10) | v11) & 8) == 0 ? 0x80070005 : 0;
      }
      sub_180055200((__int64)&lpString1);
      if ( v8 >= 0 )
      {
        v12 = *a4 - 0x4318DCDBE1820155LL;
        if ( *a4 == 0x4318DCDBE1820155LL )
          v12 = a4[1] - 0x4AB7FF9AE68B458DLL;
        if ( v12 )
        {
          v17 = *a4 - 0x4DBCD3A012B1697ELL;
          if ( *a4 == 0x4DBCD3A012B1697ELL )
            v17 = a4[1] - 0x4D933F4AF6CC68B5LL;
          if ( !v17 )
            goto LABEL_39;
          v18 = *a4 - 0x41CA1AC47E0522FCLL;
          if ( *a4 == 0x41CA1AC47E0522FCLL )
            v18 = a4[1] - 0x419C7A411036D0AFLL;
          if ( v18 )
          {
            v19 = *a4 - 0x4B7F710370A311A1LL;
            if ( *a4 == 0x4B7F710370A311A1LL )
              v19 = a4[1] + 0x396EE6AC1DF9A872LL;
            if ( v19 )
            {
              v21 = *a4 - 0x43DEF2D08B3E2CA3LL;
              if ( *a4 == 0x43DEF2D08B3E2CA3LL )
                v21 = a4[1] + 0x70319654D9FCA36BLL;
              if ( v21 )
                return (unsigned int)-2147418113;
              pExecInfo.cbSize = 112;
              memset(&pExecInfo.fMask, 0, 0x6CuLL);
              pExecInfo.lpVerb = L"open";
              pExecInfo.lpFile = a2;
            }
            else
            {
              pExecInfo.cbSize = 112;
              memset(&pExecInfo.fMask, 0, 0x6CuLL);
              pExecInfo.lpVerb = L"open";
              pExecInfo.lpFile = L"DisplaySwitch.exe";
            }
            pExecInfo.nShow = 1;
            pExecInfo.fMask = 512;
            if ( ShellExecuteExW(&pExecInfo) )
              return 0;
            return (unsigned int)sub_1800B4744();
          }
          else
          {
LABEL_39:
            v22 = *a4 - 0x41CA1AC47E0522FCLL;
            if ( *a4 == 0x41CA1AC47E0522FCLL )
              v22 = a4[1] - 0x419C7A411036D0AFLL;
            return (unsigned int)sub_180135498(0LL, a2, v22 == 0, 0LL, 0);
          }
        }
        lpString1 = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        sub_180055200((__int64)&lpString1);
        v27 = -1LL;
        v28 = -1LL;
        v8 = sub_180596358(v13, a3, &lpString1);
        if ( v8 >= 0 )
        {
          ppvOut = 0LL;
          sub_18001757C((__int64 *)&ppvOut);
          if ( IUnknown_QueryService(*(IUnknown **)(a1 + 40), &stru_180625D10, &stru_180653980, &ppvOut) < 0 )
          {
            punk = 0LL;
            sub_180018090((__int64 *)&punk);
            v8 = SHCreateItemInKnownFolder(
                   &stru_180619860,
                   0,
                   L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
                   &riid,
                   (void **)&punk);
            if ( v8 >= 0 )
            {
              ppidl = 0LL;
              v8 = SHGetIDListFromObject(punk, &ppidl);
              if ( v8 >= 0 )
              {
                pExecInfo.cbSize = 112;
                memset(&pExecInfo.fMask, 0, 0x6CuLL);
                pExecInfo.fMask = 67108876;
                pExecInfo.nShow = 1;
                pExecInfo.lpParameters = lpString1;
                pExecInfo.lpIDList = ppidl;
                if ( ShellExecuteExW(&pExecInfo) )
                  v8 = 0;
                else
                  v8 = sub_1800B4744();
              }
              v16 = ppidl;
              ppidl = 0LL;
              CoTaskMemFree(v16);
            }
            sub_180018090((__int64 *)&punk);
          }
          else
          {
            IUnknown_SetSite((IUnknown *)ppvOut, *(IUnknown **)(a1 + 40));
            v8 = sub_18057EC38((_DWORD)ppvOut, v14, (_DWORD)lpString1, v15);
            IUnknown_SetSite((IUnknown *)ppvOut, 0LL);
          }
          sub_18001757C((__int64 *)&ppvOut);
        }
        sub_180055200((__int64)&lpString1);
      }
    }
  }
  return (unsigned int)v8;
}
