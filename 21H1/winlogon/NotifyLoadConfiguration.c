/*
 * XREFs of NotifyLoadConfiguration @ 0x140021B90
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140017780 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x140063A8C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x140004964 (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     NotifyReportEvent @ 0x14001F6F4 (NotifyReportEvent.c)
 *     ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x1400232A0 (-AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400262A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     NotifyUnloadConfiguration @ 0x14002D830 (NotifyUnloadConfiguration.c)
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     memcpy_0 @ 0x14003CB9E (memcpy_0.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 *     WPP_SF_S @ 0x140061B50 (WPP_SF_S.c)
 *     WPP_SF_DD @ 0x140061BB8 (WPP_SF_DD.c)
 *     WPP_SF_SD @ 0x1400643B0 (WPP_SF_SD.c)
 *     WPP_SF_SS @ 0x140064430 (WPP_SF_SS_ea_140064430.c)
 *     WPP_SF_Ss @ 0x1400880A4 (WPP_SF_Ss_ea_1400880A4.c)
 *     WPP_SF_Sls @ 0x14008CE14 (WPP_SF_Sls_ea_14008CE14.c)
 *     WPP_SF_lSs @ 0x14008CED8 (WPP_SF_lSs.c)
 */

unsigned __int32 __fastcall NotifyLoadConfiguration(const WCHAR *a1, DWORD **a2)
{
  DWORD **v2; // rsi
  const WCHAR *v3; // rdi
  wchar_t *v4; // r13
  BOOL v5; // ebx
  HANDLE ProcessHeap; // rax
  PTP_TIMER *v7; // rax
  DWORD *v8; // r15
  NTSTATUS v9; // eax
  unsigned __int32 result; // eax
  CSession *v11; // rcx
  _DWORD *v12; // rdi
  unsigned int v13; // ebx
  HANDLE v14; // rax
  LPVOID v15; // rax
  int v16; // r14d
  DWORD v17; // esi
  __int64 v18; // r14
  unsigned __int32 v19; // eax
  LSTATUS v20; // eax
  LSTATUS v21; // eax
  unsigned int v22; // r8d
  int v23; // ebx
  wchar_t **v24; // r8
  wchar_t *ii; // r10
  unsigned int v26; // r9d
  bool v27; // zf
  wchar_t *v28; // rcx
  int v29; // eax
  int v30; // edx
  __int64 v31; // rcx
  LSTATUS v32; // eax
  char v33; // cl
  __int64 v34; // rax
  unsigned int v35; // edi
  HANDLE v36; // rax
  void *v37; // rax
  void *v38; // rbx
  __int64 v39; // rcx
  HANDLE v40; // rax
  LPVOID v41; // rax
  unsigned int v42; // r12d
  CSession *v43; // rcx
  LPCWSTR *v44; // rbx
  __int64 v45; // rax
  unsigned int v46; // ebx
  HANDLE v47; // rax
  wchar_t *v48; // rax
  wchar_t *v49; // rdi
  int v50; // r15d
  unsigned int v51; // r13d
  __int64 v52; // rax
  unsigned int v53; // ebx
  HANDLE v54; // rax
  wchar_t *v55; // rax
  wchar_t **v56; // r8
  wchar_t *v57; // rsi
  wchar_t **v58; // r8
  wchar_t *j; // r11
  unsigned int v60; // r9d
  bool v61; // zf
  wchar_t *v62; // rax
  int v63; // ecx
  int v64; // edx
  int v65; // ecx
  HANDLE v66; // rax
  unsigned int v67; // edx
  int v68; // eax
  HANDLE v69; // rax
  LPVOID v70; // rax
  wchar_t **v71; // r8
  __int64 v72; // rcx
  wchar_t **v73; // r8
  wchar_t *m; // r11
  unsigned int v75; // r9d
  bool v76; // zf
  wchar_t *v77; // rax
  int v78; // ecx
  int v79; // edx
  int v80; // ecx
  unsigned int n; // ebx
  __int64 v82; // r9
  __int64 v83; // rdx
  int v84; // eax
  __int64 v85; // r10
  __int64 v86; // r9
  int v87; // eax
  int v88; // r8d
  __int64 v89; // rdi
  __int64 v90; // r9
  int v91; // ebx
  int v92; // eax
  CSession *v93; // rcx
  __int64 v94; // rdx
  CSession *v95; // rcx
  __int64 v96; // rdx
  __int64 v97; // r9
  __int64 v98; // rdx
  CSession *v99; // rcx
  int v100; // edx
  __int64 v101; // r9
  const char *v102; // rax
  __int64 v103; // r9
  const char *v104; // rax
  __int64 v105; // rcx
  __int64 v106; // rdx
  const char *v107; // rax
  __int64 v108; // rax
  HANDLE v109; // rax
  unsigned int v110; // [rsp+80h] [rbp-158h] BYREF
  WCHAR *v111; // [rsp+88h] [rbp-150h]
  HKEY hKey; // [rsp+90h] [rbp-148h] BYREF
  DWORD cchName; // [rsp+98h] [rbp-140h] BYREF
  int k; // [rsp+9Ch] [rbp-13Ch]
  wchar_t *String; // [rsp+A0h] [rbp-138h] BYREF
  DWORD Type; // [rsp+A8h] [rbp-130h] BYREF
  DWORD **v117; // [rsp+B0h] [rbp-128h]
  DWORD *v118; // [rsp+B8h] [rbp-120h] BYREF
  DWORD i; // [rsp+C0h] [rbp-118h]
  wchar_t *v120; // [rsp+C8h] [rbp-110h]
  HKEY phkResult; // [rsp+D0h] [rbp-108h] BYREF
  int v122; // [rsp+D8h] [rbp-100h]
  const WCHAR *v123; // [rsp+E0h] [rbp-F8h]
  HKEY v124; // [rsp+E8h] [rbp-F0h] BYREF
  int v125; // [rsp+F0h] [rbp-E8h]
  unsigned int jj; // [rsp+F4h] [rbp-E4h]
  int v127; // [rsp+F8h] [rbp-E0h]
  int v128; // [rsp+FCh] [rbp-DCh]
  int v129; // [rsp+100h] [rbp-D8h]
  wchar_t *v130; // [rsp+108h] [rbp-D0h]
  DWORD **v131; // [rsp+110h] [rbp-C8h]
  WCHAR SubKey[56]; // [rsp+120h] [rbp-B8h] BYREF

  v2 = a2;
  v117 = a2;
  v3 = a1;
  v123 = a1;
  v131 = a2;
  v110 = 160;
  hKey = 0LL;
  phkResult = 0LL;
  v124 = 0LL;
  v4 = 0LL;
  String = 0LL;
  v120 = 0LL;
  v111 = (WCHAR *)&pPassword;
  v5 = a1 != 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (PTP_TIMER *)HeapAlloc(ProcessHeap, 8u, 0x58uLL);
  v8 = (DWORD *)v7;
  v118 = (DWORD *)v7;
  if ( !v7 )
  {
    v95 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_154;
    }
    v96 = 14LL;
    v97 = 88LL;
    goto LABEL_153;
  }
  *(_DWORD *)v7 = 88;
  v7[10] = 0LL;
  v9 = TpAllocTimer(v7 + 10, HungSubscriberWarningCallback, v7, 0LL);
  if ( v9 < 0
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      15LL,
      &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
      (unsigned int)v9);
  }
  result = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications",
             0,
             1u,
             &hKey);
  v110 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids, result);
      result = v110;
    }
    v111 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    goto LABEL_289;
  }
  result = RegOpenKeyExW(hKey, L"Components", 0, 9u, &phkResult);
  v110 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids, result);
      result = v110;
    }
    v111 = (WCHAR *)L"Components";
    goto LABEL_289;
  }
  while ( 1 )
  {
    if ( !v3 )
    {
      v5 = 0;
      v129 = 0;
      v3 = L"Default";
      v123 = L"Default";
    }
    result = StringCchPrintfW((unsigned __int16 *)SubKey, 0x40uLL, L"%s\\%s", L"Configurations", v3);
    if ( (result & 0x80000000) != 0 )
    {
      result = (unsigned __int16)result;
      v110 = (unsigned __int16)result;
      goto LABEL_289;
    }
    result = RegOpenKeyExW(hKey, SubKey, 0, 1u, &v124);
    v110 = result;
    if ( result != 2 )
      break;
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 18LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
      result = v110;
      v11 = WPP_GLOBAL_Control;
    }
    if ( !v5 )
      goto LABEL_10;
    v3 = 0LL;
    v123 = 0LL;
  }
  v11 = WPP_GLOBAL_Control;
