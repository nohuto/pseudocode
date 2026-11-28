/*
 * XREFs of sub_180288DD0 @ 0x180288DD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800879A4 @ 0x1800879A4 (sub_1800879A4.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180289E54 @ 0x180289E54 (sub_180289E54.c)
 */

__int64 __fastcall sub_180288DD0(__int64 a1, IUnknown *a2)
{
  signed int v3; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v6; // [rsp+38h] [rbp-C8h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v8; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v10; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const IID *, __int64 *); // [rsp+68h] [rbp-98h] BYREF
  HWND phwnd; // [rsp+70h] [rbp-90h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v15[4176]; // [rsp+F0h] [rbp-10h] BYREF

  v3 = IUnknown_QueryService(a2, &CLSID_IFolderView, &stru_1806222B0, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, const IID *, _QWORD))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &stru_180622598,
           &v12);
    if ( v3 >= 0 )
    {
      v3 = sub_1800879A4(v12, (__int64)&qword_1806508D0, (__int64)&stru_1806281D0, &v6);
      if ( v3 >= 0 )
      {
        v3 = CoCreateInstance(&stru_1806784E8, 0LL, 1u, &stru_1806515E8, &ppv);
        if ( v3 >= 0 )
        {
          (*(void (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v6 + 176LL))(v6, &stru_18061F048, &v10);
          (*(void (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v6 + 168LL))(
            v6,
            0LL,
            &unk_1806508E0,
            &v11);
          v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v11, v10);
          if ( v3 >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v6 + 160LL))(
                   v6,
                   &stru_180619E58,
                   &v8) >= 0 )
            {
              v3 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 32LL))(ppv, v8);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
            }
            if ( v3 >= 0 )
            {
              v3 = sub_180289E54(a2, v15);
              if ( v3 >= 0 )
              {
                v3 = (*(__int64 (__fastcall **)(LPVOID, _BYTE *))(*(_QWORD *)ppv + 40LL))(ppv, v15);
                if ( v3 >= 0 )
                {
                  v3 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID *))(*(_QWORD *)ppv + 72LL))(
                         ppv,
                         L"search",
                         &pv);
                  if ( v3 >= 0 )
                  {
                    IUnknown_GetWindow((IUnknown *)ppvOut, &phwnd);
                    memset(&pExecInfo, 0, sizeof(pExecInfo));
                    pExecInfo.hwnd = phwnd;
                    pExecInfo.lpFile = (LPCWSTR)pv;
                    pExecInfo.cbSize = 112;
                    pExecInfo.nShow = 1;
                    v3 = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
                    CoTaskMemFree(pv);
                  }
                }
              }
            }
          }
          sub_180035558(&v10);
          sub_180034C40(&v11);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *)))(*v12)[2])(v12);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
