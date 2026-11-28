/*
 * XREFs of ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AAEXXZ @ 0x698F7B5A (-_WaitForCallbacks@CChangeNotify@@AAEXXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?v_SendNotification@CRegisteredClient@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993BDE0 (-v_SendNotification@CRegisteredClient@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z.c)
 *     ?IsDead@CRegisteredClient@@UBEHXZ @ 0x6993C1D0 (-IsDead@CRegisteredClient@@UBEHXZ.c)
 *     ?Flush@FileSystemInterruptSource@@UAGJXZ @ 0x6993D770 (-Flush@FileSystemInterruptSource@@UAGJXZ.c)
 *     ?_FlushNow@CCollapsingClient@@AAEJH@Z @ 0x6993D9AA (-_FlushNow@CCollapsingClient@@AAEJH@Z.c)
 *     ?IsValid@CHANGEEVENT@@QBEHXZ @ 0x6993DB40 (-IsValid@CHANGEEVENT@@QBEHXZ.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69941250 (-SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_OnChangeRegistration@CChangeNotify@@AAEJPAXK@Z @ 0x69944917 (-_OnChangeRegistration@CChangeNotify@@AAEJPAXK@Z.c)
 *     ?_DeregisterClientByID@CChangeNotify@@AAEHIKK@Z @ 0x69946552 (-_DeregisterClientByID@CChangeNotify@@AAEHIKK@Z.c)
 *     ?SetFlush@CChangeNotify@@QAEXW4FLUSH@@@Z @ 0x69946738 (-SetFlush@CChangeNotify@@QAEXW4FLUSH@@@Z.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     ?_FreshenUp@CChangeNotify@@AAEXXZ @ 0x69964531 (-_FreshenUp@CChangeNotify@@AAEXXZ.c)
 *     __GetInterruptItem@8 @ 0x69977C81 (__GetInterruptItem@8.c)
 *     ?_OnDeviceBroadcast@CChangeNotify@@AAEXKPAU_DEV_BROADCAST_HANDLE@@@Z @ 0x699784F3 (-_OnDeviceBroadcast@CChangeNotify@@AAEXKPAU_DEV_BROADCAST_HANDLE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __aulldiv @ 0x699A8070 (__aulldiv.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?RefreshInterruptHandle@CChangeNotify@@AAEXK@Z @ 0x69AB3DDD (-RefreshInterruptHandle@CChangeNotify@@AAEXK@Z.c)
 *     ?RefreshInterruptOplock@CChangeNotify@@AAEXK@Z @ 0x69AB3F11 (-RefreshInterruptOplock@CChangeNotify@@AAEXK@Z.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AAEXXZ @ 0x69AB4AA6 (-_FlushDelayNotifications@CChangeNotify@@AAEXXZ.c)
 */

