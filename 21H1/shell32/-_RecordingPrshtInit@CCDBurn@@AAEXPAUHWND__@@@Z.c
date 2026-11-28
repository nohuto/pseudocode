/*
 * XREFs of ?_RecordingPrshtInit@CCDBurn@@AAEXPAUHWND__@@@Z @ 0x69A32892
 * Callers:
 *     ?s_DlgProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z @ 0x69A34EF0 (-s_DlgProc@CCDBurn@@CGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     _Shell_GetImageLists@8 @ 0x6996C060 (_Shell_GetImageLists@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z @ 0x69A2AEF2 (-ReplaceDlgIcon@@YGXPAUHWND__@@IPAUHICON__@@@Z.c)
 *     ?_GetCurrentStashDrive@CCDBurn@@CGJPAGIH@Z @ 0x69A2F86A (-_GetCurrentStashDrive@CCDBurn@@CGJPAGIH@Z.c)
 *     ?_GetEjectSetting@CCDBurn@@AAEJPAH@Z @ 0x69A30350 (-_GetEjectSetting@CCDBurn@@AAEJPAH@Z.c)
 *     _CDBurn_GetDefaultRecorderDriveLetter@8 @ 0x69A353EA (_CDBurn_GetDefaultRecorderDriveLetter@8.c)
 *     ?GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z @ 0x69AA0CBE (-GetStockIcon@@YGJW4SHSTOCKICONID@@IPAPAUHICON__@@@Z.c)
 *     ?_PopulateDrivesCombo@@YGJP6GJPBU_ITEMIDLIST_ABSOLUTE@@PAX@ZPAUHWND__@@P6GJKPAUCBXITEM@@J@ZJ@Z @ 0x69BFEFD3 (-_PopulateDrivesCombo@@YGJP6GJPBU_ITEMIDLIST_ABSOLUTE@@PAX@ZPAUHWND__@@P6GJKPAUCBXITEM@@J@ZJ@Z.c)
 */

void __thiscall CCDBurn::_RecordingPrshtInit(CCDBurn *this, HWND hDlg)
{
  HCURSOR CursorW; // eax
  HWND DlgItem; // ebx
  HWND v4; // esi
  int (__stdcall *v5)(const struct _ITEMIDLIST_ABSOLUTE *, void *); // ecx
  unsigned int v6; // edi
  CCDBurn *v7; // ecx
  const WCHAR *v8; // eax
  int (__stdcall *v9)(const struct _ITEMIDLIST_ABSOLUTE *, void *); // ecx
  int v10; // ebx
  unsigned __int16 *v11; // ecx
  unsigned int v12; // edi
  const WCHAR *v13; // eax
  HWND v14; // eax
  WPARAM v15; // [esp-8h] [ebp-238h]
  WPARAM v16; // [esp-8h] [ebp-238h]
  unsigned int v17; // [esp+0h] [ebp-230h]
  unsigned int v18; // [esp+0h] [ebp-230h]
  LPARAM v19; // [esp+0h] [ebp-230h]
  int (__stdcall *v20)(unsigned int, struct CBXITEM *, int); // [esp+0h] [ebp-230h]
  LPARAM v21; // [esp+0h] [ebp-230h]
  LPARAM v22; // [esp+0h] [ebp-230h]
  int (__stdcall *v23)(unsigned int, struct CBXITEM *, int); // [esp+0h] [ebp-230h]
  unsigned int v24; // [esp+0h] [ebp-230h]
  LPARAM v25; // [esp+0h] [ebp-230h]
  LPARAM v26; // [esp+0h] [ebp-230h]
  HICON *v27; // [esp+4h] [ebp-22Ch]
  HICON v28; // [esp+4h] [ebp-22Ch]
  int v29; // [esp+4h] [ebp-22Ch]
  int v30; // [esp+4h] [ebp-22Ch]
  int v31; // [esp+4h] [ebp-22Ch]
  HCURSOR hCursor; // [esp+Ch] [ebp-224h]
  HIMAGELIST phimlSmall; // [esp+18h] [ebp-218h] BYREF
  WCHAR v35[260]; // [esp+1Ch] [ebp-214h] BYREF
  WCHAR String1[4]; // [esp+224h] [ebp-Ch] BYREF

  CursorW = LoadCursorW(0, (LPCWSTR)0x7F02);
  hCursor = SetCursor(CursorW);
  DlgItem = GetDlgItem(hDlg, 14385);
  v4 = GetDlgItem(hDlg, 14386);
  GetStockIcon((enum SHSTOCKICONID)&phimlSmall, v17, v27);
  ReplaceDlgIcon((HWND)phimlSmall, v18, v28);
  Shell_GetImageLists(0, &phimlSmall);
  HIDWORD(v15) = phimlSmall;
  LODWORD(v15) = 0;
  SendMessageW(DlgItem, 0x402u, v15, v19);
  _PopulateDrivesCombo(v5, DlgItem, v20, v29);
  phimlSmall = 0;
  if ( CDBurn_GetDefaultRecorderDriveLetter(String1) < 0 || (v6 = 0, (int)SendMessageW(DlgItem, 0x146u, 0LL, v21) <= 0) )
  {
LABEL_8:
    SendMessageW(DlgItem, 0x14Eu, 0LL, v21);
  }
  else
  {
    while ( !phimlSmall )
    {
      v8 = (const WCHAR *)SendMessageW(DlgItem, 0x150u, v6, v21);
      if ( CompareStringOrdinal(String1, -1, v8, -1, 1) == 2 )
      {
        SendMessageW(DlgItem, 0x14Eu, v6, v22);
        phimlSmall = (HIMAGELIST)1;
      }
      if ( (int)++v6 >= (int)SendMessageW(DlgItem, 0x146u, 0LL, v22) )
      {
        if ( phimlSmall )
          break;
        goto LABEL_8;
      }
    }
  }
  CCDBurn::_GetEjectSetting(v7, (int *)&phimlSmall);
  CheckDlgButton(hDlg, 14390, (UINT)phimlSmall);
  Shell_GetImageLists(0, &phimlSmall);
  HIDWORD(v16) = phimlSmall;
  LODWORD(v16) = 0;
  SendMessageW(v4, 0x402u, v16, v21);
  _PopulateDrivesCombo(v9, v4, v23, v30);
  v10 = 0;
  if ( CCDBurn::_GetCurrentStashDrive(260, (char *)v35, v11, v24, v31) < 0
    || (v12 = 0, (int)SendMessageW(v4, 0x146u, 0LL, v25) <= 0) )
  {
LABEL_16:
    SendMessageW(v4, 0x14Eu, 0LL, v25);
  }
  else
  {
    while ( !v10 )
    {
      v13 = (const WCHAR *)SendMessageW(v4, 0x150u, v12, v25);
      if ( CompareStringOrdinal(v35, -1, v13, -1, 1) == 2 )
      {
        SendMessageW(v4, 0x14Eu, v12, v26);
        v10 = 1;
      }
      if ( (int)++v12 >= (int)SendMessageW(v4, 0x146u, 0LL, v26) )
      {
        if ( v10 )
          break;
        goto LABEL_16;
      }
    }
  }
  v14 = GetDlgItem(hDlg, 14392);
  SendMessageW(v14, 0x160Cu, 0x100000000uLL, v25);
  *((_DWORD *)this + 149) = 0;
  SetCursor(hCursor);
}
