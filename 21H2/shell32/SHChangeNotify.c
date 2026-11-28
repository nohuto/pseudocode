/*
 * XREFs of SHChangeNotify @ 0x18008B7B0
 * Callers:
 *     sub_18005223C @ 0x18005223C (sub_18005223C.c)
 *     sub_1800544C8 @ 0x1800544C8 (sub_1800544C8.c)
 *     sub_18006A500 @ 0x18006A500 (sub_18006A500.c)
 *     sub_1800841DC @ 0x1800841DC (sub_1800841DC.c)
 *     sub_180084FE0 @ 0x180084FE0 (sub_180084FE0.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1800FC5D8 @ 0x1800FC5D8 (sub_1800FC5D8.c)
 *     sub_1800FD43C @ 0x1800FD43C (sub_1800FD43C.c)
 *     sub_1800FE568 @ 0x1800FE568 (sub_1800FE568.c)
 *     sub_180144884 @ 0x180144884 (sub_180144884.c)
 *     sub_1801454D4 @ 0x1801454D4 (sub_1801454D4.c)
 *     sub_1801D86DC @ 0x1801D86DC (sub_1801D86DC.c)
 *     sub_1801D8844 @ 0x1801D8844 (sub_1801D8844.c)
 *     Win32DeleteFile_0 @ 0x1801D892C (Win32DeleteFile_0.c)
 *     sub_1801D8BAC @ 0x1801D8BAC (sub_1801D8BAC.c)
 *     SHELL32_94 @ 0x1801D8CF0 (SHELL32_94.c)
 *     sub_1801F4250 @ 0x1801F4250 (sub_1801F4250.c)
 *     sub_1801FA9D8 @ 0x1801FA9D8 (sub_1801FA9D8.c)
 *     sub_18021BF98 @ 0x18021BF98 (sub_18021BF98.c)
 *     SHHelpShortcuts_RunDLLW_0 @ 0x18022D260 (SHHelpShortcuts_RunDLLW_0.c)
 *     SHELL32_711 @ 0x18023BD80 (SHELL32_711.c)
 *     sub_18023C41C @ 0x18023C41C (sub_18023C41C.c)
 *     sub_180241964 @ 0x180241964 (sub_180241964.c)
 *     sub_180250464 @ 0x180250464 (sub_180250464.c)
 *     SHELL32_898 @ 0x180250CA0 (SHELL32_898.c)
 *     sub_180299E34 @ 0x180299E34 (sub_180299E34.c)
 *     sub_1802A1328 @ 0x1802A1328 (sub_1802A1328.c)
 *     SHUpdateImageW @ 0x1802A3DA0 (SHUpdateImageW.c)
 *     sub_1802AFC90 @ 0x1802AFC90 (sub_1802AFC90.c)
 *     sub_1802C82F0 @ 0x1802C82F0 (sub_1802C82F0.c)
 *     sub_1802C83A0 @ 0x1802C83A0 (sub_1802C83A0.c)
 *     sub_1802C87F0 @ 0x1802C87F0 (sub_1802C87F0.c)
 *     sub_1802C9350 @ 0x1802C9350 (sub_1802C9350.c)
 *     sub_1802C93F0 @ 0x1802C93F0 (sub_1802C93F0.c)
 *     sub_1802D1E68 @ 0x1802D1E68 (sub_1802D1E68.c)
 *     sub_1802D7684 @ 0x1802D7684 (sub_1802D7684.c)
 *     sub_1802DCB80 @ 0x1802DCB80 (sub_1802DCB80.c)
 *     sub_1802EE050 @ 0x1802EE050 (sub_1802EE050.c)
 *     sub_1802F2A8C @ 0x1802F2A8C (sub_1802F2A8C.c)
 *     sub_1802F2D60 @ 0x1802F2D60 (sub_1802F2D60.c)
 *     sub_1802F38A0 @ 0x1802F38A0 (sub_1802F38A0.c)
 *     sub_180317260 @ 0x180317260 (sub_180317260.c)
 *     sub_1803188D4 @ 0x1803188D4 (sub_1803188D4.c)
 *     sub_18033E150 @ 0x18033E150 (sub_18033E150.c)
 *     sub_18033E920 @ 0x18033E920 (sub_18033E920.c)
 *     sub_180344C38 @ 0x180344C38 (sub_180344C38.c)
 *     sub_18034582C @ 0x18034582C (sub_18034582C.c)
 *     sub_18035C2E4 @ 0x18035C2E4 (sub_18035C2E4.c)
 *     sub_180361790 @ 0x180361790 (sub_180361790.c)
 *     sub_180372B40 @ 0x180372B40 (sub_180372B40.c)
 *     sub_180374FF0 @ 0x180374FF0 (sub_180374FF0.c)
 *     sub_180375140 @ 0x180375140 (sub_180375140.c)
 *     sub_1803752A0 @ 0x1803752A0 (sub_1803752A0.c)
 *     sub_18038C910 @ 0x18038C910 (sub_18038C910.c)
 *     sub_18038CACC @ 0x18038CACC (sub_18038CACC.c)
 *     sub_18039A230 @ 0x18039A230 (sub_18039A230.c)
 *     sub_1803B2C5C @ 0x1803B2C5C (sub_1803B2C5C.c)
 *     sub_1803B2F14 @ 0x1803B2F14 (sub_1803B2F14.c)
 *     sub_1803BBA00 @ 0x1803BBA00 (sub_1803BBA00.c)
 *     sub_1803C5420 @ 0x1803C5420 (sub_1803C5420.c)
 *     sub_1803C5D50 @ 0x1803C5D50 (sub_1803C5D50.c)
 *     sub_1803C5F00 @ 0x1803C5F00 (sub_1803C5F00.c)
 *     sub_1803C6344 @ 0x1803C6344 (sub_1803C6344.c)
 *     sub_1803CEB60 @ 0x1803CEB60 (sub_1803CEB60.c)
 *     sub_1803CF8C0 @ 0x1803CF8C0 (sub_1803CF8C0.c)
 *     sub_1803E22B0 @ 0x1803E22B0 (sub_1803E22B0.c)
 *     sub_1803E2E88 @ 0x1803E2E88 (sub_1803E2E88.c)
 *     sub_1804268E0 @ 0x1804268E0 (sub_1804268E0.c)
 *     sub_18043052C @ 0x18043052C (sub_18043052C.c)
 *     sub_18043DAD0 @ 0x18043DAD0 (sub_18043DAD0.c)
 *     sub_18043E170 @ 0x18043E170 (sub_18043E170.c)
 *     sub_180455FFC @ 0x180455FFC (sub_180455FFC.c)
 *     sub_1804573B8 @ 0x1804573B8 (sub_1804573B8.c)
 *     sub_180457B6C @ 0x180457B6C (sub_180457B6C.c)
 *     sub_1804582B0 @ 0x1804582B0 (sub_1804582B0.c)
 *     sub_180458EF4 @ 0x180458EF4 (sub_180458EF4.c)
 *     sub_180459670 @ 0x180459670 (sub_180459670.c)
 *     sub_180463920 @ 0x180463920 (sub_180463920.c)
 *     sub_180463E80 @ 0x180463E80 (sub_180463E80.c)
 *     sub_180465FC0 @ 0x180465FC0 (sub_180465FC0.c)
 *     sub_18046745C @ 0x18046745C (sub_18046745C.c)
 *     sub_18046CCCC @ 0x18046CCCC (sub_18046CCCC.c)
 *     sub_180476EAC @ 0x180476EAC (sub_180476EAC.c)
 *     sub_180477058 @ 0x180477058 (sub_180477058.c)
 *     sub_180477398 @ 0x180477398 (sub_180477398.c)
 *     sub_180477458 @ 0x180477458 (sub_180477458.c)
 *     sub_1804776D8 @ 0x1804776D8 (sub_1804776D8.c)
 *     sub_18049B928 @ 0x18049B928 (sub_18049B928.c)
 *     sub_1804B9560 @ 0x1804B9560 (sub_1804B9560.c)
 *     sub_1804B9A60 @ 0x1804B9A60 (sub_1804B9A60.c)
 *     sub_1804B9B50 @ 0x1804B9B50 (sub_1804B9B50.c)
 *     sub_1804BA494 @ 0x1804BA494 (sub_1804BA494.c)
 *     sub_1804BC8C0 @ 0x1804BC8C0 (sub_1804BC8C0.c)
 *     sub_1804C6C54 @ 0x1804C6C54 (sub_1804C6C54.c)
 *     sub_1804DBFA0 @ 0x1804DBFA0 (sub_1804DBFA0.c)
 *     sub_1804EAD24 @ 0x1804EAD24 (sub_1804EAD24.c)
 *     sub_1804ED5A8 @ 0x1804ED5A8 (sub_1804ED5A8.c)
 *     sub_18050AE40 @ 0x18050AE40 (sub_18050AE40.c)
 *     sub_18050CFA8 @ 0x18050CFA8 (sub_18050CFA8.c)
 *     sub_18051FB40 @ 0x18051FB40 (sub_18051FB40.c)
 *     sub_180523280 @ 0x180523280 (sub_180523280.c)
 *     sub_1805242C0 @ 0x1805242C0 (sub_1805242C0.c)
 *     sub_180538D24 @ 0x180538D24 (sub_180538D24.c)
 *     sub_18053D140 @ 0x18053D140 (sub_18053D140.c)
 *     sub_180562180 @ 0x180562180 (sub_180562180.c)
 *     sub_18058E8B0 @ 0x18058E8B0 (sub_18058E8B0.c)
 *     sub_1805AB13C @ 0x1805AB13C (sub_1805AB13C.c)
 *     sub_1805AB6C0 @ 0x1805AB6C0 (sub_1805AB6C0.c)
 *     sub_1805AB798 @ 0x1805AB798 (sub_1805AB798.c)
 *     sub_1805AB8CC @ 0x1805AB8CC (sub_1805AB8CC.c)
 * Callees:
 *     SHELL32_Printjob_GetPidl_0 @ 0x180016EC8 (SHELL32_Printjob_GetPidl_0.c)
 *     sub_180017044 @ 0x180017044 (sub_180017044.c)
 *     sub_180032348 @ 0x180032348 (sub_180032348.c)
 *     sub_18005DC28 @ 0x18005DC28 (sub_18005DC28.c)
 *     sub_180067D18 @ 0x180067D18 (sub_180067D18.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_18008A13C @ 0x18008A13C (sub_18008A13C.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     SHChangeNotify @ 0x18008B7B0 (SHChangeNotify.c)
 *     sub_18008CD54 @ 0x18008CD54 (sub_18008CD54.c)
 *     sub_1800986AC @ 0x1800986AC (sub_1800986AC.c)
 *     sub_1800B20B0 @ 0x1800B20B0 (sub_1800B20B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     memcpy @ 0x180153C87 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180224E74 @ 0x180224E74 (sub_180224E74.c)
 *     sub_180235734 @ 0x180235734 (sub_180235734.c)
 *     sub_1802969EC @ 0x1802969EC (sub_1802969EC.c)
 *     sub_1802A1328 @ 0x1802A1328 (sub_1802A1328.c)
 *     sub_1802A1C74 @ 0x1802A1C74 (sub_1802A1C74.c)
 */