int __stdcall CChangeNotify::s_WndProc(HWND hWnd, UINT Msg, WPARAM pData)
{
  LONG WindowLongW; // eax
  int result; // eax
  CChangeNotify *v5; // ecx
  _DWORD *v6; // esi
  FileSystemInterruptSource *v7; // ecx
  int (__stdcall *v8)(FileSystemInterruptSource *__hidden); // edi
  _DWORD *v9; // eax
  int v10; // ecx
  _DWORD *v11; // ebx
  int v12; // eax
  bool v13; // zf
  int v14; // edx
  LONG v15; // edi
  _DWORD *v16; // esi
  _DWORD *v17; // eax
  int v18; // eax
  int v19; // ecx
  int (__thiscall *v20)(CRegisteredClient *__hidden); // edi
  int v21; // eax
  HWND v22; // eax
  int (__thiscall *v23)(CRegisteredClient *__hidden); // edi
  struct _DPA *v25; // eax
  struct CNotifyEvent *v26; // edi
  int IsDead; // eax
  CHANGEEVENT *v28; // eax
  CHANGEEVENT *v29; // esi
  _DWORD *v30; // eax
  _DWORD *v31; // ebx
  int v32; // eax
  int v33; // eax
  unsigned __int16 *v34; // ecx
  int v35; // edx
  int v36; // eax
  unsigned __int16 *v37; // ecx
  unsigned int v38; // esi
  int v39; // edx
  int v40; // eax
  ULONGLONG v41; // rax
  unsigned int v42; // esi
  unsigned int v43; // eax
  unsigned int v44; // ecx
  unsigned int v45; // edx
  unsigned __int64 v46; // kr10_8
  int v47; // eax
  CHANGEEVENT *v48; // eax
  CHANGEEVENT *v49; // esi
  _DWORD *v50; // eax
  _DWORD *v51; // ebx
  CHANGEEVENT *v52; // ecx
  int v53; // eax
  int v54; // eax
  int v55; // esi
  int v56; // eax
  int v57; // eax
  int v58; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v59; // ecx
  struct _ITEMIDLIST_ABSOLUTE *v60; // eax
  ULONGLONG TickCount64; // kr18_8
  unsigned int v62; // edx
  unsigned __int64 v63; // kr28_8
  int v64; // eax
  unsigned int v65; // eax
  unsigned int v66; // kr08_4
  int v67; // ecx
  HWND v68; // [esp+0h] [ebp-60h]
  _BYTE v69[12]; // [esp+4h] [ebp-5Ch]
  LONG StackCookie; // [esp+14h] [ebp-4Ch]
  int StackCookie_4; // [esp+18h] [ebp-48h]
  int StackCookie_4a; // [esp+18h] [ebp-48h]
  int StackCookie_4b; // [esp+18h] [ebp-48h]
  int v74; // [esp+1Ch] [ebp-44h]
  int v75; // [esp+1Ch] [ebp-44h]
  unsigned int v76; // [esp+1Ch] [ebp-44h]
  int (__thiscall *v77)(CRegisteredClient *); // [esp+20h] [ebp-40h]
  void (__thiscall *v78)(CRegisteredClient *, const struct CNotifyEvent *, int, void (__stdcall *)(HWND, unsigned int, unsigned int, int)); // [esp+20h] [ebp-40h]
  int v79; // [esp+20h] [ebp-40h]
  _WORD *v80; // [esp+28h] [ebp-38h]
  int v81; // [esp+2Ch] [ebp-34h]
  int v82; // [esp+30h] [ebp-30h]
  struct _ITEMIDLIST_ABSOLUTE *v83; // [esp+34h] [ebp-2Ch] BYREF
  struct CNotifyEvent *v84; // [esp+38h] [ebp-28h] BYREF
  LPVOID pv; // [esp+3Ch] [ebp-24h] BYREF
  void *v86; // [esp+40h] [ebp-20h] BYREF
  UINT fuFlags; // [esp+44h] [ebp-1Ch] BYREF
  char v88[20]; // [esp+48h] [ebp-18h] BYREF

  fuFlags = HIDWORD(pData);
  WindowLongW = GetWindowLongW(hWnd, 0);
  StackCookie = WindowLongW;
  if ( Msg == 1027 )
  {
    v48 = (CHANGEEVENT *)SHLockSharedEx(pData, HIDWORD(pData), 0);
    v49 = v48;
    if ( v48 )
    {
      if ( CHANGEEVENT::IsValid(v48) )
      {
        *(_DWORD *)v69 = 16;
        v50 = LocalAlloc(0x40u, *(SIZE_T *)v69);
        v51 = v50;
        if ( v50 )
        {
          *v50 = -1161905474;
          v52 = v49;
          v50[3] = v49;
          v53 = *((_DWORD *)v49 + 6);
          if ( v53 )
            v51[1] = (char *)v49 + v53;
          v54 = *((_DWORD *)v49 + 7);
          if ( v54 )
            v51[2] = (char *)v49 + v54;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          {
            McTemplateU0q_EtwEventWriteTransfer(*((_DWORD *)v49 + 3));
            v52 = (CHANGEEVENT *)v51[3];
          }
          pv = 0;
          v83 = 0;
          v55 = *((_DWORD *)v52 + 4) & 0x3000;
          v82 = v55 != 4096 ? 200 : 160;
          v79 = v55 != 4096 ? 184 : 144;
          v75 = v55 != 4096 ? 208 : 168;
          *(_QWORD *)(v75 + StackCookie) = GetTickCount64();
          if ( (*(_DWORD *)(v51[3] + 12) & 0xC05C000) != 0 )
            goto LABEL_151;
          v81 = v51[2];
          v80 = (_WORD *)v51[1];
          if ( v80 )
          {
            v84 = 0;
            if ( (int)CDesktopFolder_CreateInstanceWithBindContext(
                        0,
                        0,
                        &_GUID_000214e6_0000_0000_c000_000000000046,
                        &v86) >= 0 )
            {
              v56 = *(_DWORD *)v86;
              if ( *v80 )
                v57 = (*(int (__thiscall **)(_DWORD, void *, _WORD *, _DWORD, GUID *, struct CNotifyEvent **))(v56 + 20))(
                        *(_DWORD *)(v56 + 20),
                        v86,
                        v80,
                        0,
                        &_GUID_388eed6a_df36_4009_b5ea_609d3309cc5d,
                        &v84);
              else
                v57 = (*(int (__thiscall **)(_DWORD, void *, GUID *, struct CNotifyEvent **))v56)(
                        *(_DWORD *)v56,
                        v86,
                        &_GUID_388eed6a_df36_4009_b5ea_609d3309cc5d,
                        &v84);
              StackCookie_4b = v57;
              if ( v57 >= 0 && !v84 )
                StackCookie_4b = -2147467259;
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v86 + 8))(*(_DWORD *)(*(_DWORD *)v86 + 8), v86);
              if ( StackCookie_4b >= 0 )
              {
                (*(void (__thiscall **)(_DWORD, struct CNotifyEvent *, LPVOID *))(*(_DWORD *)v84 + 12))(
                  *(_DWORD *)(*(_DWORD *)v84 + 12),
                  v84,
                  &pv);
                (*(void (__thiscall **)(_DWORD, struct CNotifyEvent *))(*(_DWORD *)v84 + 8))(
                  *(_DWORD *)(*(_DWORD *)v84 + 8),
                  v84);
              }
            }
          }
          v58 = v81;
          if ( v81 )
          {
            _GetInterruptItem(v81, (unsigned int)&v83);
            v58 = v81;
          }
          if ( v80 && v58 )
          {
            v59 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
            v60 = v83;
            if ( pv )
            {
              if ( v83 )
                goto LABEL_153;
            }
            else if ( !v83 )
            {
LABEL_153:
              if ( !v60 )
                v60 = (struct _ITEMIDLIST_ABSOLUTE *)v51[2];
              if ( !v59 )
                v59 = (const struct _ITEMIDLIST_ABSOLUTE *)v51[1];
              CChangeNotify::NotifyEvent(
                (CChangeNotify *)StackCookie,
                *(_DWORD *)(v51[3] + 12),
                *(_DWORD *)(v51[3] + 16),
                v59,
                v60,
                *(_DWORD *)(v51[3] + 20));
              TickCount64 = GetTickCount64();
              v62 = *(_DWORD *)(v75 + StackCookie);
              v76 = *(_DWORD *)(v75 + StackCookie + 4);
              if ( TickCount64 >= __PAIR64__(v76, v62) )
              {
                v63 = TickCount64 - __PAIR64__(v76, v62) + *(_QWORD *)(v79 + StackCookie);
                if ( v63 < *(_QWORD *)(v79 + StackCookie) )
                {
                  v64 = -2147024362;
                  v63 = -1LL;
                }
                else
                {
                  v64 = 0;
                }
                *(_QWORD *)(v79 + StackCookie) = v63;
                if ( v64 >= 0 )
                {
                  v65 = *(_DWORD *)(v82 + StackCookie + 4);
                  v66 = *(_DWORD *)(v82 + StackCookie);
                  *(_QWORD *)(v82 + StackCookie) = __PAIR64__(v65, v66) + 1;
                  *(_QWORD *)((v55 != 4096 ? 192 : 152) + StackCookie) = *(_QWORD *)(v79 + StackCookie)
                                                                       / (__PAIR64__(v65, v66) + 1);
                }
              }
              CoTaskMemFree(pv);
              CoTaskMemFree(v83);
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
                McGenEventWrite_EtwEventWriteTransfer(
                  v67,
                  (const EVENT_DESCRIPTOR *)Shell32_SHChangeNotify_Notify_NotifyThread_Stop,
                  v67,
                  1u,
                  (PEVENT_DATA_DESCRIPTOR)v88);
              SHUnlockShared((void *)v51[3]);
              LocalFree(v51);
              SHFreeShared((HANDLE)pData, fuFlags);
              return 1;
            }
            CoTaskMemFree(pv);
            pv = 0;
            CoTaskMemFree(v83);
            v60 = 0;
            v83 = 0;
          }
          else
          {
LABEL_151:
            v60 = v83;
          }
          v59 = (const struct _ITEMIDLIST_ABSOLUTE *)pv;
          goto LABEL_153;
        }
      }
      SHUnlockShared(v49);
    }
    SHFreeShared((HANDLE)pData, fuFlags);
    return 1;
  }
  if ( Msg == 1030 )
  {
    StackCookie_4a = 0;
    v28 = (CHANGEEVENT *)SHLockSharedEx(pData, HIDWORD(pData), 0);
    v29 = v28;
    if ( v28 )
    {
      if ( CHANGEEVENT::IsValid(v28) )
      {
        *(_DWORD *)v69 = 16;
        v30 = LocalAlloc(0x40u, *(SIZE_T *)v69);
        v31 = v30;
        if ( v30 )
        {
          *v30 = -1161905474;
          v30[3] = v29;
          v32 = *((_DWORD *)v29 + 6);
          if ( v32 )
            v31[1] = (char *)v29 + v32;
          v33 = *((_DWORD *)v29 + 7);
          if ( v33 )
            v31[2] = (char *)v29 + v33;
          if ( v29 && CHANGEEVENT::IsValid(v29) )
          {
            v34 = (unsigned __int16 *)v31[1];
            v35 = 0;
            if ( v34 )
            {
              v35 = 2;
              do
              {
                v36 = *v34;
                if ( !(_WORD)v36 )
                  break;
                v35 += v36;
                v34 = (unsigned __int16 *)((char *)v34 + v36);
              }
              while ( v34 );
            }
            v37 = (unsigned __int16 *)v31[2];
            v38 = (v35 + 7) & 0xFFFFFFF8;
            v39 = 0;
            if ( v37 )
            {
              v39 = 2;
              do
              {
                v40 = *v37;
                if ( !(_WORD)v40 )
                  break;
                v39 += v40;
                v37 = (unsigned __int16 *)((char *)v37 + v40);
              }
              while ( v37 );
            }
            if ( v39 + v38 + 48 == *(_DWORD *)(v31[3] + 4) )
            {
              *(_QWORD *)(StackCookie + 128) = GetTickCount64();
              StackCookie_4a = CChangeNotify::SuspendResume(*(_DWORD *)(v31[3] + 16), v31[1], 1);
              v41 = GetTickCount64();
              v42 = v41;
              v43 = HIDWORD(v41);
              v44 = *(_DWORD *)(StackCookie + 128);
              v45 = *(_DWORD *)(StackCookie + 132);
              if ( __PAIR64__(v43, v42) >= __PAIR64__(v45, v44) )
              {
                v46 = __PAIR64__(v43, v42) - __PAIR64__(v45, v44) + *(_QWORD *)(StackCookie + 104);
                if ( v46 < *(_QWORD *)(StackCookie + 104) )
                {
                  v47 = -2147024362;
                  v46 = -1LL;
                }
                else
                {
                  v47 = 0;
                }
                *(_QWORD *)(StackCookie + 104) = v46;
                if ( v47 >= 0 )
                {
                  ++*(_QWORD *)(StackCookie + 120);
                  *(_QWORD *)(StackCookie + 112) = v46 / *(_QWORD *)(StackCookie + 120);
                }
              }
            }
          }
          SHUnlockShared((void *)v31[3]);
          LocalFree(v31);
          SHFreeShared((HANDLE)pData, fuFlags);
          return StackCookie_4a;
        }
      }
      SHUnlockShared(v29);
    }
    SHFreeShared((HANDLE)pData, fuFlags);
    return 0;
  }
  if ( Msg != 275 )
  {
    if ( Msg >= 0x113 )
    {
      if ( Msg > 0x401 )
      {
        switch ( Msg )
        {
          case 0x402u:
          case 0x409u:
            result = CChangeNotify::_DeregisterClientByID((CChangeNotify *)WindowLongW, Msg, pData, HIDWORD(pData));
            break;
          case 0x404u:
            goto LABEL_24;
          case 0x407u:
            return 0;
          case 0x408u:
            SHCreateThread(_AutorunPromptThreadProc, (void *)pData, 0x28u, 0);
            return 0;
          case 0x40Au:
            CChangeNotify::_FlushDelayNotifications((CChangeNotify *)WindowLongW);
            return 0;
          case 0x40Cu:
            CChangeNotify::RefreshInterruptHandle((CChangeNotify *)WindowLongW, pData);
            return 0;
          default:
            return DefWindowProcW(hWnd, Msg, pData, *(LPARAM *)&v69[4]);
        }
        return result;
      }
      if ( Msg == 1025 )
        return CChangeNotify::_OnChangeRegistration((CChangeNotify *)WindowLongW, (void *)pData, HIDWORD(pData));
      if ( Msg == 537 )
      {
        CChangeNotify::_OnDeviceBroadcast(
          (CChangeNotify *)WindowLongW,
          pData,
          (struct _DEV_BROADCAST_HANDLE *)HIDWORD(pData));
        return 0;
      }
    }
    return DefWindowProcW(hWnd, Msg, pData, *(LPARAM *)&v69[4]);
  }
  if ( (_DWORD)pData == 3 )
  {
    *(_DWORD *)v69 = 3;
    KillTimer(*(HWND *)(WindowLongW + 12), *(UINT_PTR *)v69);
    CoFreeUnusedLibraries();
    RtlFlushHeaps();
    *(_BYTE *)(StackCookie + 60) = 0;
    return 0;
  }
  if ( (_DWORD)pData == 2 )
  {
    v5 = (CChangeNotify *)WindowLongW;
    goto LABEL_20;
  }
  if ( (unsigned int)pData >= 4 )
  {
    CChangeNotify::RefreshInterruptOplock((CChangeNotify *)WindowLongW, pData);
    return 0;
  }
