/*
 * XREFs of ?InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z @ 0x69A69B4B
 * Callers:
 *     ?FormatDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69A68F80 (-FormatDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 *     ?InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z @ 0x69A69B4B (-InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z.c)
 * Callees:
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ___report_rangecheckfailure @ 0x6997BF4B (___report_rangecheckfailure.c)
 *     ?AddComboStringAndData@@YGHPAUHWND__@@PBGK@Z @ 0x69A6805E (-AddComboStringAndData@@YGHPAUHWND__@@PBGK@Z.c)
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QAEJPAUHWND__@@H@Z @ 0x69A68AB9 (-FSComboPopulateUDFOptions@CFormatEngine@@QAEJPAUHWND__@@H@Z.c)
 *     ?FileSysChange@@YGXPAUHWND__@@PAVCFormatEngine@@@Z @ 0x69A68C76 (-FileSysChange@@YGXPAUHWND__@@PAVCFormatEngine@@@Z.c)
 *     ?GetMaxVolumeLabelLength@@YGIPBG@Z @ 0x69A6954A (-GetMaxVolumeLabelLength@@YGIPBG@Z.c)
 *     ?GetPartitionSizeInBytes@@YGJHPA_K@Z @ 0x69A695C2 (-GetPartitionSizeInBytes@@YGJHPA_K@Z.c)
 *     ?InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z @ 0x69A69B4B (-InitializeFormatDlg@@YGJPAVCFormatEngine@@H@Z.c)
 *     ?PopulateFormatInfo@CFormatEngine@@QAEJPAGKPAH@Z @ 0x69A6A3A5 (-PopulateFormatInfo@CFormatEngine@@QAEJPAGKPAH@Z.c)
 *     ?SetDriveWindowTitle@@YGXPAUHWND__@@PBGI@Z @ 0x69A6A7A7 (-SetDriveWindowTitle@@YGXPAUHWND__@@PBGI@Z.c)
 *     ?ShowFormatInitErrorDialog@@YGHHJPAUHWND__@@HPBG@Z @ 0x69A6A9DA (-ShowFormatInitErrorDialog@@YGHHJPAUHWND__@@HPBG@Z.c)
 */

