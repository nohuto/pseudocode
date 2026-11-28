/*
 * XREFs of SHInvokePrinterCommandW @ 0x1801FEA00
 * Callers:
 *     PrintersGetCommand_RunDLLW_0 @ 0x1801FDA7C (PrintersGetCommand_RunDLLW_0.c)
 *     SHInvokePrinterCommandA @ 0x1801FE910 (SHInvokePrinterCommandA.c)
 *     SHHelpShortcuts_RunDLLW_0 @ 0x18022D260 (SHHelpShortcuts_RunDLLW_0.c)
 *     sub_18047BB40 @ 0x18047BB40 (sub_18047BB40.c)
 * Callees:
 *     sub_180016F64 @ 0x180016F64 (sub_180016F64.c)
 *     sub_1801FD6CC @ 0x1801FD6CC (sub_1801FD6CC.c)
 *     sub_1801FD794 @ 0x1801FD794 (sub_1801FD794.c)
 *     sub_1801FD88C @ 0x1801FD88C (sub_1801FD88C.c)
 */

BOOL __stdcall SHInvokePrinterCommandW(HWND hwnd, UINT uAction, LPCWSTR lpBuf1, LPCWSTR lpBuf2, BOOL fModal)
{
  const WCHAR *v8; // rbp
  int v9; // ebx
  void *v10; // rsi
  UINT v11; // edi
  UINT v12; // edi
  UINT v13; // edi
  UINT v14; // edi
  UINT v15; // edi
  UINT v16; // edi
  const WCHAR *v17; // r8
  HLOCAL v18; // rcx
  const WCHAR *v19; // rdi
  int v20; // eax
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv[4]; // [rsp+38h] [rbp-20h] BYREF

  v8 = L"m";
  v9 = sub_180016F64((__int64)lpBuf1, (__int64)pv, (__int64)lpBuf1, 0);
  if ( !fModal )
    v8 = L"n";
  if ( v9 >= 0 )
  {
    v10 = pv[0];
    if ( !uAction )
    {
      v17 = L"SHIPC_Open";
      goto LABEL_27;
    }
    v11 = uAction - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( !v12 )
      {
        v17 = L"SHIPC_Install";
        goto LABEL_27;
      }
      v13 = v12 - 1;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( !v14 )
        {
          v17 = L"SHIPC_PrintTestPage";
          goto LABEL_27;
        }
        v15 = v14 - 1;
        if ( !v15 )
        {
          v17 = L"SHIPC_OpenNetPrn";
          goto LABEL_27;
        }
        v16 = v15 - 1;
        if ( !v16 )
        {
          v17 = L"SHIPC_DocumentDefaults";
          goto LABEL_27;
        }
        if ( v16 == 1 )
        {
          v17 = L"SHIPC_ServerProperties";
LABEL_27:
          v9 = sub_1801FD6CC(hwnd, pv[0], v17, v8, fModal);
        }
LABEL_28:
        CoTaskMemFree(v10);
        return v9 >= 0;
      }
      hMem = 0LL;
      v9 = sub_1801FD794(v8, lpBuf2, &hMem);
      if ( v9 >= 0 )
        v9 = sub_1801FD6CC(hwnd, v10, L"SHIPC_NetInstallLink", (const WCHAR *)hMem, fModal);
      v18 = hMem;
    }
    else
    {
      hMem = 0LL;
      v19 = 0LL;
      pv[0] = 0LL;
      v9 = sub_1801FD88C(lpBuf2, &hMem);
      if ( v9 >= 0 )
      {
        v20 = sub_1801FD794(v8, (const WCHAR *)hMem, pv);
        v19 = (const WCHAR *)pv[0];
        v9 = v20;
      }
      LocalFree(hMem);
      if ( v9 >= 0 )
        v9 = sub_1801FD6CC(hwnd, v10, L"SHIPC_Properties", v19, fModal);
      v18 = (HLOCAL)v19;
    }
    LocalFree(v18);
    goto LABEL_28;
  }
  return v9 >= 0;
}