LABEL_10:
  if ( result )
  {
    if ( v11 == (CSession *)&WPP_GLOBAL_Control || (*((_BYTE *)v11 + 28) & 1) == 0 || !*((_BYTE *)v11 + 25) )
      goto LABEL_181;
    v98 = 19LL;
    goto LABEL_180;
  }
  RegCloseKey(hKey);
  hKey = 0LL;
  v12 = v8 + 1;
  result = RegQueryInfoKeyW(phkResult, 0LL, 0LL, 0LL, v8 + 1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v110 = result;
  if ( result )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_181;
    }
    v98 = 20LL;
LABEL_180:
    WPP_SF_D(*((_QWORD *)v11 + 2), v98, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids, result);
    result = v110;
LABEL_181:
    v111 = SubKey;
    goto LABEL_289;
  }
  v13 = 608 * *v12;
  v14 = GetProcessHeap();
  v15 = HeapAlloc(v14, 8u, v13);
  *((_QWORD *)v8 + 1) = v15;
  if ( !v15 )
  {
    v95 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_154;
    }
    v97 = (unsigned int)(608 * *v12);
    v96 = 21LL;
LABEL_153:
    WPP_SF_D(*((_QWORD *)v95 + 2), v96, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids, v97);
LABEL_154:
    result = 14;
    v110 = 14;
    goto LABEL_289;
  }
  v111 = (WCHAR *)&pPassword;
  v16 = 0;
  v17 = 0;
  for ( i = 0; ; i = v17 )
  {
    if ( v17 >= v8[1] )
    {
      v8[4] = 14;
      v40 = GetProcessHeap();
      v41 = HeapAlloc(v40, 8u, 0xE0uLL);
      *((_QWORD *)v8 + 3) = v41;
      if ( !v41 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            33LL,
            &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
            16 * v8[4]);
        }
        result = 14;
        goto LABEL_230;
      }
      v111 = (WCHAR *)&pPassword;
      v42 = 0;
      i = 0;
      result = v110;
      v43 = WPP_GLOBAL_Control;
