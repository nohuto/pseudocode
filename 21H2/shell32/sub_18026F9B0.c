/*
 * XREFs of sub_18026F9B0 @ 0x18026F9B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007D784 @ 0x18007D784 (sub_18007D784.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     ShellExecuteExW @ 0x1800AA8C0 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180270610 @ 0x180270610 (sub_180270610.c)
 *     sub_1805336B8 @ 0x1805336B8 (sub_1805336B8.c)
 */

__int64 __fastcall sub_18026F9B0(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  int v5; // eax
  void *v6; // rsi
  __int64 (__fastcall *v7)(_QWORD *, void *, _QWORD); // rbx
  unsigned int v8; // eax
  LPVOID pv; // [rsp+20h] [rbp-69h] BYREF
  _QWORD *v11; // [rsp+28h] [rbp-61h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-59h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-51h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-49h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+50h] [rbp-39h] BYREF

  v4 = sub_18007D784(*(IUnknown **)(a1 + 16), (IID *)&stru_18061FC98, &ppvOut);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(void *, const IID *, IUnknown **))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &riid, &punk);
    if ( v4 >= 0 )
    {
      v4 = SHGetIDListFromObject(punk, &ppidl);
      if ( v4 >= 0 )
      {
        v4 = sub_180270610(a1, ppidl, &pv);
        if ( v4 >= 0 )
        {
          v5 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD **))ppvOut)(ppvOut, &stru_18061E378, &v11);
          v6 = pv;
          v4 = v5;
          if ( v5 >= 0 )
          {
            v7 = *(__int64 (__fastcall **)(_QWORD *, void *, _QWORD))(*v11 + 88LL);
            v8 = sub_1805336B8(*v11, a2);
            v4 = v7(v11, v6, v8);
            if ( v4 < 0 )
            {
              memset(&pExecInfo, 0, sizeof(pExecInfo));
              pExecInfo.cbSize = 112;
              pExecInfo.nShow = 1;
              pExecInfo.fMask = 12;
              pExecInfo.lpIDList = v6;
              v4 = !ShellExecuteExW(&pExecInfo) ? 0x80004005 : 0;
            }
            (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
          }
          CoTaskMemFree(v6);
        }
        CoTaskMemFree(ppidl);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *(_DWORD *)(a1 + 24) = 7;
  return (unsigned int)v4;
}
