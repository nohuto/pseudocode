/*
 * XREFs of ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x180241144
 * Callers:
 *     ?FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1802401D0 (-FormatDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x180241144 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18001F810 (SHFormatResMessageArgAlloc.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180113F38 (__report_rangecheckfailure.c)
 *     ?AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z @ 0x18023EE00 (-AddComboStringAndData@@YAHPEAUHWND__@@PEBGK@Z.c)
 *     ?FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z @ 0x18023FB44 (-FSComboPopulateUDFOptions@CFormatEngine@@QEAAJPEAUHWND__@@H@Z.c)
 *     ?FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x18023FDA4 (-FileSysChange@@YAXPEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?GetMaxVolumeLabelLength@@YA_KPEBG@Z @ 0x1802409D0 (-GetMaxVolumeLabelLength@@YA_KPEBG@Z.c)
 *     ?GetPartitionSizeInBytes@@YAJHPEA_K@Z @ 0x180240AA8 (-GetPartitionSizeInBytes@@YAJHPEA_K@Z.c)
 *     ?InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z @ 0x180241144 (-InitializeFormatDlg@@YAJPEAVCFormatEngine@@H@Z.c)
 *     ?PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z @ 0x180241C00 (-PopulateFormatInfo@CFormatEngine@@QEAAJPEAGKPEAH@Z.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1802421C8 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z @ 0x180242490 (-ShowFormatInitErrorDialog@@YAHHJPEAUHWND__@@HPEBG@Z.c)
 */

__int64 __fastcall InitializeFormatDlg(struct CFormatEngine *a1, int a2)
{
  HWND v2; // r14
  int v3; // r15d
  unsigned int v5; // ebx
  int v6; // esi
  HWND DlgItem; // rax
  unsigned int v8; // ebx
  bool v9; // sf
  HWND v10; // rax
  unsigned int v11; // ecx
  HWND v12; // r12
  _DWORD *v13; // rbx
  __int64 v14; // r15
  UINT v15; // edx
  LONGLONG v16; // rcx
  LONGLONG v17; // rax
  HWND v18; // r15
  __int64 v19; // r13
  int v20; // r13d
  __int64 v21; // rax
  int v22; // r12d
  int v23; // r12d
  int v24; // r13d
  UINT v25; // r13d
  unsigned __int64 MaxVolumeLabelLength; // r12
  HWND v27; // rax
  HWND v28; // rax
  int v30; // [rsp+38h] [rbp-D0h]
  int v31; // [rsp+38h] [rbp-D0h]
  int v32; // [rsp+3Ch] [rbp-CCh]
  int v33; // [rsp+40h] [rbp-C8h]
  int v34; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v35; // [rsp+48h] [rbp-C0h]
  LONGLONG qdw; // [rsp+50h] [rbp-B8h] BYREF
  WCHAR pszBuf[256]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR String[264]; // [rsp+258h] [rbp+150h] BYREF
  WCHAR pszStr2[256]; // [rsp+468h] [rbp+360h] BYREF

  v2 = (HWND)*((_QWORD *)a1 + 13);
  v3 = a2;
  LODWORD(v35) = a2;
  v30 = CFormatEngine::PopulateFormatInfo(a1, pszStr2, 0x100u, &v34);
  v5 = *((_DWORD *)a1 + 5) & 1;
  v6 = v30;
  DlgItem = GetDlgItem(v2, 28674);
  SendMessageW(DlgItem, 0xF1u, v5, 0LL);
  SetDriveWindowTitle(v2, (LPCWSTR)a1 + 335, 0x7046u);
  v8 = 0;
  v9 = v30 < 0;
  if ( v30 )
    goto LABEL_48;
  v10 = GetDlgItem(v2, 28673);
  v11 = *((_DWORD *)a1 + 197);
  v12 = v10;
  if ( v11 )
  {
    v13 = (_DWORD *)((char *)a1 + 696);
    v14 = v11;
    while ( (unsigned int)(*v13 - 11) <= 1 )
    {
      v16 = *((_QWORD *)a1 + 86);
      qdw = v16;
      if ( !v16 )
      {
        if ( (int)GetPartitionSizeInBytes(*((_DWORD *)a1 + 3), (unsigned __int64 *)&qdw) < 0 )
        {
          v15 = 28737;
          goto LABEL_17;
        }
        v17 = qdw;
        *((_QWORD *)a1 + 86) = qdw;
        v16 = v17;
      }
      StrFormatByteSizeW(v16, pszBuf, 0x100u);
LABEL_10:
      SendMessageW(v12, 0x143u, 0LL, (LPARAM)pszBuf);
      ++v13;
      if ( !--v14 )
      {
        v6 = 0;
        v8 = 0;
        goto LABEL_12;
      }
    }
    v15 = *v13 + 28704;
LABEL_17:
    LoadStringW(g_hinst, v15, pszBuf, 256);
    goto LABEL_10;
  }
LABEL_12:
  SendMessageW(v12, 0x14Eu, 0LL, 0LL);
  v32 = 0;
  v31 = 0;
  v33 = 0;
  v18 = GetDlgItem(v2, 28677);
  SendMessageW(v18, 0x14Bu, 0LL, 0LL);
  while ( v8 < *((_DWORD *)a1 + 214) )
  {
    v19 = 208LL * v8;
    if ( StrCmpICW((LPCWSTR)(v19 + *((_QWORD *)a1 + 106) + 136LL), L"UDF") )
    {
      v21 = *((_QWORD *)a1 + 106);
      v22 = -1;
      if ( (*(_BYTE *)(v21 + 208LL * v8) & 4) != 0 )
      {
        qdw = 0LL;
        if ( (int)SHFormatResMessageArgAlloc((__int64)g_hinst, 28728LL, (__int64)&qdw, v19 + v21 + 136) >= 0 )
        {
          v22 = AddComboStringAndData(v18, qdw, v8);
          LocalFree((HLOCAL)qdw);
        }
      }
      else
      {
        v22 = AddComboStringAndData(v18, v19 + v21 + 136, v8);
      }
      if ( v22 != -1 )
      {
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 106) + 208LL * v8) & 1) != 0 )
        {
          SendMessageW(v18, 0x14Eu, v22, 0LL);
          v31 = 1;
        }
        v20 = v33;
        v23 = 1;
        v32 = 1;
        goto LABEL_28;
      }
      v20 = v33;
      v6 = -2147467259;
    }
    else
    {
      v20 = 1;
      v33 = 1;
    }
    v23 = v32;