LABEL_63:
      if ( v42 >= v8[4] )
        goto LABEL_148;
      if ( v43 != (CSession *)&WPP_GLOBAL_Control && (*((_BYTE *)v43 + 28) & 1) != 0 && *((_BYTE *)v43 + 25) >= 5u )
        WPP_SF_SS(
          *((_QWORD *)v43 + 2),
          34,
          (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
          (_DWORD)v123,
          (__int64)(&off_140098110)[v42]);
      v44 = (LPCWSTR *)&(&off_140098110)[v42];
      result = RegQueryValueExW(v124, *v44, 0LL, &Type, 0LL, &cchName);
      v110 = result;
      if ( result == 2 )
      {
        v43 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            35,
            (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
            (unsigned int)*v44,
            (__int64)v123);
          v43 = WPP_GLOBAL_Control;
        }
        v49 = 0LL;
        v120 = 0LL;
        v130 = 0LL;
        result = 0;
        v110 = 0;
        goto LABEL_77;
      }
      if ( result )
        goto LABEL_264;
      if ( Type != 1 )
      {
        v43 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_SS(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            36,
            (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
            (unsigned int)*v44,
            (__int64)v123);
          v43 = WPP_GLOBAL_Control;
        }
        result = 1610;
        v110 = 1610;
        v49 = v120;
        goto LABEL_77;
      }
      result = AllocAndRegQuery(v124, *v44, &String, &cchName);
      v110 = result;
      v4 = String;
      if ( result )
      {
LABEL_264:
        v49 = v120;
      }
      else
      {
        v45 = -1LL;
        do
          ++v45;
        while ( String[v45] );
        v46 = 2 * v45 + 2;
        v47 = GetProcessHeap();
        v48 = (wchar_t *)HeapAlloc(v47, 8u, v46);
        v49 = v48;
        v120 = v48;
        if ( v48 )
          memcpy_0(v48, v4, v46);
        v130 = v49;
        if ( v49 )
        {
          result = v110;
        }
        else
        {
          result = 14;
          v110 = 14;
        }
      }
      v43 = WPP_GLOBAL_Control;