// Hidden C++ exception states: #wind=1
void __stdcall SHChangeNotify(LONG wEventId, UINT uFlags, LPCVOID dwItem1, LPCVOID dwItem2)
{
  unsigned __int8 v6; // r12
  int v8; // r13d
  HWND *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  _BYTE *Pidl_0; // r15
  int v13; // ebx
  IUnknown *v14; // r12
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // ebx
  int v19; // ebx
  DWORD v20; // ebx
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // ebx
  IUnknown *v24; // r15
  HRESULT v25; // edi
  __int64 v26; // rcx
  __int64 v27; // rdx
  IUnknown *v28; // rbx
  __int64 v29; // rdi
  LPWSTR v30; // r13
  void *v31; // rbx
  HWND *v32; // rax
  HWND v33; // r14
  DWORD v34; // r13d
  WPARAM v35; // r12
  _WORD *v36; // rcx
  int v37; // edx
  unsigned int v38; // eax
  _WORD *v39; // rdx
  int v40; // ecx
  unsigned int v41; // eax
  unsigned int v42; // ecx
  __int64 v43; // rax
  WPARAM v44; // rdi
  _DWORD *v45; // rax
  _DWORD *v46; // rbx
  char *v47; // r13
  __int64 v48; // rax
  __int64 v49; // rsi
  int v50; // ebx
  LPARAM v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // r8
  __int64 v54; // r8
  int v55; // eax
  int v56; // ebx
  int DriveNumberW; // eax
  int v58; // eax
  const void *v59; // rbx
  UINT v60; // edx
  DWORD LastError; // eax
  void *v62; // [rsp+40h] [rbp-C0h]
  HRESULT v64; // [rsp+4Ch] [rbp-B4h]
  IUnknown *punk; // [rsp+50h] [rbp-B0h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-A8h] BYREF
  size_t Size; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *v68; // [rsp+68h] [rbp-98h] BYREF
  void *Src; // [rsp+70h] [rbp-90h] BYREF
  __int64 v70; // [rsp+78h] [rbp-88h] BYREF
  LPVOID pv; // [rsp+80h] [rbp-80h] BYREF
  DWORD dwProcessId; // [rsp+88h] [rbp-78h] BYREF
  __int64 v73; // [rsp+90h] [rbp-70h] BYREF
  WCHAR v74[2]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v75[588]; // [rsp+A4h] [rbp-5Ch] BYREF
  _BYTE dwResult[10]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int16 v77; // [rsp+2FAh] [rbp+1FAh]
  WCHAR pwszDst[264]; // [rsp+300h] [rbp+200h] BYREF
  void *retaddr; // [rsp+558h] [rbp+458h]

  v6 = uFlags;
  v8 = 0;
  if ( *(_QWORD *)Global_WindowsStorage_hwndSCN() )
  {
    v9 = (HWND *)Global_WindowsStorage_hwndSCN();
    if ( IsWindow(*v9) )
      goto LABEL_3;
  }
  if ( !sub_1800B20B0() )
    goto LABEL_3;
  v11 = GetShellChangeNotifyWindow();
  if ( !sub_180067D18() )
  {
    *(_QWORD *)Global_WindowsStorage_hwndSCN() = v11;
LABEL_3:
    v11 = *(_QWORD *)Global_WindowsStorage_hwndSCN();
  }
  if ( !v11 )
    return;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180224E74(v10, &unk_180649D40, (unsigned int)wEventId);
  Pidl_0 = 0LL;
  v62 = 0LL;
  Src = 0LL;
  pv = 0LL;
  v13 = v6;
  v14 = 0LL;
  v64 = sub_18008B750();
  if ( !v13 )
  {
    if ( wEventId == 0x40000 )
    {
      sub_1802A1328((void *)dwItem1, (void *)dwItem2);
      goto LABEL_80;
    }
    Pidl_0 = dwItem1;
    v31 = (void *)dwItem2;
    goto LABEL_46;
  }
  v15 = v13 - 1;
  if ( !v15 )
  {
LABEL_124:
    v59 = 0LL;
    if ( dwItem1 )
    {
      SHAnsiToUnicode((PCSTR)dwItem1, pwszDst, 260);
      Pidl_0 = pwszDst;
    }
    if ( dwItem2 )
    {
      if ( (_DWORD)v14 )
      {
        v59 = dwItem2;
      }
      else
      {
        SHAnsiToUnicode((PCSTR)dwItem2, v74, 260);
        v59 = v74;
      }
    }
    if ( (_DWORD)v14 )
      v60 = 7;
    else
      v60 = (v8 != 0) + 5;
    SHChangeNotify(wEventId, v60, Pidl_0, v59);
    goto LABEL_80;
  }
  v16 = v15 - 1;
  if ( !v16 )
  {
LABEL_123:
    v8 = 1;
    goto LABEL_124;
  }
  v17 = v16 - 1;
  if ( !v17 )
  {
LABEL_84:
    strcpy(dwResult, "\n");
    *(_DWORD *)&dwResult[2] = (_DWORD)dwItem1;
    *(_DWORD *)&dwResult[6] = (_DWORD)dwItem2;
    v31 = 0LL;
    v77 = 0;
    Pidl_0 = dwResult;
LABEL_46:
    v62 = v31;
    goto LABEL_47;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    LODWORD(v14) = 1;
    goto LABEL_123;
  }
  v19 = v18 - 1;
  if ( v19 )
  {
    v56 = v19 - 1;
    if ( v56 )
    {
      if ( v56 != 1 )
        goto LABEL_80;
      v31 = 0LL;
      if ( !dwItem1 )
        goto LABEL_80;
      Pidl_0 = SHELL32_Printjob_GetPidl_0((__int64)dwItem1, (__int64)dwItem2, 0LL);
      Src = Pidl_0;
      if ( !Pidl_0 )
        goto LABEL_80;
    }
    else
    {
      v31 = 0LL;
      if ( !dwItem1 )
        goto LABEL_121;
      if ( (int)sub_180017044((__int64)dwItem1, &Src, 0LL) < 0 )
        goto LABEL_80;
      Pidl_0 = Src;
      if ( dwItem2 )
      {
        v55 = sub_180017044((__int64)dwItem2, &pv, 0LL);
LABEL_98:
        if ( v55 < 0 )
          goto LABEL_80;
        v31 = pv;
        goto LABEL_46;
      }
    }
LABEL_47:
    if ( wEventId && ((wEventId & 0x8000000) == 0 && !Pidl_0 || (wEventId & 0x20001) != 0 && !v31) )
      goto LABEL_80;
    if ( (wEventId & 0x8000000) != 0 && (int)sub_180032348(HKEY_LOCAL_MACHINE) < 0 )
      sub_180032348(HKEY_CURRENT_USER);
    if ( !*(_QWORD *)Global_WindowsStorage_hwndSCN() || (v32 = (HWND *)Global_WindowsStorage_hwndSCN(), !IsWindow(*v32)) )
    {
      if ( sub_1800B20B0() )
      {
        v33 = (HWND)GetShellChangeNotifyWindow();
        if ( sub_180067D18() )
        {
LABEL_55:
          if ( !v33 )
            goto LABEL_80;
          GetWindowThreadProcessId(v33, &dwProcessId);
          LODWORD(v68) = GetTickCount();
          v34 = dwProcessId;
          LODWORD(punk) = dwProcessId;
          v35 = 0LL;
          if ( wEventId )
          {
            if ( ((wEventId - 1) & wEventId) != 0 )
              goto LABEL_80;
          }
          v36 = Pidl_0;
          v37 = 0;
          LODWORD(ppwsz) = 0;
          if ( Pidl_0 )
          {
            v37 = 2;
            do
            {
              if ( !*v36 )
                break;
              v37 += (unsigned __int16)*v36;
              v36 = (_WORD *)((char *)v36 + (unsigned __int16)*v36);
            }
            while ( v36 );
            LODWORD(ppwsz) = v37;
            v31 = v62;
          }
          v38 = (v37 + 7) & 0xFFFFFFF8;
          LODWORD(v73) = v38;
          v39 = v31;
          v40 = 0;
          LODWORD(Size) = 0;
          if ( v31 )
          {
            v40 = 2;
            do
            {
              if ( !*v39 )
                break;
              v40 += (unsigned __int16)*v39;
              v39 = (_WORD *)((char *)v39 + (unsigned __int16)*v39);
            }
            while ( v39 );
            LODWORD(Size) = v40;
            v38 = v73;
            v34 = (unsigned int)punk;
          }
          v41 = v38 + 48;
          if ( v41 < 0x30 )
            goto LABEL_80;
          v42 = v41 + v40;
          LODWORD(v70) = v42;
          if ( v42 < v41 )
            goto LABEL_80;
          v43 = SHCORE_182(0LL, v42, v34);
          v44 = v43;
          if ( !v43 )
            goto LABEL_80;
          v45 = (_DWORD *)SHCORE_183(v43, v34, 1LL);
          v46 = v45;
          if ( v45 )
          {
            v47 = (char *)(v45 + 12);
            v45[1] = v70;
            v45[2] = 48;
            *v45 = -86050082;
            v45[8] = 0;
            v45[3] = wEventId;
            v45[4] = uFlags;
            v45[5] = (_DWORD)v68;
            v45[9] = (_DWORD)punk;
            v45[10] = GetCurrentThreadId();
            if ( Pidl_0 )
            {
              v46[6] = 48;
              memcpy(v47, Pidl_0, (unsigned int)ppwsz);
              v47 += (unsigned int)v73;
            }
            if ( v62 )
            {
              v46[7] = (_DWORD)v47 - (_DWORD)v46;
              memcpy(v47, v62, (unsigned int)Size);
            }
            SHCORE_186(v46);
            v34 = (unsigned int)punk;
            v48 = SHCORE_183(v44, (unsigned int)punk, 0LL);
            v49 = v48;
            if ( !v48 || (v50 = sub_18008CD54(v48), SHCORE_186(v49), v50) )
            {
              v35 = v44;
              v44 = 0LL;
            }
          }
          if ( v44 )
            SHCORE_187(v44, v34);
          if ( !v35 )
            goto LABEL_80;
          v51 = dwProcessId;
          if ( (uFlags & 0x3000) == 4096 )
          {
            if ( SendMessageTimeoutW(v33, 0x403u, v35, dwProcessId, 0x32u, 0x1388u, (PDWORD_PTR)dwResult) )
              goto LABEL_80;
            LastError = GetLastError();
            if ( LastError == 1400 )
              goto LABEL_143;
            if ( LastError == 1460 && !(unsigned __int8)sub_180235734() )
            {
              sub_1802A1C74(
                retaddr,
                125LL,
                "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
                "SCNNotify SendMessageWithoutHanging(0x%x, 0x%x, 0x%x, 0x%x): SendMessageTimeout timed out. Message possi"
                "bly still in queue.",
                (_DWORD)v33,
                1027,
                v35,
                v51);
              goto LABEL_80;
            }
          }
          if ( SendNotifyMessageW(v33, 0x403u, v35, v51) )
            goto LABEL_80;
LABEL_143:
          SHCORE_187(v35, dwProcessId);
          goto LABEL_80;
        }
        *(_QWORD *)Global_WindowsStorage_hwndSCN() = v33;
      }
    }
    v33 = *(HWND *)Global_WindowsStorage_hwndSCN();
    goto LABEL_55;
  }
  v20 = 0;
  if ( wEventId == 0x40000 )
  {
    DriveNumberW = PathGetDriveNumberW((LPCWSTR)dwItem1);
    if ( DriveNumberW != -1 )
      v20 = 1 << DriveNumberW;
    if ( dwItem2 )
    {
      v58 = PathGetDriveNumberW((LPCWSTR)dwItem2);
      if ( v58 != -1 )
        v20 |= 1 << v58;
    }
    LODWORD(dwItem1) = v20;
    if ( !v20 )
      goto LABEL_80;
    goto LABEL_84;
  }
  if ( !dwItem1 )
  {
LABEL_121:
    v31 = 0LL;
    goto LABEL_47;
  }
  dwProcessId = 0;
  if ( wEventId <= 256 )
  {
    if ( wEventId != 256 && wEventId != 8 && wEventId != 16 && wEventId != 32 && wEventId != 64 && wEventId != 128 )
      goto LABEL_22;
LABEL_92:
    v20 = 16;
    dwProcessId = 16;
    goto LABEL_22;
  }
  if ( wEventId == 0x20000 || wEventId == 512 || wEventId == 1024 || wEventId == 4096 )
    goto LABEL_92;
LABEL_22:
  memset(v75, 0, sizeof(v75));
  *(_DWORD *)v74 = v20;
  if ( *(_WORD *)dwItem1 )
  {
    v68 = 0LL;
    if ( (int)sub_18008A13C(v21, &v70) < 0 )
      goto LABEL_80;
    (*(void (__fastcall **)(__int64, WCHAR *))(*(_QWORD *)v70 + 24LL))(v70, v74);
    v23 = sub_1800986AC(0LL, v22, &v68);
    if ( v23 >= 0 )
      ((void (__fastcall *)(IUnknown *, const wchar_t *, __int64))v68->lpVtbl[3].QueryInterface)(
        v68,
        L"File System Bind Data",
        v70);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v70 + 16LL))(v70);
    if ( v23 < 0 )
      goto LABEL_80;
    v24 = v68;
    v25 = SHStrDupW((LPCWSTR)dwItem1, &ppwsz);
    if ( v25 >= 0 )
    {
      v73 = 0LL;
      v25 = STORAGE_SHGetDesktopFolderWorker(&v73);
      v27 = 0LL;
      if ( v25 >= 0 )
      {
        v28 = 0LL;
        punk = 0LL;
        if ( !v24 )
        {
          v25 = sub_1802969EC(v26, 0LL, &punk);
          v28 = punk;
          v24 = punk;
          v14 = punk;
          v27 = 0LL;
        }
        if ( v25 >= 0 )
        {
          v29 = v73;
          *(_QWORD *)dwResult = *(_QWORD *)(*(_QWORD *)v73 + 24LL);
          v30 = ppwsz;
          Size = 0LL;
          if ( v24
            && ((int (__fastcall *)(IUnknown *, const wchar_t *, IUnknown **))v24->lpVtbl[3].AddRef)(
                 v24,
                 L"UI During Binding",
                 &punk) >= 0 )
          {
            IUnknown_GetWindow(punk, (HWND *)&Size);
            ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
          }
          v25 = (*(__int64 (__fastcall **)(__int64, size_t, IUnknown *, LPWSTR, _QWORD, void **, _QWORD))dwResult)(
                  v29,
                  Size,
                  v24,
                  v30,
                  0LL,
                  &Src,
                  0LL);
        }
        if ( v14 )
          ((void (__fastcall *)(IUnknown *, __int64))v28->lpVtbl->Release)(v28, v27);
      }
      CoTaskMemFree(ppwsz);
      if ( v73 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v73 + 16LL))(v73);
    }
    ((void (__fastcall *)(IUnknown *))v68->lpVtbl->Release)(v68);
    v20 = dwProcessId;
  }
  else
  {
    v25 = -2147024809;
  }
  if ( v25 >= 0 )
  {
    Pidl_0 = Src;
    if ( !dwItem2 )
    {
      v31 = 0LL;
      goto LABEL_47;
    }
    memset(v75, 0, sizeof(v75));
    *(_DWORD *)v74 = v20;
    v55 = sub_18005DC28((PCWSTR)dwItem2, (__int64)v74, v54, (LPITEMIDLIST *)&pv);
    goto LABEL_98;
  }
LABEL_80:
  if ( !v64 )
    CoUninitialize();
  CoTaskMemFree(Src);
  CoTaskMemFree(pv);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v52, &stru_18064AE60, v53, 1u, (PEVENT_DATA_DESCRIPTOR)dwResult);
}