LABEL_24:
  ++*(_DWORD *)(WindowLongW + 48);
  *(_DWORD *)v69 = 1;
  v68 = *(HWND *)(WindowLongW + 12);
  *(_DWORD *)(WindowLongW + 56) = 0;
  KillTimer(v68, *(UINT_PTR *)v69);
  v6 = 0;
  while ( 1 )
  {
    if ( v6 )
    {
      v6 = (_DWORD *)*v6;
    }
    else
    {
      if ( StackCookie == -32 )
        break;
      v6 = *(_DWORD **)(StackCookie + 32);
    }
    if ( !v6 )
      break;
    v7 = (FileSystemInterruptSource *)v6[1];
    v8 = *(int (__stdcall **)(FileSystemInterruptSource *__hidden))(*(_DWORD *)v7 + 24);
    if ( v8 == FileSystemInterruptSource::Flush )
      FileSystemInterruptSource::Flush(v7);
    else
      ((void (__thiscall *)(_DWORD, FileSystemInterruptSource *))v8)(*(_DWORD *)(*(_DWORD *)v7 + 24), v7);
  }
  v9 = (_DWORD *)(StackCookie + 40);
  v84 = 0;
  v86 = (void *)(StackCookie + 40);
  do
  {
    v10 = 0;
    v11 = 0;
LABEL_35:
    StackCookie_4 = v10;
    while ( 1 )
    {
      if ( v11 )
      {
        v11 = (_DWORD *)*v11;
      }
      else
      {
        if ( !v9 )
          break;
        v11 = (_DWORD *)*v9;
      }
      if ( !v11 )
        break;
      (*(void (__thiscall **)(_DWORD *))(v11[1] + 28))(v11 + 1);
      v12 = CCollapsingClient::_FlushNow((CCollapsingClient *)(v11 + 1), 1);
      v10 = StackCookie_4;
      v13 = v12 == 0;
      v9 = v86;
      v11[11] = 0;
      if ( v13 )
      {
        v10 = 1;
        goto LABEL_35;
      }
    }
    v14 = (int)v84 + 1;
    v84 = (struct CNotifyEvent *)((char *)v84 + 1);
  }
  while ( v10 && v14 < 10 );
  v15 = StackCookie;
  v16 = 0;