LABEL_77:
      if ( result )
        goto LABEL_148;
      if ( !v49 )
        goto LABEL_137;
      v50 = 0;
      v127 = 0;
      v51 = 0;
      v122 = 0;
      v128 = 0;
      v52 = -1LL;
      do
        ++v52;
      while ( v49[v52] );
      v53 = 2 * v52 + 2;
      v54 = GetProcessHeap();
      v55 = (wchar_t *)HeapAlloc(v54, 8u, v53);
      v57 = v55;
      if ( v55 )
        memcpy_0(v55, v49, v53);
      if ( !v57 )
      {
        result = 14;
        v110 = 14;
        v8 = v118;
LABEL_266:
        v4 = String;
        goto LABEL_148;
      }
      for ( j = wcstok(v57, L",", v56); j; j = wcstok(0LL, L",", v58) )
      {
        v60 = 0;
        for ( k = 0; ; k = v60 )
        {
          v61 = v118[1] == v60;
          if ( v118[1] <= v60 )
            break;
          v62 = j;
          v58 = (wchar_t **)(*((_QWORD *)v118 + 1) + 608LL * v60 - (_QWORD)j);
          do
          {
            v63 = *(unsigned __int16 *)((char *)v58 + (_QWORD)v62);
            v64 = *v62 - v63;
            if ( v64 )
              break;
            ++v62;
          }
          while ( v63 );
          if ( !v64 )
          {
            v61 = v118[1] == v60;
            break;
          }
          ++v60;
        }
        if ( v61 )
        {
          v65 = *j - 42;
          if ( *j == 42 )
            v65 = j[1];
          if ( !v65 )
          {
            v50 = 1;
            v127 = 1;
          }
        }
        else
        {
          v89 = 608LL * v60;
          v90 = v89 + *((_QWORD *)v118 + 1);
          v91 = 1 << v42;
          v92 = *(_DWORD *)(v90 + 548);
          if ( (v92 & (1 << v42)) != 0 )
          {
            *(_DWORD *)(v90 + 548) = v92 & ~v91;
            v122 = ++v51;
          }
          else
          {
            v108 = *((_QWORD *)v118 + 1);
            v58 = (wchar_t **)&WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_SS(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                37,
                (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
                v90,
                (__int64)(&off_140098110)[v42]);
              v108 = *((_QWORD *)v118 + 1);
            }
            *(_DWORD *)(v108 + v89 + 552) |= v91;
          }
        }
      }
      v66 = GetProcessHeap();
      HeapFree(v66, 0, v57);
      v67 = 0;
      k = 0;
      while ( v67 < v118[1] )
      {
        v68 = *(_DWORD *)(608LL * v67 + *((_QWORD *)v118 + 1) + 548);
        if ( _bittest(&v68, v42) )
          v128 = ++v16;
        k = ++v67;
      }
      if ( v50 )
      {
        v51 += v16;
        v122 = v51;
      }
      else if ( v16
             && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          38,
          (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
          (unsigned int)(&off_140098110)[v42],
          v16);
      }
      v69 = GetProcessHeap();
      v70 = HeapAlloc(v69, 8u, 8 * v51);
      v8 = v118;
      *(_QWORD *)(*((_QWORD *)v118 + 3) + 16LL * v42 + 8) = v70;
      v72 = *((_QWORD *)v8 + 3);
      if ( !*(_QWORD *)(v72 + 16LL * v42 + 8) )
      {
        result = 14;
        v110 = 14;
        goto LABEL_266;
      }
      v16 = 0;
      *(_DWORD *)(v72 + 16LL * v42) = 0;
      for ( m = wcstok(v120, L",", v71); ; m = wcstok(0LL, L",", v73) )
      {
        if ( !m )
        {
          v88 = *(_DWORD *)(*((_QWORD *)v8 + 3) + 16LL * v42);
          if ( v51 == v88 )
            goto LABEL_135;
          v43 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              44LL,
              &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
              v51,
              v88);
LABEL_135:
            v43 = WPP_GLOBAL_Control;
          }
          result = v110;
