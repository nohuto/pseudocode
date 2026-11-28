/*
 * XREFs of _SHInvokePrinterCommandW@20 @ 0x69A366B0
 * Callers:
 *     ?PrintersGetCommand_RunDLL_Common@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z @ 0x69A35D75 (-PrintersGetCommand_RunDLL_Common@@YGXPAUHWND__@@PAUHINSTANCE__@@PAGH@Z.c)
 *     _SHInvokePrinterCommandA@20 @ 0x69A36600 (_SHInvokePrinterCommandA@20.c)
 *     _SHHelpShortcuts_RunDLL_Common@16 @ 0x69A59340 (_SHHelpShortcuts_RunDLL_Common@16.c)
 *     ?_PrinterDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69C25400 (-_PrinterDFMCallBack@CNetFolderUI@@CGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 * Callees:
 *     _ParsePrinterNameEx@20 @ 0x699691C4 (_ParsePrinterNameEx@20.c)
 *     ?ExecuteVerbOnPrinterPidl@@YGJPAUHWND__@@PAU_ITEMIDLIST_ABSOLUTE@@PBG2H@Z @ 0x69A35AEA (-ExecuteVerbOnPrinterPidl@@YGJPAUHWND__@@PAU_ITEMIDLIST_ABSOLUTE@@PBG2H@Z.c)
 *     GetCombinedSHIPCParam @ 0x69A35B7F (GetCombinedSHIPCParam.c)
 *     GetEncodedSHIPCPropertiesParam @ 0x69A35C2F (GetEncodedSHIPCPropertiesParam.c)
 */

BOOL __stdcall SHInvokePrinterCommandW(HWND hwnd, UINT uAction, LPCWSTR lpBuf1, LPCWSTR lpBuf2, BOOL fModal)
{
  int v5; // ecx
  const unsigned __int16 *v6; // edi
  int v7; // esi
  int EncodedSHIPCPropertiesParam; // esi
  WCHAR *v9; // ebx
  HLOCAL v10; // edi
  int CombinedSHIPCParam; // eax
  struct _ITEMIDLIST_ABSOLUTE *v12; // ebx
  const WCHAR *v14; // [esp-10h] [ebp-20h]
  struct _ITEMIDLIST_ABSOLUTE *v15; // [esp-Ch] [ebp-1Ch]
  const unsigned __int16 *v16; // [esp-8h] [ebp-18h]
  const unsigned __int16 *v17; // [esp-4h] [ebp-14h]
  int v18; // [esp+0h] [ebp-10h]
  HLOCAL pv; // [esp+8h] [ebp-8h] BYREF
  HLOCAL hMem; // [esp+Ch] [ebp-4h] BYREF

  EncodedSHIPCPropertiesParam = ParsePrinterNameEx((int)&pv, (int)lpBuf1, v7, v5, 0, v5);
  v9 = (WCHAR *)L"m";
  if ( !fModal )
    v9 = L"n";
  if ( EncodedSHIPCPropertiesParam >= 0 )
  {
    v17 = v6;
    v10 = pv;
    switch ( uAction )
    {
      case 0u:
        v16 = (const unsigned __int16 *)fModal;
        v15 = (struct _ITEMIDLIST_ABSOLUTE *)v9;
        v14 = L"SHIPC_Open";
        goto LABEL_21;
      case 1u:
        hMem = 0;
        pv = 0;
        EncodedSHIPCPropertiesParam = (int)GetEncodedSHIPCPropertiesParam((unsigned __int16 *)lpBuf2, &hMem);
        if ( EncodedSHIPCPropertiesParam < 0 )
        {
          v12 = 0;
        }
        else
        {
          CombinedSHIPCParam = GetCombinedSHIPCParam(v9, (unsigned __int16 *)hMem, &pv);
          v12 = (struct _ITEMIDLIST_ABSOLUTE *)pv;
          EncodedSHIPCPropertiesParam = CombinedSHIPCParam;
        }
        LocalFree(hMem);
        if ( EncodedSHIPCPropertiesParam >= 0 )
          EncodedSHIPCPropertiesParam = ExecuteVerbOnPrinterPidl(
                                          v10,
                                          hwnd,
                                          (const WCHAR *)&stru_6987A84C,
                                          v12,
                                          (const unsigned __int16 *)fModal,
                                          v17,
                                          v18);
        LocalFree(v12);
        break;
      case 2u:
        v16 = (const unsigned __int16 *)fModal;
        v15 = (struct _ITEMIDLIST_ABSOLUTE *)v9;
        v14 = L"SHIPC_Install";
        goto LABEL_21;
      case 3u:
        hMem = 0;
        EncodedSHIPCPropertiesParam = GetCombinedSHIPCParam(v9, (unsigned __int16 *)lpBuf2, &hMem);
        if ( EncodedSHIPCPropertiesParam >= 0 )
          EncodedSHIPCPropertiesParam = ExecuteVerbOnPrinterPidl(
                                          v10,
                                          hwnd,
                                          (const WCHAR *)&stru_6987A908,
                                          (struct _ITEMIDLIST_ABSOLUTE *)hMem,
                                          (const unsigned __int16 *)fModal,
                                          v17,
                                          v18);
        LocalFree(hMem);
        break;
      case 4u:
        v16 = (const unsigned __int16 *)fModal;
        v15 = (struct _ITEMIDLIST_ABSOLUTE *)v9;
        v14 = L"SHIPC_PrintTestPage";
        goto LABEL_21;
      case 5u:
        v16 = (const unsigned __int16 *)fModal;
        v15 = (struct _ITEMIDLIST_ABSOLUTE *)v9;
        v14 = L"SHIPC_OpenNetPrn";
        goto LABEL_21;
      case 6u:
        v16 = (const unsigned __int16 *)fModal;
        v15 = (struct _ITEMIDLIST_ABSOLUTE *)v9;
        v14 = L"SHIPC_DocumentDefaults";
        goto LABEL_21;
      case 7u:
        v16 = (const unsigned __int16 *)fModal;
        v15 = (struct _ITEMIDLIST_ABSOLUTE *)v9;
        v14 = (const WCHAR *)&stru_6987A934;
LABEL_21:
        EncodedSHIPCPropertiesParam = ExecuteVerbOnPrinterPidl(pv, hwnd, v14, v15, v16, v17, v18);
        break;
      default:
        break;
    }
    CoTaskMemFree(v10);
  }
  return EncodedSHIPCPropertiesParam >= 0;
}
