/*
 * XREFs of ?FormatThreadProc@@YAKPEAX@Z @ 0x1802406A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006DC50 (--2@YAPEAX_K@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800F9C44 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x1801E8F24 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x1801EA484 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x18023F984 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z @ 0x180240954 (-GetCurrentEntry@@YAPEAUFORMATINFO@@PEAUHWND__@@PEAVCFormatEngine@@@Z.c)
 *     ?Release@CFormatEngine@@UEAAKXZ @ 0x180241D70 (-Release@CFormatEngine@@UEAAKXZ.c)
 *     ?SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z @ 0x1802421C8 (-SetDriveWindowTitle@@YAXPEAUHWND__@@PEBGI@Z.c)
 *     ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x18024297C (-StuffFormatInfoPtr@@YAJPEAX@Z.c)
 *     ?UnstuffFormatInfoPtr@@YAXXZ @ 0x180242A24 (-UnstuffFormatInfoPtr@@YAXXZ.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x18044A3F0 (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x18044A4B0 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

__int64 __fastcall FormatThreadProc(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // eax
  CSuppressAutoplay *v5; // rbx
  CSuppressAutoplay *v6; // rsi
  unsigned int v7; // ebp
  HWND DlgItem; // rax
  struct FORMATINFO *CurrentEntry; // rax
  struct FORMATINFO *v10; // r14
  HWND v11; // rax
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // esi
  HWND v15; // rbx
  int v16; // eax
  int v17; // eax
  HWND v18; // rcx
  HWND v19; // rax
  int v20; // r15d
  CSuppressAutoplay *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  CSuppressAutoplay *v25[2]; // [rsp+30h] [rbp-48h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_Format_FormatThread_Start, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v25);
  v4 = StuffFormatInfoPtr((void *)a1);
  v5 = 0LL;
  v6 = 0LL;
  v25[0] = 0LL;
  v7 = v4;
  if ( !v4 )
  {
    SetDriveWindowTitle(*(HWND *)(a1 + 104), (LPCWSTR)(a1 + 670), 0x7045u);
    DlgItem = GetDlgItem(*(HWND *)(a1 + 104), 28677);
    CurrentEntry = GetCurrentEntry(DlgItem, (struct CFormatEngine *)a1);
    v10 = CurrentEntry;
    if ( CurrentEntry )
    {
      *(_WORD *)(a1 + 668) = *((_WORD *)CurrentEntry + 1);
      v11 = GetDlgItem(*(HWND *)(a1 + 104), 28673);
      v12 = SendMessageW(v11, 0x147u, 0LL, 0LL);
      v13 = 0LL;
      if ( v12 != -1 )
        v13 = v12;
      v14 = *(_DWORD *)(a1 + 4 * v13 + 696);
      v15 = GetDlgItem(*(HWND *)(a1 + 104), 28680);
      v16 = SendMessageW(v15, 0x147u, 0LL, 0LL);
      v17 = SendMessageW(v15, 0x150u, v16, 0LL);
      v18 = *(HWND *)(a1 + 104);
      *(_DWORD *)(a1 + 144) = v17;
      v19 = GetDlgItem(v18, 28674);
      v20 = SendMessageW(v19, 0xF0u, 0LL, 0LL);
      v21 = (CSuppressAutoplay *)operator new(0x28uLL);
      v25[0] = v21;
      v5 = v21;
      if ( v21 )
      {
        *((_DWORD *)v21 + 3) = 0;
        *(_QWORD *)v21 = &CSuppressAutoplay::`vftable';
        *((_DWORD *)v21 + 2) = 1;
        *((_DWORD *)v21 + 8) = 0;
        *((GUID *)v21 + 1) = GUID_NULL;
      }
      else
      {
        v5 = 0LL;
      }
      v25[0] = v5;
      if ( v5 )
      {
        *((_DWORD *)v5 + 3) = *(_DWORD *)(a1 + 12);
        *((GUID *)v5 + 1) = CLSID_FormatCancelAutoPlay;
        CSuppressAutoplay::_RegisterAutoplayCanceller(v5);
      }
      CFormatEngine::ExecuteFormat(a1, v20, v14, (__int64)v10 + 136, (__int64)FormatCallback);
      UnstuffFormatInfoPtr();
      v6 = v5;
    }
  }
  if ( *(_DWORD *)(a1 + 836) )
  {
    if ( *(_DWORD *)(a1 + 124) )
      CDBurn_SetHardwareCompatibilityWithUDF(*(_DWORD *)(a1 + 12), 1);
    CDBurn_OnMediaChange(1, (const unsigned __int16 *)(a1 + 670));
  }
  if ( v6 )
  {
    CSuppressAutoplay::_UnregisterAutoplayCanceller(v5);
    SafeRelease<CSuppressAutoplay>(v25);
  }
  PostMessageW(*(HWND *)(a1 + 104), 0x500u, 0LL, 0LL);
  CFormatEngine::Release((CFormatEngine *)a1);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v22,
      &ShellTask_Format_FormatThread_Stop,
      v23,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v25);
  return v7;
}
