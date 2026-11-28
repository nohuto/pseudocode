/*
 * XREFs of NotifyLoadConfiguration @ 0x140019370
 * Callers:
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000F2D0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z @ 0x14006DE0C (-GetNotifyConfig@CGlobalStore@@QEAAPEAXHPEBG@Z.c)
 * Callees:
 *     ?Reset@?$SP@GV?$SP_MEM@G@@@@QEAAXXZ @ 0x14000497C (-Reset@-$SP@GV-$SP_MEM@G@@@@QEAAXXZ.c)
 *     NotifyUnloadConfiguration @ 0x1400079F0 (NotifyUnloadConfiguration.c)
 *     NotifyReportEvent @ 0x140017104 (NotifyReportEvent.c)
 *     ?AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z @ 0x14001AA80 (-AllocAndRegQuery@@YAKPEAUHKEY__@@PEBGPEAPEAGPEAK@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001DA80 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x140038C00 (__security_check_cookie.c)
 *     memcpy_0 @ 0x140048D7E (memcpy_0.c)
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 *     WPP_SF_S @ 0x14006BECC (WPP_SF_S.c)
 *     WPP_SF_DD @ 0x14006BF34 (WPP_SF_DD.c)
 *     WPP_SF_SD @ 0x14006E730 (WPP_SF_SD.c)
 *     WPP_SF_SS @ 0x14006E7B0 (WPP_SF_SS_ea_14006E7B0.c)
 *     WPP_SF_Ss @ 0x140091F24 (WPP_SF_Ss_ea_140091F24.c)
 *     WPP_SF_Sls @ 0x140096C84 (WPP_SF_Sls_ea_140096C84.c)
 *     WPP_SF_lSs @ 0x140096D48 (WPP_SF_lSs.c)
 */