LABEL_28:
    ++v8;
    if ( v6 < 0 )
      goto LABEL_31;
  }
  v23 = v32;
  v20 = v33;
LABEL_31:
  if ( v6 >= 0 && v20 && (int)CFormatEngine::FSComboPopulateUDFOptions(a1, v18) >= 0 )
  {
    v23 = 1;
    v24 = 1;
  }
  else
  {
    v24 = v31;
  }
  if ( !v23 )
    v6 = -2147221390;
  if ( !v24 )
    SendMessageW(v18, 0x14Eu, 0LL, 0LL);
  v25 = SetErrorMode(1u);
  if ( v34 && *((_WORD *)a1 + 74) )
  {
    MaxVolumeLabelLength = GetMaxVolumeLabelLength(pszStr2);
    StringCchCopyW((char *)String, 260LL, (char *)a1 + 148);
    if ( MaxVolumeLabelLength )
    {
      if ( 2 * MaxVolumeLabelLength >= 0x208 )
        _report_rangecheckfailure();
      String[MaxVolumeLabelLength] = 0;
    }
    v27 = GetDlgItem(v2, 28679);
    SetWindowTextW(v27, String);
  }
  v28 = GetDlgItem(v2, 28681);
  ShowWindow(v28, 0);
  SetErrorMode(v25);
  FileSysChange(v18, a1);
  v3 = v35;
  v9 = v6 < 0;
LABEL_48:
  if ( v9 && (unsigned int)ShowFormatInitErrorDialog(*((_DWORD *)a1 + 3), v6, v2, v3, 0LL) )
    v6 = InitializeFormatDlg(a1, 1);
  SendDlgItemMessageW(v2, 28678, 0x401u, 0LL, 6553600LL);
  SendDlgItemMessageW(v2, 28678, 0x402u, 0LL, 0LL);
  return (unsigned int)v6;
}