LABEL_137:
          i = ++v42;
          v4 = String;
          goto LABEL_63;
        }
        v75 = 0;
        for ( k = 0; ; k = v75 )
        {
          v76 = v8[1] == v75;
          if ( v8[1] <= v75 )
            break;
          v77 = m;
          v73 = (wchar_t **)(*((_QWORD *)v8 + 1) + 608LL * v75 - (_QWORD)m);
          do
          {
            v78 = *(unsigned __int16 *)((char *)v73 + (_QWORD)v77);
            v79 = *v77 - v78;
            if ( v79 )
              break;
            ++v77;
          }
          while ( v78 );
          if ( !v79 )
          {
            v76 = v8[1] == v75;
            break;
          }
          ++v75;
        }
        if ( v76 )
        {
          v80 = *m - 42;
          if ( *m == 42 )
            v80 = m[1];
          if ( v80 )
          {
            v93 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              v94 = 41LL;
LABEL_284:
              WPP_SF_S(*((_QWORD *)v93 + 2), v94, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
              continue;
            }
          }
          else
          {
            for ( n = 0; ; ++n )
            {
              k = n;
              if ( n >= v8[1] )
                break;
              v82 = 608LL * n;
              v83 = v82 + *((_QWORD *)v8 + 1);
              v84 = *(_DWORD *)(v83 + 548);
              if ( _bittest(&v84, v42) )
              {
                v73 = (wchar_t **)(2LL * v42);
                *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v8 + 3) + 16LL * v42 + 8)
                          + 8LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)v8 + 3) + 16LL * v42))++) = v83;
                if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_SD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    40,
                    (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
                    *((_QWORD *)v8 + 1) + v82,
                    *(_BYTE *)(*((_QWORD *)v8 + 3) + 16LL * v42) - 1);
                }
              }
            }
          }
        }
        else
        {
          v85 = 608LL * v75;
          v86 = v85 + *((_QWORD *)v8 + 1);
          v87 = *(_DWORD *)(v86 + 552);
          if ( _bittest(&v87, v42) )
          {
            v93 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v94 = 43LL;
              goto LABEL_284;
            }
          }
          else
          {
            *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v8 + 3) + 16LL * v42 + 8)
                      + 8LL * (unsigned int)(*(_DWORD *)(*((_QWORD *)v8 + 3) + 16LL * v42))++) = v86;
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_SD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                42,
                (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
                v85 + *((_QWORD *)v8 + 1),
                *(_BYTE *)(*((_QWORD *)v8 + 3) + 16LL * v42) - 1);
            }
          }
        }
      }
    }
    v111 = (WCHAR *)&pPassword;
    cchName = 34;
    v18 = 608LL * v17;
    v19 = RegEnumKeyExW(phkResult, v17, (LPWSTR)(v18 + *((_QWORD *)v8 + 1)), &cchName, 0LL, 0LL, 0LL, 0LL);
    v110 = v19;
    if ( v19 != 234 && v19 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids, v19);
      }
      v16 = 0;
      goto LABEL_54;
    }
    v20 = RegOpenKeyExW(phkResult, (LPCWSTR)(v18 + *((_QWORD *)v8 + 1)), 0, 1u, &hKey);
    v110 = v20;
    if ( v20 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          23,
          (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
          v18 + *((_QWORD *)v8 + 1),
          v20);
      }
      *(_WORD *)(v18 + *((_QWORD *)v8 + 1)) = 0;
      v16 = 0;
      goto LABEL_54;
    }
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
    {
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 24LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
    }
    v21 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, 0LL, &cchName);
    v22 = v21;
    v110 = v21;
    if ( v21 == 2 )
    {
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_38;
      }
      WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