int __fastcall InitializeFormatDlg(int a1, int a2)
{
  void *v3; // eax
  int v4; // esi
  int v5; // ebx
  HWND DlgItem; // eax
  HWND v7; // esi
  bool v8; // sf
  HWND v9; // eax
  int *v10; // ebx
  int v11; // esi
  int v12; // eax
  UINT v13; // ecx
  unsigned int v14; // edx
  bool v15; // zf
  int v16; // ecx
  char *v17; // eax
  int v18; // eax
  unsigned int v19; // edx
  int v20; // eax
  int v21; // ecx
  HWND v22; // eax
  HWND v23; // eax
  WPARAM v25; // [esp-8h] [ebp-658h]
  LPARAM v26; // [esp+0h] [ebp-650h]
  const unsigned __int16 *v27; // [esp+0h] [ebp-650h]
  LPARAM v28; // [esp+0h] [ebp-650h]
  LPARAM v29; // [esp+0h] [ebp-650h]
  LPARAM v30; // [esp+0h] [ebp-650h]
  unsigned int v31; // [esp+4h] [ebp-64Ch]
  HWND hWnd; // [esp+Ch] [ebp-644h]
  HWND hWnda; // [esp+Ch] [ebp-644h]
  HWND v34; // [esp+10h] [ebp-640h]
  int v35; // [esp+14h] [ebp-63Ch]
  HWND hDlg; // [esp+18h] [ebp-638h]
  int v37; // [esp+1Ch] [ebp-634h]
  int v38; // [esp+20h] [ebp-630h]
  int v39; // [esp+24h] [ebp-62Ch]
  UINT wParam; // [esp+28h] [ebp-628h] BYREF
  unsigned int wParam_4; // [esp+2Ch] [ebp-624h]
  int MaxVolumeLabelLength; // [esp+34h] [ebp-61Ch] BYREF
  int v43; // [esp+38h] [ebp-618h]
  HLOCAL hMem; // [esp+3Ch] [ebp-614h] BYREF
  WCHAR pszBuf[256]; // [esp+40h] [ebp-610h] BYREF
  WCHAR String[260]; // [esp+240h] [ebp-410h] BYREF
  WCHAR FileSystemNameBuffer[258]; // [esp+448h] [ebp-208h] BYREF

  v43 = a2;
  hDlg = *(HWND *)(a1 + 60);
  v3 = (void *)CFormatEngine::PopulateFormatInfo(
                 (CFormatEngine *)a1,
                 FileSystemNameBuffer,
                 0x100u,
                 &MaxVolumeLabelLength);
  v4 = *(_DWORD *)(a1 + 16);
  v5 = (int)v3;
  hMem = v3;
  DlgItem = GetDlgItem(hDlg, 28674);
  SendMessageW(DlgItem, 0xF1u, v4 & 1, v26);
  v7 = hDlg;
  SetDriveWindowTitle((HWND)0x7046, v27, v31);
  v8 = v5 < 0;
  if ( v5 )
    goto LABEL_45;
  v9 = GetDlgItem(hDlg, 28673);
  hWnd = v9;
  if ( *(_DWORD *)(a1 + 740) )
  {
    v10 = (int *)(a1 + 648);
    v11 = *(_DWORD *)(a1 + 740);
    while ( 1 )
    {
      v12 = *v10;
      if ( *v10 == 12 || v12 == 11 )
      {
        v13 = *(_DWORD *)(a1 + 640);
        v14 = *(_DWORD *)(a1 + 644);
        v15 = *(_QWORD *)(a1 + 640) == 0LL;
        wParam = v13;
        wParam_4 = v14;
        if ( v15 )
        {
          if ( GetPartitionSizeInBytes(*(_DWORD *)(a1 + 8), &wParam) < 0 )
          {
            LoadStringW(g_hinst, 0x7041u, pszBuf, 256);
            goto LABEL_11;
          }
          *(_DWORD *)(a1 + 640) = wParam;
          v14 = wParam_4;
          v13 = *(_DWORD *)(a1 + 640);
          *(_DWORD *)(a1 + 644) = wParam_4;
        }
        StrFormatByteSizeW(__SPAIR64__(v14, v13), pszBuf, 0x100u);
      }
      else
      {
        LoadStringW(g_hinst, v12 + 28704, pszBuf, 256);
      }
LABEL_11:
      HIDWORD(v25) = pszBuf;
      LODWORD(v25) = 0;
      SendMessageW(hWnd, 0x143u, v25, v28);
      ++v10;
      if ( !--v11 )
      {
        v5 = (int)hMem;
        v7 = hDlg;
        v9 = hWnd;
        break;
      }
    }
  }
  SendMessageW(v9, 0x14Eu, 0LL, v28);
  v37 = 0;
  v38 = 0;
  v39 = 0;
  hWnda = GetDlgItem(v7, 28677);
  SendMessageW(hWnda, 0x14Bu, 0LL, v29);
  v16 = 0;
  v34 = 0;
  v17 = 0;
  v35 = 0;
  while ( (unsigned int)v17 < *(_DWORD *)(a1 + 800) )
  {
    if ( StrCmpICW((LPCWSTR)(v16 + *(_DWORD *)(a1 + 796) + 136), L"UDF") )
    {
      v18 = *(_DWORD *)(a1 + 796);
      if ( (*(_BYTE *)(v35 + v18) & 4) != 0 )
      {
        hMem = 0;
        if ( SHFormatResMessageArgAlloc((int)g_hinst, 28728, (LPWSTR)&hMem, v18 + v35 + 136) >= 0 )
        {
          wParam = AddComboStringAndData((int)hMem, hWnda, v34, (const unsigned __int16 *)v28, HIDWORD(v28));
          LocalFree(hMem);
          v19 = wParam;
LABEL_23:
          if ( v19 != -1 )
          {
            if ( (*(_BYTE *)(v35 + *(_DWORD *)(a1 + 796)) & 1) != 0 )
            {
              SendMessageW(hWnda, 0x14Eu, v19, v28);
              v38 = 1;
            }
            v37 = 1;
            goto LABEL_28;
          }
        }
        v5 = -2147467259;
        goto LABEL_28;
      }
      v19 = AddComboStringAndData(v18 + v35 + 136, hWnda, v34, (const unsigned __int16 *)v28, HIDWORD(v28));
      goto LABEL_23;
    }
    v39 = 1;
LABEL_28:
    v17 = (char *)v34 + 1;
    v16 = v35 + 204;
    v34 = (HWND)((char *)v34 + 1);
    v35 += 204;
    if ( v5 < 0 )
      break;
  }
  v7 = hDlg;
  if ( v5 >= 0 && v39 && CFormatEngine::FSComboPopulateUDFOptions((CFormatEngine *)a1, hWnda, v16) >= 0 )
  {
    v20 = 1;
    v21 = 1;
  }
  else
  {
    v20 = v37;
    v21 = v38;
  }
  if ( !v20 )
    v5 = -2147221390;
  if ( !v21 )
    SendMessageW(hWnda, 0x14Eu, 0LL, v28);
  wParam = SetErrorMode(1u);
  if ( MaxVolumeLabelLength && *(_WORD *)(a1 + 100) )
  {
    MaxVolumeLabelLength = GetMaxVolumeLabelLength(FileSystemNameBuffer);
    StringCchCopyW(260, (char *)String, (unsigned __int16 *)(a1 + 100), v28, (const unsigned __int16 *)HIDWORD(v28));
    if ( MaxVolumeLabelLength )
    {
      if ( (unsigned int)(2 * MaxVolumeLabelLength) >= 0x208 )
        __report_rangecheckfailure();
      String[MaxVolumeLabelLength] = 0;
    }
    v22 = GetDlgItem(hDlg, 28679);
    SetWindowTextW(v22, String);
  }
  v23 = GetDlgItem(hDlg, 28681);
  ShowWindow(v23, 0);
  SetErrorMode(wParam);
  FileSysChange((struct CFormatEngine *)a1, v5, (const unsigned __int16 *)hDlg);
  v8 = v5 < 0;
LABEL_45:
  if ( v8 && ShowFormatInitErrorDialog((int)v7, v43, 0, v28, (const unsigned __int16 *)HIDWORD(v28)) )
    v5 = InitializeFormatDlg((struct CFormatEngine *)v28, SHIDWORD(v28));
  SendDlgItemMessageW(v7, 28678, 0x401u, 0x64000000000000uLL, v28);
  SendDlgItemMessageW(v7, 28678, 0x402u, 0LL, v30);
  return v5;
}
