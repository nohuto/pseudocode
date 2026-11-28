/*
 * XREFs of _ShellExecuteRunApp @ 0x1805849E0
 * Callers:
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x1805843C8 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x18007B9A0 (SHParseDisplayName.c)
 *     SHGetUIObjectFromFullPIDL @ 0x1800BC230 (SHGetUIObjectFromFullPIDL.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z @ 0x1801ED3F0 (-SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1801ED444 (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 *     ??0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z @ 0x18058468C (--0CExecuteRunAppFilter@@QEAA@PEAPEAX@Z.c)
 *     ?Release@CExecuteRunAppFilter@@UEAAKXZ @ 0x180584890 (-Release@CExecuteRunAppFilter@@UEAAKXZ.c)
 *     ?_ThunkICIX@@YAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z @ 0x1805848C0 (-_ThunkICIX@@YAJPEAU_CMINVOKECOMMANDINFOEX@@PEAPEAX@Z.c)
 */

__int64 __fastcall ShellExecuteRunApp(
        LPCWSTR pszPath,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        void **a8)
{
  int v10; // ebx
  HMENU PopupMenu; // rsi
  CExecuteRunAppFilter *v12; // rax
  IUnknown **v13; // rdi
  IUnknown *v14; // rdx
  UINT MenuDefaultItem; // eax
  char *FileNameW; // rax
  SFGAOF psfgaoOut[2]; // [rsp+40h] [rbp-C0h] BYREF
  HLOCAL hMem; // [rsp+48h] [rbp-B8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  struct _CMINVOKECOMMANDINFOEX v21; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[132]; // [rsp+D0h] [rbp-30h] BYREF
  int v23; // [rsp+154h] [rbp+54h]
  BOOL v24; // [rsp+158h] [rbp+58h]
  int v25; // [rsp+1D8h] [rbp+D8h]
  int v26; // [rsp+1DCh] [rbp+DCh]

  v10 = SHParseDisplayName(pszPath, 0LL, &ppidl, 0x70C58008u, psfgaoOut);
  if ( v10 >= 0 )
  {
    v10 = SHGetUIObjectFromFullPIDL(ppidl, 0LL, (__int64)&GUID_000214e4_0000_0000_c000_000000000046, psfgaoOut);
    if ( v10 >= 0 )
    {
      PopupMenu = CreatePopupMenu();
      if ( PopupMenu )
      {
        hMem = 0LL;
        memset_0(&v21, 0, sizeof(v21));
        v21.lpDirectoryW = 0LL;
        v21.hwnd = 0LL;
        v21.nShow = 1;
        v21.cbSize = 104;
        v21.fMask = 17664;
        v21.lpParametersW = a2;
        v10 = _ThunkICIX(&v21, &hMem);
        if ( v10 >= 0 )
        {
          v12 = (CExecuteRunAppFilter *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v12 )
            v13 = (IUnknown **)CExecuteRunAppFilter::CExecuteRunAppFilter(v12, a8);
          else
            v13 = 0LL;
          v14 = 0LL;
          if ( v13 )
          {
            IUnknown_Set(v13 + 3, 0LL);
            v14 = (IUnknown *)v13;
          }
          IUnknown_SetSite(*(IUnknown **)psfgaoOut, v14);
          v10 = (*(__int64 (__fastcall **)(_QWORD, HMENU, _QWORD, __int64, int, int))(**(_QWORD **)psfgaoOut + 24LL))(
                  *(_QWORD *)psfgaoOut,
                  PopupMenu,
                  0LL,
                  1LL,
                  0x7FFF,
                  1);
          if ( v10 >= 0 )
          {
            MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
            if ( MenuDefaultItem )
            {
              v21.lpVerb = (LPCSTR)(unsigned __int16)(MenuDefaultItem - 1);
              v10 = (*(__int64 (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFOEX *))(**(_QWORD **)psfgaoOut + 32LL))(
                      *(_QWORD *)psfgaoOut,
                      &v21);
              memset_0(v22, 0, 0x18CuLL);
              FileNameW = (char *)PathFindFileNameW(pszPath);
              SHTraceSQMCreateStringStreamEntry((struct _SHSQM_STREAM_ENTRY *)v22, FileNameW);
              v23 = 1;
              v25 = 1;
              v26 = 0;
              v24 = v10 == -2147024156;
              SHTraceSQMStream(&ShellTraceId_Explorer_StartupAppName_Info, 1869, (struct _SHSQM_STREAM_ENTRY *)v22, 3u);
            }
            else
            {
              v10 = -2147418113;
            }
          }
          IUnknown_SetSite(*(IUnknown **)psfgaoOut, 0LL);
          if ( v13 )
          {
            IUnknown_Set(v13 + 3, 0LL);
            CExecuteRunAppFilter::Release((CExecuteRunAppFilter *)v13);
          }
          if ( hMem )
            LocalFree(hMem);
        }
        DestroyMenu(PopupMenu);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)psfgaoOut + 16LL))(*(_QWORD *)psfgaoOut);
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v10;
}