LABEL_37:
      v22 = v110;
      goto LABEL_38;
    }
    if ( v21 )
    {
      v99 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_38;
      }
      v100 = 28;
LABEL_217:
      WPP_SF_SD(
        *((_QWORD *)v99 + 2),
        v100,
        (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
        v18 + *((_QWORD *)v8 + 1),
        v21);
      goto LABEL_37;
    }
    if ( Type != 1 )
    {
      if ( Type != 4 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
        }
        v22 = 1610;
        v110 = 1610;
        goto LABEL_38;
      }
      v21 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, (LPBYTE)(v18 + *((_QWORD *)v8 + 1) + 548LL), &cchName);
      v22 = v21;
      v110 = v21;
      if ( !v21 )
        goto LABEL_38;
      v99 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_38;
      }
      v100 = 26;
      goto LABEL_217;
    }
    v22 = AllocAndRegQuery(hKey, L"Events", &String, &cchName);
    v110 = v22;
    v4 = String;
    if ( !v22 )
    {
      v23 = 0;
      v125 = 0;
      for ( ii = wcstok(String, L",", 0LL); ii; ii = wcstok(0LL, L",", v24) )
      {
        v26 = 0;
        for ( jj = 0; ; jj = v26 )
        {
          v27 = v26 == 14;
          if ( v26 >= 0xE )
            break;
          v28 = ii;
          v24 = (wchar_t **)((char *)(&off_140098110)[v26] - (char *)ii);
          do
          {
            v29 = *(unsigned __int16 *)((char *)v24 + (_QWORD)v28);
            v30 = *v28 - v29;
            if ( v30 )
              break;
            ++v28;
          }
          while ( v29 );
          if ( !v30 )
          {
            v23 |= 1 << v26;
            v125 = v23;
            v27 = v26 == 14;
            break;
          }
          ++v26;
        }
        if ( v27
          && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
        }
      }
      *(_DWORD *)(608LL * v17 + *((_QWORD *)v8 + 1) + 548) = v23;
      goto LABEL_37;
    }