unsigned __int32 __fastcall NotifyLoadConfiguration(const WCHAR *a1, PTP_TIMER **a2)
{
  PTP_TIMER **v2; // rsi
  const WCHAR *v3; // rdi
  wchar_t *v4; // r13
  BOOL v5; // ebx
  HANDLE ProcessHeap; // rax
  PTP_TIMER *v7; // rax
  PTP_TIMER *v8; // r15
  NTSTATUS v9; // eax
  unsigned __int32 result; // eax
  CMachine *v11; // rcx
  _DWORD *v12; // rdi
  unsigned int v13; // ebx
  HANDLE v14; // rax
  _TP_TIMER *v15; // rax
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
  _TP_TIMER *v41; // rax
  unsigned int v42; // r12d
  CMachine *v43; // rcx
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
  PTP_TIMER v72; // rcx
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
  __int64 v88; // rdi
  __int64 v89; // r9
  int v90; // ebx
  int v91; // eax
  CMachine *v92; // rcx
  __int64 v93; // rdx
  CMachine *v94; // rcx
  __int64 v95; // rdx
  __int64 v96; // r9
  __int64 v97; // rdx
  CMachine *v98; // rcx
  int v99; // edx
  __int64 v100; // r9
  const char *v101; // rax
  __int64 v102; // r9
  const char *v103; // rax
  PTP_TIMER v104; // rcx
  __int64 v105; // rdx
  const char *v106; // rax
  PTP_TIMER v107; // rax
  HANDLE v108; // rax
  PHKEY phkResult; // [rsp+40h] [rbp-198h]
  unsigned int v110; // [rsp+80h] [rbp-158h] BYREF
  WCHAR *v111; // [rsp+88h] [rbp-150h]
  HKEY hKey; // [rsp+90h] [rbp-148h] BYREF
  DWORD cchName; // [rsp+98h] [rbp-140h] BYREF
  int k; // [rsp+9Ch] [rbp-13Ch]
  wchar_t *String; // [rsp+A0h] [rbp-138h] BYREF
  DWORD Type; // [rsp+A8h] [rbp-130h] BYREF
  PTP_TIMER **v117; // [rsp+B0h] [rbp-128h]
  PTP_TIMER *v118; // [rsp+B8h] [rbp-120h] BYREF
  DWORD i; // [rsp+C0h] [rbp-118h]
  wchar_t *v120; // [rsp+C8h] [rbp-110h]
  HKEY v121; // [rsp+D0h] [rbp-108h] BYREF
  int v122; // [rsp+D8h] [rbp-100h]
  const WCHAR *v123; // [rsp+E0h] [rbp-F8h]
  HKEY v124; // [rsp+E8h] [rbp-F0h] BYREF
  int v125; // [rsp+F0h] [rbp-E8h]
  unsigned int jj; // [rsp+F4h] [rbp-E4h]
  int v127; // [rsp+F8h] [rbp-E0h]
  int v128; // [rsp+FCh] [rbp-DCh]
  int v129; // [rsp+100h] [rbp-D8h]
  wchar_t *v130; // [rsp+108h] [rbp-D0h]
  PTP_TIMER **v131; // [rsp+110h] [rbp-C8h]
  WCHAR SubKey[56]; // [rsp+120h] [rbp-B8h] BYREF

  v2 = a2;
  v117 = a2;
  v3 = a1;
  v123 = a1;
  v131 = a2;
  v110 = 160;
  hKey = 0LL;
  v121 = 0LL;
  v124 = 0LL;
  v4 = 0LL;
  String = 0LL;
  v120 = 0LL;
  v111 = (WCHAR *)&pPassword;
  v5 = a1 != 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = (PTP_TIMER *)HeapAlloc(ProcessHeap, 8u, 0x58uLL);
  v8 = v7;
  v118 = v7;
  if ( !v7 )
  {
    v94 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_154;
    }
    v95 = 14LL;
    v96 = 88LL;
    goto LABEL_153;
  }
  *(_DWORD *)v7 = 88;
  v7[10] = 0LL;
  v9 = TpAllocTimer(v7 + 10, HungSubscriberWarningCallback, v7, 0LL);
  if ( v9 < 0
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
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
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 16LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids, result);
      result = v110;
    }
    v111 = (WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\Winlogon\\Notifications";
    goto LABEL_289;
  }
  result = RegOpenKeyExW(hKey, L"Components", 0, 9u, &v121);
  v110 = result;
  if ( result )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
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
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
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
    if ( v11 == (CMachine *)&WPP_GLOBAL_Control || (*((_BYTE *)v11 + 28) & 1) == 0 || !*((_BYTE *)v11 + 25) )
      goto LABEL_181;
    v97 = 19LL;
    goto LABEL_180;
  }
  RegCloseKey(hKey);
  hKey = 0LL;
  v12 = (_DWORD *)v8 + 1;
  result = RegQueryInfoKeyW(v121, 0LL, 0LL, 0LL, (LPDWORD)v8 + 1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v110 = result;
  if ( result )
  {
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_181;
    }
    v97 = 20LL;
LABEL_180:
    WPP_SF_D(*((_QWORD *)v11 + 2), v97, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids, result);
    result = v110;
LABEL_181:
    v111 = SubKey;
    goto LABEL_289;
  }
  v13 = 608 * *v12;
  v14 = GetProcessHeap();
  v15 = (_TP_TIMER *)HeapAlloc(v14, 8u, v13);
  v8[1] = v15;
  if ( !v15 )
  {
    v94 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || !*((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      goto LABEL_154;
    }
    v96 = (unsigned int)(608 * *v12);
    v95 = 21LL;
LABEL_153:
    WPP_SF_D(*((_QWORD *)v94 + 2), v95, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids, v96);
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
    if ( v17 >= *((_DWORD *)v8 + 1) )
    {
      *((_DWORD *)v8 + 4) = 14;
      v40 = GetProcessHeap();
      v41 = (_TP_TIMER *)HeapAlloc(v40, 8u, 0xE0uLL);
      v8[3] = v41;
      if ( !v41 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            33LL,
            &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
            (unsigned int)(16 * *((_DWORD *)v8 + 4)));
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
      if ( v42 >= *((_DWORD *)v8 + 4) )
        goto LABEL_148;
      if ( v43 != (CMachine *)&WPP_GLOBAL_Control && (*((_BYTE *)v43 + 28) & 1) != 0 && *((_BYTE *)v43 + 25) >= 5u )
        WPP_SF_SS(
          *((_QWORD *)v43 + 2),
          34,
          (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
          (_DWORD)v123,
          (__int64)(&off_1400A20C0)[v42]);
      v44 = (LPCWSTR *)&(&off_1400A20C0)[v42];
      result = RegQueryValueExW(v124, *v44, 0LL, &Type, 0LL, &cchName);
      v110 = result;
      if ( result == 2 )
      {
        v43 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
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
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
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
          v61 = *((_DWORD *)v118 + 1) == v60;
          if ( *((_DWORD *)v118 + 1) <= v60 )
            break;
          v62 = j;
          v58 = (wchar_t **)((PTP_TIMER)((char *)v118[1] + 608 * v60) - (PTP_TIMER)j);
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
            v61 = *((_DWORD *)v118 + 1) == v60;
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
          v88 = 608LL * v60;
          v89 = (__int64)v118[1] + v88;
          v90 = 1 << v42;
          v91 = *(_DWORD *)(v89 + 548);
          if ( (v91 & (1 << v42)) != 0 )
          {
            *(_DWORD *)(v89 + 548) = v91 & ~v90;
            v122 = ++v51;
          }
          else
          {
            v107 = v118[1];
            v58 = (wchar_t **)&WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              WPP_SF_SS(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                37,
                (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
                v89,
                (__int64)(&off_1400A20C0)[v42]);
              v107 = v118[1];
            }
            *(_DWORD *)((char *)v107 + v88 + 552) |= v90;
          }
        }
      }
      v66 = GetProcessHeap();
      HeapFree(v66, 0, v57);
      v67 = 0;
      k = 0;
      while ( v67 < *((_DWORD *)v118 + 1) )
      {
        v68 = *((_DWORD *)v118[1] + 152 * v67 + 137);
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
             && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
      {
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          38,
          (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
          (unsigned int)(&off_1400A20C0)[v42],
          v16);
      }
      v69 = GetProcessHeap();
      v70 = HeapAlloc(v69, 8u, 8 * v51);
      v8 = v118;
      *((_QWORD *)v118[3] + 2 * v42 + 1) = v70;
      v72 = v8[3];
      if ( !*((_QWORD *)v72 + 2 * v42 + 1) )
      {
        result = 14;
        v110 = 14;
        goto LABEL_266;
      }
      v16 = 0;
      *((_DWORD *)v72 + 4 * v42) = 0;
      for ( m = wcstok(v120, L",", v71); ; m = wcstok(0LL, L",", v73) )
      {
        if ( !m )
        {
          if ( v51 == *((_DWORD *)v8[3] + 4 * v42) )
            goto LABEL_135;
          v43 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LODWORD(phkResult) = *((_DWORD *)v8[3] + 4 * v42);
            WPP_SF_DD(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              44LL,
              &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
              v51,
              phkResult);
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
          v76 = *((_DWORD *)v8 + 1) == v75;
          if ( *((_DWORD *)v8 + 1) <= v75 )
            break;
          v77 = m;
          v73 = (wchar_t **)((PTP_TIMER)((char *)v8[1] + 608 * v75) - (PTP_TIMER)m);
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
            v76 = *((_DWORD *)v8 + 1) == v75;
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
            v92 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
            {
              v93 = 41LL;
LABEL_284:
              WPP_SF_S(*((_QWORD *)v92 + 2), v93, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
              continue;
            }
          }
          else
          {
            for ( n = 0; ; ++n )
            {
              k = n;
              if ( n >= *((_DWORD *)v8 + 1) )
                break;
              v82 = 608LL * n;
              v83 = (__int64)v8[1] + v82;
              v84 = *(_DWORD *)(v83 + 548);
              if ( _bittest(&v84, v42) )
              {
                v73 = (wchar_t **)(2LL * v42);
                *(_QWORD *)(*((_QWORD *)v8[3] + 2 * v42 + 1) + 8LL * (unsigned int)(*((_DWORD *)v8[3] + 4 * v42))++) = v83;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                {
                  WPP_SF_SD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    40,
                    (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
                    (unsigned int)v8[1] + v82,
                    *((_BYTE *)v8[3] + 16 * v42) - 1);
                }
              }
            }
          }
        }
        else
        {
          v85 = 608LL * v75;
          v86 = (__int64)v8[1] + v85;
          v87 = *(_DWORD *)(v86 + 552);
          if ( _bittest(&v87, v42) )
          {
            v92 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              v93 = 43LL;
              goto LABEL_284;
            }
          }
          else
          {
            *(_QWORD *)(*((_QWORD *)v8[3] + 2 * v42 + 1) + 8LL * (unsigned int)(*((_DWORD *)v8[3] + 4 * v42))++) = v86;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
            {
              WPP_SF_SD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                42,
                (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
                v85 + (unsigned int)v8[1],
                *((_BYTE *)v8[3] + 16 * v42) - 1);
            }
          }
        }
      }
    }
    v111 = (WCHAR *)&pPassword;
    cchName = 34;
    v18 = 608LL * v17;
    v19 = RegEnumKeyExW(v121, v17, (LPWSTR)((char *)v8[1] + v18), &cchName, 0LL, 0LL, 0LL, 0LL);
    v110 = v19;
    if ( v19 != 234 && v19 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids, v19);
      }
      v16 = 0;
      goto LABEL_54;
    }
    v20 = RegOpenKeyExW(v121, (LPCWSTR)((char *)v8[1] + v18), 0, 1u, &hKey);
    v110 = v20;
    if ( v20 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_SD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          23,
          (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
          v18 + (unsigned int)v8[1],
          v20);
      }
      *(_WORD *)((char *)v8[1] + v18) = 0;
      v16 = 0;
      goto LABEL_54;
    }
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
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
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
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
      v98 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_38;
      }
      v99 = 28;
