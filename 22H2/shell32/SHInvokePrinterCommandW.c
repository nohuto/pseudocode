/*
 * XREFs of SHInvokePrinterCommandW @ 0x1801FC8D0
 * Callers:
 *     ?PrintersGetCommand_RunDLL_Common@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1801FB94C (-PrintersGetCommand_RunDLL_Common@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     SHInvokePrinterCommandA @ 0x1801FC7E0 (SHInvokePrinterCommandA.c)
 *     SHHelpShortcuts_RunDLL_Common @ 0x18022B130 (SHHelpShortcuts_RunDLL_Common.c)
 *     ?_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18047A940 (-_PrinterDFMCallBack@CNetFolderUI@@CAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ParsePrinterNameEx @ 0x18001FED4 (ParsePrinterNameEx.c)
 *     ?ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z @ 0x1801FB59C (-ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z.c)
 *     GetCombinedSHIPCParam @ 0x1801FB664 (GetCombinedSHIPCParam.c)
 *     GetEncodedSHIPCPropertiesParam @ 0x1801FB75C (GetEncodedSHIPCPropertiesParam.c)
 */

BOOL __stdcall SHInvokePrinterCommandW(HWND hwnd, UINT uAction, LPCWSTR lpBuf1, LPCWSTR lpBuf2, BOOL fModal)
{
  unsigned __int16 *v8; // rbp
  int CombinedSHIPCParam; // ebx
  void *v10; // rsi
  UINT v11; // edi
  UINT v12; // edi
  UINT v13; // edi
  UINT v14; // edi
  UINT v15; // edi
  UINT v16; // edi
  const unsigned __int16 *v17; // r8
  HLOCAL v18; // rcx
  const unsigned __int16 *v19; // rdi
  int v20; // eax
  HLOCAL hMem; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv[4]; // [rsp+38h] [rbp-20h] BYREF

  v8 = L"m";
  CombinedSHIPCParam = ParsePrinterNameEx((__int64)lpBuf1, (__int64)pv, (__int64)lpBuf1, 0);
  if ( !fModal )
    v8 = L"n";
  if ( CombinedSHIPCParam >= 0 )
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
          CombinedSHIPCParam = ExecuteVerbOnPrinterPidl(hwnd, (struct _ITEMIDLIST_ABSOLUTE *)pv[0], v17, v8, fModal);
        }
LABEL_28:
        CoTaskMemFree(v10);
        return CombinedSHIPCParam >= 0;
      }
      hMem = 0LL;
      CombinedSHIPCParam = GetCombinedSHIPCParam(v8, (WCHAR *)lpBuf2, &hMem);
      if ( CombinedSHIPCParam >= 0 )
        CombinedSHIPCParam = ExecuteVerbOnPrinterPidl(
                               hwnd,
                               (struct _ITEMIDLIST_ABSOLUTE *)v10,
                               L"SHIPC_NetInstallLink",
                               (const unsigned __int16 *)hMem,
                               fModal);
      v18 = hMem;
    }
    else
    {
      hMem = 0LL;
      v19 = 0LL;
      pv[0] = 0LL;
      CombinedSHIPCParam = GetEncodedSHIPCPropertiesParam((unsigned __int16 *)lpBuf2, &hMem);
      if ( CombinedSHIPCParam >= 0 )
      {
        v20 = GetCombinedSHIPCParam(v8, (WCHAR *)hMem, pv);
        v19 = (const unsigned __int16 *)pv[0];
        CombinedSHIPCParam = v20;
      }
      LocalFree(hMem);
      if ( CombinedSHIPCParam >= 0 )
        CombinedSHIPCParam = ExecuteVerbOnPrinterPidl(
                               hwnd,
                               (struct _ITEMIDLIST_ABSOLUTE *)v10,
                               L"SHIPC_Properties",
                               v19,
                               fModal);
      v18 = (HLOCAL)v19;
    }
    LocalFree(v18);
    goto LABEL_28;
  }
  return CombinedSHIPCParam >= 0;
}