LABEL_46:
  v17 = (_DWORD *)(v15 + 36);
  while ( 1 )
  {
    if ( v16 )
    {
      v16 = (_DWORD *)*v16;
    }
    else
    {
      if ( !v17 )
        break;
      v16 = (_DWORD *)*v17;
    }
    if ( !v16 )
      break;
    v18 = v16[1];
    v19 = 0;
    v83 = 0;
    v20 = *(int (__thiscall **)(CRegisteredClient *__hidden))(v18 + 28);
    if ( v20 == CRegisteredClient::v_ForceWaitForCallbacks )
    {
      v21 = (v16[16] >> 13) & 1;
    }
    else
    {
      v21 = v20((CRegisteredClient *)(v16 + 1));
      v19 = (int)v83;
    }
    if ( v21 )
    {
      v19 = 1;
      v83 = (struct _ITEMIDLIST_ABSOLUTE *)1;
LABEL_57:
      if ( v19 )
      {
        v22 = (HWND)v16[4];
        if ( !v22 )
          goto LABEL_61;
        fuFlags = 0;
        if ( (unsigned int)SendMessageTimeoutW(
                             v22,
                             0,
                             0LL,
                             0x3E800000002LL,
                             (UINT)&fuFlags,
                             *(UINT *)&v69[4],
                             *(PDWORD_PTR *)&v69[8]) )
        {
          v83 = (struct _ITEMIDLIST_ABSOLUTE *)1;
LABEL_61:
          pv = CCollapsingClient::s_DispatchCallback;
LABEL_66:
          while ( 1 )
          {
            v23 = *(int (__thiscall **)(CRegisteredClient *__hidden))(v16[1] + 24);
            if ( v23 == CRegisteredClient::v_IsOutgoingQueueFull ? v16[18] > 0xAu : v23((CRegisteredClient *)(v16 + 1)) )
              break;
            v25 = (struct _DPA *)v16[9];
            if ( !v25 || !*(_DWORD *)v25 )
              break;
            v26 = (struct CNotifyEvent *)g_pfn_DPA_DeletePtr(v25, 0);
            v84 = v26;
            if ( v26 )
            {
              v77 = *(int (__thiscall **)(CRegisteredClient *))v16[1];
              if ( v77 == CRegisteredClient::IsDead )
                IsDead = CRegisteredClient::IsDead((CRegisteredClient *)(v16 + 1));
              else
                IsDead = v77((CRegisteredClient *)(v16 + 1));
              if ( !IsDead )
              {
                v26 = v84;
                if ( !(*(int (__thiscall **)(_DWORD *))(v16[1] + 20))(v16 + 1)
                  || !v16[10]
                  || (*(_DWORD *)v84 & 0x2381F) == 0 )
                {
                  v74 = v16[5];
                  v78 = *(void (__thiscall **)(CRegisteredClient *, const struct CNotifyEvent *, int, void (__stdcall *)(HWND, unsigned int, unsigned int, int)))(v16[1] + 16);
                  if ( v78 == CRegisteredClient::v_SendNotification )
                    CRegisteredClient::v_SendNotification(
                      (CRegisteredClient *)(v16 + 1),
                      v84,
                      (int)v83,
                      (void (__stdcall *)(HWND, unsigned int, unsigned int, int))pv);
                  else
                    v78(
                      (CRegisteredClient *)(v16 + 1),
                      v84,
                      (int)v83,
                      (void (__stdcall *)(HWND, unsigned int, unsigned int, int))pv);
                  if ( v16[5] && !v74 )
                    ++v16[10];
                }
              }
              --v16[10];
              if ( !_InterlockedDecrement((volatile signed __int32 *)v26 + 5) )
              {
                CoTaskMemFree(*((LPVOID *)v26 + 1));
                CoTaskMemFree(*((LPVOID *)v26 + 2));
                operator delete(v26, (const struct std::nothrow_t *)0x18);
              }
            }
          }
          v16[5] = 0;
          goto LABEL_89;
        }
        v83 = 0;
      }
      pv = CCollapsingClient::s_DispatchCallbackNoRef;
      goto LABEL_66;
    }
    if ( v16[11] < v16[12] )
      goto LABEL_57;
    CChangeNotify::SetFlush(v16[8], 1);
LABEL_89:
    v13 = (v16[16] & 0x2000) == 0;
    v15 = StackCookie;
    v16[11] = 0;
    v17 = (_DWORD *)(StackCookie + 36);
    if ( !v13 )
    {
      CChangeNotify::_WaitForCallbacks((CChangeNotify *)StackCookie);
      goto LABEL_46;
    }
  }
  v13 = (*(_DWORD *)(v15 + 48))-- == 1;
  if ( v13 && *(_DWORD *)(v15 + 52) )
  {
    v5 = (CChangeNotify *)v15;
LABEL_20:
    CChangeNotify::_FreshenUp(v5);
  }
  else
  {
    SetTimer(*(HWND *)(v15 + 12), 0x271000000002uLL, 0, *(TIMERPROC *)&v69[4]);
  }
  return 0;
}
