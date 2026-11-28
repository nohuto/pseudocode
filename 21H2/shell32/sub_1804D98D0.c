/*
 * XREFs of sub_1804D98D0 @ 0x1804D98D0
 * Callers:
 *     <none>
 * Callees:
 *     WriteCabinetState @ 0x18001ED00 (WriteCabinetState.c)
 *     sub_180026F80 @ 0x180026F80 (sub_180026F80.c)
 *     sub_1800322D8 @ 0x1800322D8 (sub_1800322D8.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801E94F4 @ 0x1801E94F4 (sub_1801E94F4.c)
 *     sub_18028AD8C @ 0x18028AD8C (sub_18028AD8C.c)
 *     sub_1804D9314 @ 0x1804D9314 (sub_1804D9314.c)
 *     sub_1804D9644 @ 0x1804D9644 (sub_1804D9644.c)
 *     sub_1804DA620 @ 0x1804DA620 (sub_1804DA620.c)
 *     sub_180532620 @ 0x180532620 (sub_180532620.c)
 *     sub_18057DCE0 @ 0x18057DCE0 (sub_18057DCE0.c)
 *     sub_1805AB13C @ 0x1805AB13C (sub_1805AB13C.c)
 *     sub_1805AB798 @ 0x1805AB798 (sub_1805AB798.c)
 *     sub_1805AB8CC @ 0x1805AB8CC (sub_1805AB8CC.c)
 *     sub_1805ABA04 @ 0x1805ABA04 (sub_1805ABA04.c)
 *     sub_1805ABA80 @ 0x1805ABA80 (sub_1805ABA80.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_1804D98D0(HWND hDlg, int a2, int a3, __int64 a4)
{
  LONG_PTR WindowLongPtrW; // rax
  __int64 v9; // r15
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  BOOL v13; // ebx
  HWND v14; // rax
  HWND v15; // rax
  HWND v16; // rax
  HWND v17; // rax
  HWND v18; // rax
  HWND Parent; // rax
  _QWORD *v20; // rax
  __int64 v21; // rbx
  DWORD v22; // r15d
  unsigned int v23; // r9d
  HWND v24; // rax
  UINT v25; // ebx
  HWND v26; // rax
  HWND v27; // rax
  DWORD v28; // ebx
  LSTATUS v29; // eax
  int v30; // ecx
  int v31; // r9d
  HWND v32; // rax
  HWND v33; // rbx
  __int64 v34; // r8
  WPARAM v35; // r13
  __int64 v36; // r8
  WPARAM v37; // r12
  int v38; // r15d
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // r8
  int v42; // eax
  int v43; // eax
  WPARAM v44; // r8
  HMODULE Library; // rbx
  unsigned __int8 v46; // al
  unsigned __int8 v47; // al
  int v48; // eax
  unsigned int v49; // ebx
  UINT v50; // eax
  int v51; // ecx
  unsigned int v52; // ecx
  LSTATUS ValueFromHKCUHKLM; // eax
  int v54; // ecx
  HWND DlgItem; // rbx
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // rcx
  unsigned __int8 v59; // r8
  unsigned __int8 v60; // r9
  DWORD v61; // edx
  unsigned int v63; // r12d
  HICON *v64; // rbx
  HICON v65; // rcx
  HICON v66; // rcx
  _QWORD *v67; // [rsp+30h] [rbp-79h]
  int v68; // [rsp+38h] [rbp-71h] BYREF
  int pvData; // [rsp+3Ch] [rbp-6Dh] BYREF
  DWORD pcbData; // [rsp+40h] [rbp-69h] BYREF
  const WCHAR *v71; // [rsp+48h] [rbp-61h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E lParam; // [rsp+50h] [rbp-59h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v73; // [rsp+70h] [rbp-39h] BYREF
  LPARAM v74[3]; // [rsp+90h] [rbp-19h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v75; // [rsp+A8h] [rbp-1h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hDlg, 16);
  v9 = WindowLongPtrW;
  v10 = a2 - 2;
  if ( !v10 )
  {
    if ( WindowLongPtrW )
    {
      v63 = 0;
      v64 = (HICON *)(WindowLongPtrW + 24);
      do
      {
        if ( *v64 )
          DestroyIcon(*v64);
        ++v63;
        ++v64;
      }
      while ( v63 < 7 );
      v65 = *(HICON *)(v9 + 80);
      if ( v65 )
        DestroyIcon(v65);
      v66 = *(HICON *)(v9 + 88);
      if ( v66 )
        DestroyIcon(v66);
      SetWindowLongPtrW(hDlg, 16, 0LL);
      LocalFree((HLOCAL)v9);
    }
    return 0LL;
  }
  v11 = v10 - 76;
  if ( !v11 )
  {
    v48 = *(_DWORD *)(a4 + 16);
    if ( v48 == -202 )
    {
      memset(&v73, 0, sizeof(v73));
      memset(&lParam, 0, sizeof(lParam));
      SHGetSetSettings(&v73, 0x480u, 0);
      v49 = (*(_DWORD *)(v9 + 4) & 0x20u) >> 5;
      v50 = IsDlgButtonChecked(hDlg, 30100);
      v51 = *(_DWORD *)(v9 + 4);
      if ( v50 )
        v52 = v51 & 0xFFFFFFDF;
      else
        v52 = v51 | 0x20;
      *(_DWORD *)(v9 + 4) = v52;
      if ( v49 != (unsigned __int8)(v52 & 0x20) >> 5 )
      {
        WriteCabinetState((CABINETSTATE *)v9);
        sub_180532620();
      }
      if ( IsDlgButtonChecked(hDlg, 30102) )
        *(_DWORD *)&lParam &= 0xFFFFFF5F;
      else
        *(_DWORD *)&lParam = *(_DWORD *)&lParam & 0xFFFFFF5F | 0x20;
      pcbData = 4;
      ValueFromHKCUHKLM = SHRegGetValueFromHKCUHKLM(
                            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                            L"IconUnderline",
                            24,
                            0LL,
                            &pvData,
                            &pcbData);
      v54 = pvData;
      if ( ValueFromHKCUHKLM )
        v54 = -1;
      pvData = v54;
      LODWORD(v71) = (IsDlgButtonChecked(hDlg, 30104) != 0) + 2;
      if ( pvData != (_DWORD)v71 )
      {
        pcbData = 4;
        SHSetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
          L"IconUnderline",
          4u,
          &v71,
          4u);
        SHSendMessageBroadcastW(
          0x1Au,
          0LL,
          (LPARAM)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IconUnderline");
      }
      DlgItem = GetDlgItem(hDlg, 30108);
      v56 = SendMessageW(DlgItem, 0x147u, 0LL, 0LL);
      v68 = SendMessageW(DlgItem, 0x150u, v56, 0LL);
      if ( v68 != (unsigned int)sub_180026F80() )
      {
        sub_1804D9314(&v68);
        SHSetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
          L"LaunchTo",
          4u,
          &v68,
          4u);
      }
      LOBYTE(v57) = IsDlgButtonChecked(hDlg, 30084) != 0;
      sub_1805AB8CC(v57);
      LOBYTE(v58) = IsDlgButtonChecked(hDlg, 30085) != 0;
      sub_1805AB798(v58);
      v59 = (unsigned __int8)v73;
      v60 = (unsigned __int8)lParam;
      v61 = (8 * ((*(_DWORD *)&lParam ^ *(_DWORD *)&v73) & 0x80)) | 0x80;
      if ( ((*(_BYTE *)&lParam ^ *(_BYTE *)&v73) & 0x20) == 0 )
        v61 = 8 * ((*(_DWORD *)&lParam ^ *(_DWORD *)&v73) & 0x80);
      if ( v61 )
      {
        SHGetSetSettings(&lParam, v61, 1);
        v59 = (unsigned __int8)v73;
        v60 = (unsigned __int8)lParam;
      }
      if ( ((v60 ^ v59) & 0x80u) != 0 || ((v60 ^ v59) & 0x20) != 0 )
        sub_180532620();
    }
    else if ( v48 != -201 )
    {
      if ( v48 == -200 )
      {
        if ( *(_DWORD *)(*(_QWORD *)(v9 + 16) + 36LL) )
          sub_1804DA620(hDlg);
      }
      else if ( v48 != -4 && v48 != -2 )
      {
        return 0LL;
      }
    }
    return 1LL;
  }
  v12 = v11 - 194;
  if ( !v12 )
  {
    v20 = LocalAlloc(0x40u, 0x60uLL);
    v21 = (__int64)v20;
    v67 = v20;
    if ( v20 )
    {
      memset(&v75, 0, sizeof(v75));
      SetWindowLongPtrW(hDlg, 16, (LONG_PTR)v20);
      *(_QWORD *)(v21 + 16) = *(_QWORD *)(a4 + 48);
      sub_1804DA620(hDlg);
      v22 = SHRestricted(REST_CLASSICSHELL);
      pcbData = v22;
      SHGetSetSettings(&v75, 0x480u, 0);
      sub_1804D9644(hDlg, 30100, 30101, (*(_DWORD *)(v21 + 4) & 0x20 | 0xEB280u) >> 5, v21, 1);
      if ( *(_BYTE *)&v75 < 0 )
        v23 = 30103;
      else
        v23 = (*(_BYTE *)&v75 & 0x20 | 0xEB2C0u) >> 5;
      sub_1804D9644(hDlg, 30102, 30103, v23, v21, 1);
      if ( v22 )
      {
        v24 = GetDlgItem(hDlg, 30102);
        EnableWindow(v24, 0);
      }
      v25 = IsDlgButtonChecked(hDlg, 30102);
      v26 = GetDlgItem(hDlg, 30104);
      EnableWindow(v26, v25);
      v27 = GetDlgItem(hDlg, 30105);
      EnableWindow(v27, v25);
      pvData = 2;
      v28 = pcbData;
      if ( pcbData )
        goto LABEL_33;
      pcbData = 4;
      v29 = SHRegGetValueFromHKCUHKLM(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
              L"IconUnderline",
              24,
              0LL,
              &pvData,
              &pcbData);
      v30 = pvData;
      if ( v29 )
        v30 = 2;
      pvData = v30;
      v31 = 30104;
      if ( v30 != 3 )
LABEL_33:
        v31 = 30105;
      CheckRadioButton(hDlg, 30104, 30105, v31);
      if ( v28 )
      {
        v32 = GetDlgItem(hDlg, 30105);
        EnableWindow(v32, 0);
      }
      v33 = GetDlgItem(hDlg, 30108);
      SendMessageW(v33, 0x14Bu, 0LL, 0LL);
      memset(&lParam, 0, 24);
      if ( !sub_1801E94F4((HMODULE)&_ImageBase, 0xC8B2u, v34, &v71, &v68)
        || (int)sub_1800C69B8((LPVOID *)&lParam, (__int64)v71, (unsigned __int16)v68) < 0 )
      {
        goto LABEL_54;
      }
      v35 = (int)SendMessageW(v33, 0x143u, 0LL, *(_QWORD *)&lParam);
      SendMessageW(v33, 0x151u, v35, 2LL);
      memset(&v73, 0, 24);
      if ( sub_1801E94F4((HMODULE)&_ImageBase, 0x2400u, v36, &v71, &v68)
        && (int)sub_1800C69B8((LPVOID *)&v73, (__int64)v71, (unsigned __int16)v68) >= 0 )
      {
        v37 = (int)SendMessageW(v33, 0x143u, 0LL, *(_QWORD *)&v73);
        SendMessageW(v33, 0x151u, v37, 1LL);
        v38 = -1;
        if ( sub_1800322D8(v40, v39) )
        {
          memset(v74, 0, sizeof(v74));
          if ( sub_1801E94F4((HMODULE)&_ImageBase, 0x5526u, v41, &v71, &v68)
            && (int)sub_1800C69B8((LPVOID *)v74, (__int64)v71, (unsigned __int16)v68) >= 0 )
          {
            v38 = SendMessageW(v33, 0x143u, 0LL, v74[0]);
            SendMessageW(v33, 0x151u, v38, 3LL);
          }
          sub_180055200((__int64)v74);
        }
        v42 = sub_180026F80() - 1;
        if ( v42 )
        {
          v43 = v42 - 1;
          if ( v43 )
          {
            if ( v43 != 1 || v38 == -1 )
              goto LABEL_53;
            v44 = v38;
          }
          else
          {
            v44 = v35;
          }
        }
        else
        {
          v44 = v37;
        }
        SendMessageW(v33, 0x14Eu, v44, 0LL);
      }
LABEL_53:
      sub_180055200((__int64)&v73);
LABEL_54:
      Library = LoadLibraryExW(L"imageres.dll", 0LL, 0x860u);
      v71 = (const WCHAR *)Library;
      v67[11] = LoadImageW(Library, (LPCWSTR)0x75, 1u, 0, 0, 0x40u);
      if ( (unsigned int)sub_18028AD8C() || (GetWindowLongW(hDlg, -20) & 0x400000) != 0 )
        sub_18057DCE0(v67 + 11, 0LL);
      if ( v67[11] )
      {
        SendDlgItemMessageW(hDlg, 30087, 0x170u, v67[11], 0LL);
        v46 = sub_1805ABA80();
        CheckDlgButton(hDlg, 30084, v46);
        v47 = sub_1805ABA04();
        CheckDlgButton(hDlg, 30085, v47);
      }
      if ( Library )
        FreeLibrary(Library);
      sub_180055200((__int64)&lParam);
      return 1LL;
    }
    DestroyWindow(hDlg);
    return 1LL;
  }
  if ( v12 == 1 )
  {
    if ( (unsigned __int16)a3 > 0x7597u )
    {
      if ( (unsigned __int16)a3 > 0x7599u )
      {
        if ( (unsigned __int16)a3 == 30107 )
        {
          v16 = GetDlgItem(hDlg, 30108);
          SendMessageW(v16, 0x14Eu, 0LL, 0LL);
          sub_1804D9644(hDlg, 30100, 30101, 30100, v9, 1);
          sub_1804D9644(hDlg, 30102, 30103, 30103, v9, 1);
          CheckRadioButton(hDlg, 30104, 30105, 30104);
          v17 = GetDlgItem(hDlg, 30104);
          EnableWindow(v17, 0);
          v18 = GetDlgItem(hDlg, 30105);
          EnableWindow(v18, 0);
          CheckDlgButton(hDlg, 30084, 1u);
          CheckDlgButton(hDlg, 30085, 1u);
        }
        else if ( (unsigned __int16)a3 != 30108 || HIWORD(a3) != 1 )
        {
          return 0LL;
        }
      }
      goto LABEL_22;
    }
    if ( (unsigned __int16)a3 >= 0x7596u )
    {
      if ( !HIWORD(a3) )
      {
        v13 = (_WORD)a3 == 30102;
        v14 = GetDlgItem(hDlg, 30104);
        EnableWindow(v14, v13);
        v15 = GetDlgItem(hDlg, 30105);
        EnableWindow(v15, v13);
      }
      goto LABEL_15;
    }
    if ( (unsigned __int16)a3 >= 0x7584u )
    {
      if ( (unsigned __int16)a3 <= 0x7585u )
      {
LABEL_22:
        Parent = GetParent(hDlg);
        SendMessageW(Parent, 0x468u, (WPARAM)hDlg, 0LL);
        return 0LL;
      }
      if ( (unsigned __int16)a3 == 30086 )
      {
        sub_1805AB13C();
      }
      else if ( (unsigned __int16)a3 > 0x7593u )
      {
LABEL_15:
        sub_1804D9644(hDlg, 0, 0, (unsigned __int16)a3, v9, 0);
        goto LABEL_22;
      }
    }
  }
  return 0LL;
}
