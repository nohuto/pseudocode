/*
 * XREFs of ?s_EnumWindowsProc@CBamThrottleSettings@@CGHPAUHWND__@@J@Z @ 0x100CBFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?AddWindow@CBamThrottleSettings@@AAEJPAUHWND__@@HH@Z @ 0x100CCF00 (-AddWindow@CBamThrottleSettings@@AAEJPAUHWND__@@HH@Z.c)
 *     ?AddProcess@CBamThrottleSettings@@AAEJKHH@Z @ 0x100CCFC2 (-AddProcess@CBamThrottleSettings@@AAEJKHH@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@3@Z @ 0x100CD240 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@.c)
 *     ?_Rehash@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AAE_NE@Z @ 0x100E40F3 (-_Rehash@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pair@$$C.c)
 *     ?_InitBuckets@?$_HashTable@KU?$pair@$$CBK_N@utl@@U?$hash@K@2@U?$equal_to@K@2@V?$allocator@U?$pair@$$CBK_N@utl@@@2@$0A@@utl@@AAEXXZ @ 0x100E41BC (-_InitBuckets@-$_HashTable@KU-$pair@$$CBK_N@utl@@U-$hash@K@2@U-$equal_to@K@2@V-$allocator@U-$pai.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

BOOL __userpurge CBamThrottleSettings::s_EnumWindowsProc@<eax>(HWND hWnd, LPARAM a2)
{
  CBamThrottleSettings *v2; // edi
  HWND v3; // ecx
  int v4; // esi
  signed int LastError; // eax
  int v6; // ecx
  HMONITOR v7; // eax
  HWND ModernAppWindow; // eax
  int v9; // ecx
  bool v10; // zf
  DWORD v11; // esi
  int v12; // ecx
  _DWORD *v13; // eax
  _DWORD *v14; // ebx
  HWND v15; // esi
  int v16; // eax
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  _DWORD *v20; // esi
  unsigned int v21; // edx
  int v22; // eax
  unsigned int v23; // ecx
  void *v24; // ecx
  _DWORD *v25; // eax
  _DWORD *v26; // edx
  unsigned int v27; // eax
  _DWORD *v28; // ecx
  _DWORD *v29; // eax
  char v30; // cl
  char v31; // al
  int v32; // ebx
  int v33; // eax
  int v34; // eax
  void (__thiscall *v35)(_DWORD, CBamThrottleSettings *); // esi
  Microsoft::WRL::Details *v37; // [esp+0h] [ebp-388h]
  volatile int *v38; // [esp+4h] [ebp-384h]
  EVENT_DESCRIPTOR EventDescriptor; // [esp+20h] [ebp-368h] BYREF
  EVENT_DESCRIPTOR v40; // [esp+30h] [ebp-358h] BYREF
  EVENT_DESCRIPTOR v41; // [esp+40h] [ebp-348h] BYREF
  EVENT_DESCRIPTOR v42; // [esp+50h] [ebp-338h] BYREF
  _DWORD v43[3]; // [esp+60h] [ebp-328h] BYREF
  _DWORD *v44; // [esp+6Ch] [ebp-31Ch]
  LONG right; // [esp+74h] [ebp-314h] BYREF
  LONG bottom; // [esp+78h] [ebp-310h] BYREF
  DWORD dwStyle; // [esp+7Ch] [ebp-30Ch] BYREF
  DWORD dwExStyle; // [esp+80h] [ebp-308h] BYREF
  DWORD dwWindowStatus; // [esp+84h] [ebp-304h] BYREF
  int v50; // [esp+88h] [ebp-300h]
  int v51; // [esp+8Ch] [ebp-2FCh] BYREF
  int v52; // [esp+90h] [ebp-2F8h]
  int v53; // [esp+94h] [ebp-2F4h] BYREF
  DWORD v54; // [esp+98h] [ebp-2F0h] BYREF
  int v55; // [esp+9Ch] [ebp-2ECh] BYREF
  int v56; // [esp+A0h] [ebp-2E8h] BYREF
  int v57; // [esp+A4h] [ebp-2E4h] BYREF
  int v58; // [esp+A8h] [ebp-2E0h] BYREF
  int v59; // [esp+ACh] [ebp-2DCh] BYREF
  _DWORD *v60; // [esp+B0h] [ebp-2D8h]
  int v61; // [esp+B4h] [ebp-2D4h] BYREF
  int v62; // [esp+B8h] [ebp-2D0h] BYREF
  DWORD v63; // [esp+BCh] [ebp-2CCh] BYREF
  HWND v64; // [esp+C0h] [ebp-2C8h] BYREF
  DWORD v65; // [esp+C4h] [ebp-2C4h] BYREF
  HWND v66; // [esp+C8h] [ebp-2C0h] BYREF
  int v67; // [esp+CCh] [ebp-2BCh] BYREF
  int v68; // [esp+D0h] [ebp-2B8h] BYREF
  RECT rcWindow; // [esp+D4h] [ebp-2B4h] BYREF
  LONG left; // [esp+E4h] [ebp-2A4h] BYREF
  LONG top; // [esp+E8h] [ebp-2A0h] BYREF
  int v72; // [esp+ECh] [ebp-29Ch]
  DWORD v73; // [esp+F0h] [ebp-298h] BYREF
  DWORD v74; // [esp+F4h] [ebp-294h] BYREF
  char v75; // [esp+FBh] [ebp-28Dh]
  _DWORD *v76; // [esp+FCh] [ebp-28Ch]
  HWND v77; // [esp+100h] [ebp-288h]
  DWORD v78; // [esp+104h] [ebp-284h]
  int v79; // [esp+108h] [ebp-280h]
  int v80; // [esp+10Ch] [ebp-27Ch]
  int v81; // [esp+110h] [ebp-278h]
  int v82; // [esp+114h] [ebp-274h]
  DWORD dwProcessId; // [esp+118h] [ebp-270h] BYREF
  int v84; // [esp+11Ch] [ebp-26Ch]
  unsigned int v85; // [esp+120h] [ebp-268h]
  tagMONITORINFO mi; // [esp+124h] [ebp-264h] BYREF
  tagWINDOWINFO pwi; // [esp+14Ch] [ebp-23Ch] BYREF
  _DWORD v88[68]; // [esp+188h] [ebp-200h] BYREF
  _DWORD v89[28]; // [esp+298h] [ebp-F0h] BYREF
  _DWORD v90[16]; // [esp+308h] [ebp-80h] BYREF
  _DWORD v91[12]; // [esp+348h] [ebp-40h] BYREF
  int v92; // [esp+384h] [ebp-4h]

  v2 = (CBamThrottleSettings *)a2;
  v77 = hWnd;
  GetWindowThreadProcessId(hWnd, &dwProcessId);
  v52 = a2;
  if ( (_DWORD)a2 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  v92 = 0;
  v3 = *(HWND *)(a2 + 160);
  v79 = 1;
  v85 = (unsigned int)v3;
  v80 = v3 == hWnd;
  v4 = 1;
  if ( !IsIconic(hWnd) )
  {
    v43[0] = 18;
    v43[1] = &v59;
    v43[2] = 4;
    if ( !GetWindowCompositionAttribute(hWnd, v43) || !v59 )
      v4 = 0;
  }
  v84 = v4;
  memset(&mi, 0, sizeof(mi));
  memset(&pwi.rcWindow, 0, 56);
  pwi.cbSize = 60;
  if ( !GetWindowInfo(hWnd, &pwi) )
  {
    if ( (unsigned int)dword_10439B58 > 5 )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v53 = LastError;
      v51 = dwProcessId;
      _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        0,
        v6,
        (int)&v51,
        (int)&v53);
    }
    goto LABEL_101;
  }
  if ( (unsigned int)dword_10439B58 <= 5 )
  {
    v72 = &_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata;
  }
  else
  {
    dwWindowStatus = pwi.dwWindowStatus;
    dwExStyle = pwi.dwExStyle;
    dwStyle = pwi.dwStyle;
    bottom = pwi.rcClient.bottom;
    right = pwi.rcClient.right;
    top = pwi.rcClient.top;
    left = pwi.rcClient.left;
    rcWindow = pwi.rcWindow;
    v67 = v80;
    v65 = dwProcessId;
    v88[64] = &dwWindowStatus;
    v88[60] = &dwExStyle;
    v88[56] = &dwStyle;
    v88[52] = &bottom;
    v88[48] = &right;
    v88[44] = &top;
    v88[40] = &left;
    v88[36] = &rcWindow.bottom;
    v88[32] = &rcWindow.right;
    v88[28] = &rcWindow.top;
    v68 = v4;
    v66 = hWnd;
    v88[65] = 0;
    v88[66] = 4;
    v88[67] = 0;
    v88[61] = 0;
    v88[62] = 4;
    v88[63] = 0;
    v88[57] = 0;
    v88[58] = 4;
    v88[59] = 0;
    v88[53] = 0;
    v88[54] = 4;
    v88[55] = 0;
    v88[49] = 0;
    v88[50] = 4;
    v88[51] = 0;
    v88[45] = 0;
    v88[46] = 4;
    v88[47] = 0;
    v88[41] = 0;
    v88[42] = 4;
    v88[43] = 0;
    v88[37] = 0;
    v88[38] = 4;
    v88[39] = 0;
    v88[33] = 0;
    v88[34] = 4;
    v88[35] = 0;
    v88[29] = 0;
    v88[30] = 4;
    v88[31] = 0;
    v88[24] = &rcWindow;
    v88[25] = 0;
    v88[26] = 4;
    v88[20] = &v68;
    v88[16] = &v67;
    v88[12] = &v66;
    v88[8] = &v65;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v88[0] = off_10439B5C;
    v88[27] = 0;
    v88[21] = 0;
    v88[22] = 4;
    v88[23] = 0;
    v88[17] = 0;
    v88[18] = 4;
    v88[19] = 0;
    v88[13] = 0;
    v88[14] = 4;
    v88[15] = 0;
    v88[9] = 0;
    v88[10] = 4;
    v88[11] = 0;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    EventDescriptor.Keyword = 0LL;
    v88[1] = 0;
    v88[2] = *(unsigned __int16 *)off_10439B5C;
    v88[3] = 2;
    v88[4] = dword_10050E0C;
    v88[5] = 0;
    v88[6] = 182;
    v88[7] = 1;
    v72 = &_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata;
    v82 = &_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata;
    EventWriteTransfer(qword_10439B70, &EventDescriptor, 0, 0, 0x11u, (PEVENT_DATA_DESCRIPTOR)v88);
  }
  mi.cbSize = 40;
  v7 = MonitorFromWindow(hWnd, 2u);
  GetMonitorInfoW(v7, &mi);
  if ( v4
    || (pwi.rcWindow.left != pwi.rcWindow.right || pwi.rcWindow.top != pwi.rcWindow.bottom)
    && pwi.rcWindow.right >= 0
    && pwi.rcWindow.bottom >= 0
    && pwi.rcWindow.left <= mi.rcWork.right
    && pwi.rcWindow.top <= mi.rcWork.bottom
    && IsWindowVisible(hWnd) )
  {
    ModernAppWindow = (HWND)GetModernAppWindow(hWnd);
    if ( ModernAppWindow )
    {
      GetWindowThreadProcessId(ModernAppWindow, &v73);
      CBamThrottleSettings::AddProcess((CBamThrottleSettings *)a2, v73, v80, v4);
      if ( (unsigned int)dword_10439B58 > 5 )
      {
        v62 = v73;
        v61 = dwProcessId;
        _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          0,
          v9,
          (int)&v61,
          (int)&v62);
      }
    }
    v10 = *(_DWORD *)(a2 + 104) == 0;
    v78 = dwProcessId;
    v81 = 8;
    if ( v10
      || (v11 = (-1028477387
               * ((-2048144789 * (dwProcessId ^ HIWORD(dwProcessId))) ^ ((-2048144789
                                                                        * (dwProcessId ^ HIWORD(dwProcessId))) >> 13))) ^ ((-1028477387 * ((-2048144789 * (dwProcessId ^ HIWORD(dwProcessId))) ^ ((-2048144789 * (dwProcessId ^ HIWORD(dwProcessId))) >> 13))) >> 16),
          v12 = *(_DWORD *)(a2 + 104) + 8 * (v11 & ((v81 << *(_BYTE *)(a2 + 112)) - 1)),
          (v13 = *(_DWORD **)v12) == 0)
      || (v76 = **(_DWORD ***)(v12 + 4), v13 == v76) )
    {
LABEL_36:
      v13 = (_DWORD *)(a2 + 96);
    }
    else
    {
      while ( 1 )
      {
        if ( v13[2] >= v11 )
        {
          if ( v13[2] > v11 )
            goto LABEL_36;
          if ( dwProcessId == v13[3] )
            break;
        }
        v13 = (_DWORD *)*v13;
        if ( v13 == v76 )
          goto LABEL_36;
      }
    }
    if ( v13 != (_DWORD *)(a2 + 96) )
    {
      v10 = *(_DWORD *)(a2 + 148) == 0;
      v14 = (_DWORD *)v13[4];
      v60 = v14;
      if ( v10 )
      {
        if ( !v84 )
        {
          v14[2] = 1;
          goto LABEL_43;
        }
      }
      else if ( !v84 )
      {
        goto LABEL_43;
      }
      v14[1] = 1;
LABEL_43:
      v15 = v77;
      if ( (HWND)v85 == v77 )
        v14[3] = 1;
      goto LABEL_45;
    }
    v14 = operator new(0x10u, (const struct std::nothrow_t *)std::nothrow);
    if ( v14 )
    {
      if ( *(_DWORD *)(a2 + 148) || v84 )
      {
        v14[1] = v84;
        v19 = v80;
        v14[2] = 0;
        v14[3] = v19;
      }
      else
      {
        v14[1] = 0;
        v18 = v80;
        v14[2] = 1;
        v14[3] = v18;
      }
    }
    else
    {
      v14 = 0;
    }
    v60 = v14;
    if ( !v14 )
    {
      v15 = v77;
      v16 = -2147024882;
      goto LABEL_46;
    }
    LOBYTE(v92) = 0;
    v20 = 0;
    v75 = 0;
    v50 = 0;
    v44 = 0;
    v21 = (-1028477387 * ((-2048144789 * (v78 ^ HIWORD(v78))) ^ ((-2048144789 * (v78 ^ HIWORD(v78))) >> 13))) ^ ((-1028477387 * ((-2048144789 * (v78 ^ HIWORD(v78))) ^ ((-2048144789 * (v78 ^ HIWORD(v78))) >> 13))) >> 16);
    v22 = a2 + 96;
    v85 = v81 << *(_BYTE *)(a2 + 112);
    v23 = v85;
    v76 = (_DWORD *)v21;
    v82 = v21 & (v85 - 1);
    v10 = *(_DWORD *)(a2 + 104) == 0;
    v85 = *(_DWORD *)(a2 + 104);
    v2 = (CBamThrottleSettings *)a2;
    if ( v10 )
    {
      if ( v23 > 0x1FFFFFFF )
      {
        v24 = 0;
      }
      else
      {
        v24 = operator new(8 * v23, (const struct std::nothrow_t *)std::nothrow);
        v22 = a2 + 96;
      }
      *(_DWORD *)(v22 + 8) = v24;
      if ( !v24 )
        goto LABEL_79;
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_InitBuckets(v22);
    }
    else if ( *(_DWORD *)(v85 + 8 * v82) )
    {
      v20 = *(_DWORD **)(v85 + 8 * v82);
      v82 = **(_DWORD **)(v85 + 8 * v82 + 4);
      if ( v20 != (_DWORD *)v82 )
      {
        while ( 1 )
        {
          if ( v20[2] >= v21 )
          {
            if ( v20[2] > v21 )
              goto LABEL_69;
            if ( v78 == v20[3] )
              break;
          }
          v20 = (_DWORD *)*v20;
          if ( v20 == (_DWORD *)v82 )
            goto LABEL_69;
        }
LABEL_79:
        v44 = v20;
        if ( v20 )
        {
          v31 = 0;
LABEL_82:
          v15 = v77;
          if ( !v31 )
          {
LABEL_45:
            v16 = 0;
            goto LABEL_46;
          }
          v16 = -2147024882;
LABEL_46:
          if ( (unsigned int)dword_10439B58 <= 5 )
          {
            v32 = v84;
          }
          else
          {
            if ( v14 )
              v17 = v14[2];
            else
              v17 = 0;
            v58 = v16;
            v55 = v80;
            v54 = v78;
            v32 = v84;
            v89[24] = &v58;
            v89[20] = &v57;
            v89[16] = &v56;
            v89[12] = &v55;
            v89[8] = &v54;
            *(_DWORD *)&v41.Level = 5;
            v89[0] = off_10439B5C;
            v57 = v17;
            v56 = v84;
            v89[25] = 0;
            v89[26] = 4;
            v89[27] = 0;
            v89[21] = 0;
            v89[22] = 4;
            v89[23] = 0;
            v89[17] = 0;
            v89[18] = 4;
            v89[19] = 0;
            v89[13] = 0;
            v89[14] = 4;
            v89[15] = 0;
            v89[9] = 0;
            v89[10] = 4;
            v89[11] = 0;
            *(_DWORD *)&v41.Id = 184549376;
            v41.Keyword = 0LL;
            v89[1] = 0;
            v89[2] = *(unsigned __int16 *)off_10439B5C;
            v89[3] = 2;
            v89[4] = dword_10050D18;
            v89[5] = 0;
            v89[6] = 58;
            v89[7] = 1;
            v74 = v72;
            EventWriteTransfer(qword_10439B70, &v41, 0, 0, 7u, (PEVENT_DATA_DESCRIPTOR)v89);
          }
          if ( (pwi.dwStyle & 0x1000000) != 0
            && pwi.rcWindow.left <= mi.rcWork.left
            && pwi.rcWindow.top <= mi.rcWork.top
            && pwi.rcWindow.right >= mi.rcWork.right
            && pwi.rcWindow.bottom >= mi.rcWork.bottom )
          {
            *((_DWORD *)v2 + 37) = 1;
            if ( !*((_DWORD *)v2 + 39) )
              *((_DWORD *)v2 + 39) = v15;
            if ( (unsigned int)dword_10439B58 > 5 )
            {
              v74 = dwProcessId;
              v91[8] = &v74;
              *(_DWORD *)&v40.Level = 5;
              v91[0] = off_10439B5C;
              v91[9] = 0;
              v91[10] = 4;
              v91[11] = 0;
              *(_DWORD *)&v40.Id = 184549376;
              v40.Keyword = 0LL;
              v91[1] = 0;
              v91[2] = *(unsigned __int16 *)off_10439B5C;
              v91[3] = 2;
              v91[4] = &byte_10050D8F;
              v91[5] = 0;
              v91[6] = 22;
              v91[7] = 1;
              v50 = &_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata;
              EventWriteTransfer(qword_10439B70, &v40, 0, 0, 3u, (PEVENT_DATA_DESCRIPTOR)v91);
            }
            v33 = *((_DWORD *)v2 + 44);
            if ( v33 )
            {
LABEL_100:
              CBamThrottleSettings::AddWindow(v2, v15, v32, v80);
              goto LABEL_101;
            }
            v79 = 0;
          }
          else
          {
            v33 = *((_DWORD *)v2 + 44);
          }
          if ( !v33 )
            goto LABEL_101;
          goto LABEL_100;
        }
LABEL_81:
        v31 = 1;
        goto LABEL_82;
      }
    }
LABEL_69:
    v25 = operator new(0x14u, (const struct std::nothrow_t *)std::nothrow);
    v26 = v25;
    v82 = (int)v25;
    if ( !v25 )
      goto LABEL_81;
    v25[3] = v78;
    v27 = (unsigned int)v76;
    v26[4] = v14;
    v26[2] = v27;
    v81 <<= *(_BYTE *)(a2 + 112);
    v28 = (_DWORD *)(*(_DWORD *)(a2 + 104) + 8 * (v27 & (v81 - 1)));
    if ( !v20 )
    {
      *v28 = v26;
      v20 = (_DWORD *)(a2 + 96);
LABEL_75:
      v28[1] = v26;
      goto LABEL_76;
    }
    if ( (_DWORD *)*v28 == v20 )
    {
      *v28 = v26;
    }
    else if ( *(_DWORD **)v28[1] == v20 )
    {
      goto LABEL_75;
    }
LABEL_76:
    v29 = (_DWORD *)v20[1];
    v26[1] = v29;
    *v26 = v20;
    *v29 = v26;
    v20[1] = v26;
    ++*(_DWORD *)(a2 + 108);
    v30 = *(_BYTE *)(a2 + 112);
    if ( (unsigned int)*(unsigned __int8 *)(a2 + 113) < *(_DWORD *)(a2 + 108) >> v30 )
      utl::_HashTable<unsigned long,utl::pair<unsigned long const,bool>,utl::hash<unsigned long>,utl::equal_to<unsigned long>,utl::allocator<utl::pair<unsigned long const,bool>>,0>::_Rehash(v30 + 1);
    v20 = (_DWORD *)v82;
    goto LABEL_79;
  }
  if ( (unsigned int)dword_10439B58 > 5 )
  {
    v63 = dwProcessId;
    v90[12] = &v64;
    v90[8] = &v63;
    *(_DWORD *)&v42.Level = 5;
    v90[0] = off_10439B5C;
    v64 = hWnd;
    v90[13] = 0;
    v90[14] = 4;
    v90[15] = 0;
    v90[9] = 0;
    v90[10] = 4;
    v90[11] = 0;
    *(_DWORD *)&v42.Id = 184549376;
    v42.Keyword = 0LL;
    v90[1] = 0;
    v90[2] = *(unsigned __int16 *)off_10439B5C;
    v90[3] = 2;
    v90[4] = byte_10050DB1;
    v90[5] = 0;
    v90[6] = 28;
    v90[7] = 1;
    v74 = &_TraceLoggingMetadataEnd - (const UINT8 *)&_TraceLoggingMetadata;
    EventWriteTransfer(qword_10439B70, &v42, 0, 0, 4u, (PEVENT_DATA_DESCRIPTOR)v90);
  }
LABEL_101:
  v92 = -1;
  v34 = *(_DWORD *)v2;
  v52 = 0;
  v35 = *(void (__thiscall **)(_DWORD, CBamThrottleSettings *))(v34 + 8);
  if ( (char *)v35 == (char *)&Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::Release )
  {
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference(v37, v38) )
    {
      (*(void (__thiscall **)(_DWORD *, int))(*((_DWORD *)v2 + 5) + 32))((_DWORD *)v2 + 5, 1);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
          *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
          Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  else
  {
    v35(v35, v2);
  }
  return v79;
}