LABEL_217:
      WPP_SF_SD(
        *((_QWORD *)v98 + 2),
        v99,
        (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
        v18 + (unsigned int)v8[1],
        v21);
      goto LABEL_37;
    }
    if ( Type != 1 )
    {
      if ( Type != 4 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) )
        {
          WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
        }
        v22 = 1610;
        v110 = 1610;
        goto LABEL_38;
      }
      v21 = RegQueryValueExW(hKey, L"Events", 0LL, &Type, (LPBYTE)v8[1] + v18 + 548, &cchName);
      v22 = v21;
      v110 = v21;
      if ( !v21 )
        goto LABEL_38;
      v98 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_38;
      }
      v99 = 26;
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
          v24 = (wchar_t **)((char *)(&off_1400A20C0)[v26] - (char *)ii);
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
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids);
        }
      }
      *((_DWORD *)v8[1] + 152 * v17 + 137) = v23;
      goto LABEL_37;
    }
LABEL_38:
    if ( v22 || (v31 = (__int64)v8[1] + v18, !*(_DWORD *)(v31 + 548)) )
    {
      v39 = 608LL * v17;
      v16 = 0;
      *(_WORD *)((char *)v8[1] + v39) = 0;
      *(_DWORD *)((char *)v8[1] + v39 + 548) = 0;
      RegCloseKey(hKey);
      hKey = 0LL;
      goto LABEL_54;
    }
    if ( !_wcsicmp((const wchar_t *)v31, L"TermSrv") || !_wcsicmp((const wchar_t *)((char *)v8[1] + v18), L"Profiles") )
      *(_DWORD *)((char *)v8[1] + v18 + 596) = 1;
    if ( !_wcsicmp((const wchar_t *)((char *)v8[1] + v18), L"GPClient") )
    {
      *(_DWORD *)((char *)v8[1] + v18 + 600) = 1;
      *(_DWORD *)((char *)v8[1] + v18 + 596) = 1;
    }
    v32 = RegQueryValueExW(hKey, L"ServiceName", 0LL, &Type, 0LL, &cchName);
    v33 = v32;
    v110 = v32;
    if ( v32 == 2 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        v100 = (__int64)v8[1] + v18;
        v101 = "Yes";
        if ( !*(_DWORD *)(v100 + 596) )
          v101 = "No";
        WPP_SF_Ss(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          29,
          (unsigned int)&WPP_64575ad815483de7bb82d7afdc1a9df2_Traceguids,
          v100,
          (__int64)v101);
      }
      goto LABEL_227;
    }
    if ( v32 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) )
      {
        v102 = (__int64)v8[1] + v18;
        v103 = "Yes";
        if ( !*(_DWORD *)(v102 + 596) )
          v103 = "No";
        WPP_SF_Sls(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          (_DWORD)WPP_GLOBAL_Control,
          (unsigned int)"No",
          v102,
          v33,
          (__int64)v103);
      }
      goto LABEL_227;
    }
    if ( Type == 1 )
      break;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) )
    {
      v105 = (__int64)v8[1] + v18;
      v106 = "Yes";
      if ( !*(_DWORD *)(v105 + 596) )
        v106 = "No";
      WPP_SF_lSs(*((_QWORD *)WPP_GLOBAL_Control + 2), v105, (unsigned int)"No", Type, v105, (__int64)v106);
    }
LABEL_227:
    v104 = v8[1];
    if ( *(_DWORD *)((char *)v104 + v18 + 596) )
    {
      v111 = (WCHAR *)((char *)v104 + 608 * v17);
      result = 1610;
LABEL_230:
      v110 = result;
      v2 = v117;
      goto LABEL_289;
    }
    *((_WORD *)v104 + 304 * v17) = 0;
    *(_DWORD *)((char *)v8[1] + v18 + 548) = 0;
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
  *(_QWORD *)((char *)v8[1] + v18 + 576) = v38;
  if ( *(_QWORD *)((char *)v8[1] + v18 + 576) )
  {
LABEL_53:
    v16 = 0;
    goto LABEL_54;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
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
    v108 = GetProcessHeap();
    HeapFree(v108, 0, v4);
    result = v110;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    result = v110;
  }
  if ( v121 )
  {
    RegCloseKey(v121);
    result = v110;
  }
  if ( v124 )
  {
    RegCloseKey(v124);
    result = v110;
  }
  if ( result )
  {
    NotifyUnloadConfiguration((void **)&v118);
    return v110;
  }
  else
  {
    *v2 = v8;
  }
  return result;
}