LABEL_38:
    if ( v22 || (v31 = v18 + *((_QWORD *)v8 + 1), !*(_DWORD *)(v31 + 548)) )
    {
      v39 = 608LL * v17;
      v16 = 0;
      *(_WORD *)(v39 + *((_QWORD *)v8 + 1)) = 0;
      *(_DWORD *)(*((_QWORD *)v8 + 1) + v39 + 548) = 0;
      RegCloseKey(hKey);
      hKey = 0LL;
      goto LABEL_54;
    }
    if ( !_wcsicmp((const wchar_t *)v31, L"TermSrv")
      || !_wcsicmp((const wchar_t *)(v18 + *((_QWORD *)v8 + 1)), L"Profiles") )
    {
      *(_DWORD *)(v18 + *((_QWORD *)v8 + 1) + 596) = 1;
    }
    if ( !_wcsicmp((const wchar_t *)(v18 + *((_QWORD *)v8 + 1)), L"GPClient") )
    {
      *(_DWORD *)(v18 + *((_QWORD *)v8 + 1) + 600) = 1;
      *(_DWORD *)(v18 + *((_QWORD *)v8 + 1) + 596) = 1;
    }
    v32 = RegQueryValueExW(hKey, L"ServiceName", 0LL, &Type, 0LL, &cchName);
    v33 = v32;
    v110 = v32;
    if ( v32 == 2 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        v101 = v18 + *((_QWORD *)v8 + 1);
        v102 = "Yes";
        if ( !*(_DWORD *)(v101 + 596) )
          v102 = "No";
        WPP_SF_Ss(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          29,
          (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
          v101,
          (__int64)v102);
      }
      goto LABEL_227;
    }
    if ( v32 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        v103 = v18 + *((_QWORD *)v8 + 1);
        v104 = "Yes";
        if ( !*(_DWORD *)(v103 + 596) )
          v104 = "No";
        WPP_SF_Sls(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          (_DWORD)WPP_GLOBAL_Control,
          (unsigned int)"No",
          v103,
          v33,
          (__int64)v104);
      }
      goto LABEL_227;
    }
    if ( Type == 1 )
      break;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v106 = v18 + *((_QWORD *)v8 + 1);
      v107 = "Yes";
      if ( !*(_DWORD *)(v106 + 596) )
        v107 = "No";
      WPP_SF_lSs(*((_QWORD *)WPP_GLOBAL_Control + 2), v106, (unsigned int)"No", Type, v106, (__int64)v107);
    }
LABEL_227:
    v105 = *((_QWORD *)v8 + 1);
    if ( *(_DWORD *)(v18 + v105 + 596) )
    {
      v111 = (WCHAR *)(v105 + 608LL * v17);
      result = 1610;
LABEL_230:
      v110 = result;
      v2 = v117;
      goto LABEL_289;
    }
    *(_WORD *)(v105 + 608LL * v17) = 0;
    *(_DWORD *)(v18 + *((_QWORD *)v8 + 1) + 548) = 0;
    RegCloseKey(hKey);
    v16 = 0;
    hKey = 0LL;
LABEL_54:
    ++v17;
  }
  v110 = AllocAndRegQuery(hKey, L"ServiceName", &String, &cchName);
  v4 = String;
  if ( v110 )
    goto LABEL_53;
  v34 = -1LL;
  do
    ++v34;
  while ( String[v34] );
  v35 = 2 * v34 + 2;
  v36 = GetProcessHeap();
  v37 = HeapAlloc(v36, 8u, v35);
  v38 = v37;
  if ( v37 )
    memcpy_0(v37, v4, v35);
  *(_QWORD *)(v18 + *((_QWORD *)v8 + 1) + 576) = v38;
  if ( *(_QWORD *)(v18 + *((_QWORD *)v8 + 1) + 576) )
  {
LABEL_53:
    v16 = 0;
    goto LABEL_54;
  }
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
  }
  result = 14;
  v110 = 14;
LABEL_148:
  v2 = v117;
LABEL_289:
  if ( result )
  {
    NotifyReportEvent(1u, 0x80001772, 4LL, &v110, 1u);
    result = v110;
  }
  if ( v4 )
  {
    v109 = GetProcessHeap();
    HeapFree(v109, 0, v4);
    result = v110;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    result = v110;
  }
  if ( phkResult )
  {
    RegCloseKey(phkResult);
    result = v110;
  }
  if ( v124 )
  {
    RegCloseKey(v124);
    result = v110;
  }
  if ( result )
  {
    NotifyUnloadConfiguration(&v118);
    return v110;
  }
  else
  {
    *v2 = v8;
  }
  return result;
}
