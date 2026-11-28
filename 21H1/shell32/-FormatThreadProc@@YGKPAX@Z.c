/*
 * XREFs of ?FormatThreadProc@@YGKPAX@Z @ 0x69A692F0
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?CDBurn_OnMediaChange@@YGJHPBG@Z @ 0x699755D6 (-CDBurn_OnMediaChange@@YGJHPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YGXHH@Z @ 0x69A28ECE (-CDBurn_SetHardwareCompatibilityWithUDF@@YGXHH@Z.c)
 *     ?ExecuteFormat@CFormatEngine@@QAEXHW4_FMIFS_MEDIA_TYPE@@PBGP6GEW4_FMIFS_PACKET_TYPE@@KPAX@Z@Z @ 0x69A6894F (-ExecuteFormat@CFormatEngine@@QAEXHW4_FMIFS_MEDIA_TYPE@@PBGP6GEW4_FMIFS_PACKET_TYPE@@KPAX@Z@Z.c)
 *     ?GetCurrentEntry@@YGPAUFORMATINFO@@PAUHWND__@@PAVCFormatEngine@@@Z @ 0x69A69507 (-GetCurrentEntry@@YGPAUFORMATINFO@@PAUHWND__@@PAVCFormatEngine@@@Z.c)
 *     ?Release@CFormatEngine@@UAGKXZ @ 0x69A6A4A0 (-Release@CFormatEngine@@UAGKXZ.c)
 *     ?SetDriveWindowTitle@@YGXPAUHWND__@@PBGI@Z @ 0x69A6A7A7 (-SetDriveWindowTitle@@YGXPAUHWND__@@PBGI@Z.c)
 *     ?StuffFormatInfoPtr@@YGJPAX@Z @ 0x69A6AD95 (-StuffFormatInfoPtr@@YGJPAX@Z.c)
 *     ?UnstuffFormatInfoPtr@@YGXXZ @ 0x69A6AE34 (-UnstuffFormatInfoPtr@@YGXXZ.c)
 *     ?Release@CSuppressAutoplay@@UAGKXZ @ 0x69BFFA80 (-Release@CSuppressAutoplay@@UAGKXZ.c)
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AAEJXZ @ 0x69BFFAC3 (-_RegisterAutoplayCanceller@CSuppressAutoplay@@AAEJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AAEJXZ @ 0x69BFFB56 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AAEJXZ.c)
 */

int __thiscall FormatThreadProc(void *this, CFormatEngine *a2)
{
  int v2; // edi
  CSuppressAutoplay *v3; // esi
  struct FORMATINFO *CurrentEntry; // eax
  HWND DlgItem; // eax
  int v6; // eax
  HWND v7; // esi
  HWND v8; // eax
  int v9; // eax
  HANDLE ProcessHeap; // eax
  char *v11; // eax
  int v12; // ecx
  void *v14; // ecx
  HWND v15; // [esp-14h] [ebp-4Ch]
  WPARAM v16; // [esp-8h] [ebp-40h]
  _BYTE v17[12]; // [esp-4h] [ebp-3Ch]
  LPARAM v18; // [esp-4h] [ebp-3Ch]
  HWND v19; // [esp+0h] [ebp-38h]
  LPARAM v20; // [esp+0h] [ebp-38h]
  LPARAM v21; // [esp+0h] [ebp-38h]
  struct CFormatEngine *v22; // [esp+4h] [ebp-34h]
  CSuppressAutoplay *v23; // [esp+14h] [ebp-24h]
  int v24; // [esp+18h] [ebp-20h]
  unsigned int v25; // [esp+1Ch] [ebp-1Ch]
  struct FORMATINFO *v26; // [esp+20h] [ebp-18h]
  _BYTE v27[4]; // [esp+24h] [ebp-14h] BYREF
  _BYTE v28[12]; // [esp+28h] [ebp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_Format_FormatThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
  v2 = StuffFormatInfoPtr(*(void **)&v17[4]);
  v3 = 0;
  if ( !v2 )
  {
    SetDriveWindowTitle((HWND)0x7045, *(const unsigned __int16 **)&v17[4], *(unsigned int *)&v17[8]);
    GetDlgItem(*((HWND *)a2 + 15), 28677);
    CurrentEntry = GetCurrentEntry(v19, v22);
    v26 = CurrentEntry;
    if ( CurrentEntry )
    {
      v15 = (HWND)*((_DWORD *)a2 + 15);
      *((_WORD *)a2 + 310) = *((_WORD *)CurrentEntry + 1);
      DlgItem = GetDlgItem(v15, 28673);
      v6 = SendMessageW(DlgItem, 0x147u, 0LL, *(LPARAM *)&v17[4]);
      v25 = *((_DWORD *)a2 + (v6 != -1 ? v6 : 0) + 162);
      v7 = GetDlgItem(*((HWND *)a2 + 15), 28680);
      LODWORD(v18) = 0;
      LODWORD(v16) = SendMessageW(v7, 0x147u, 0LL, v18);
      *((_DWORD *)a2 + 24) = SendMessageW(v7, 0x150u, v16, v20);
      v8 = GetDlgItem(*((HWND *)a2 + 15), 28674);
      v9 = SendMessageW(v8, 0xF0u, 0LL, v21);
      *(_DWORD *)v17 = 32;
      v24 = v9;
      ProcessHeap = GetProcessHeap();
      v11 = (char *)HeapAlloc(ProcessHeap, 8u, *(SIZE_T *)v17);
      v23 = (CSuppressAutoplay *)v11;
      if ( !v11 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)v28);
        _CxxThrowException(v14, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      *((_DWORD *)v11 + 2) = 0;
      *(_DWORD *)v11 = &CSuppressAutoplay::`vftable';
      *((_DWORD *)v11 + 1) = 1;
      *(GUID *)(v11 + 12) = GUID_NULL;
      *((_DWORD *)v11 + 7) = 0;
      *((_DWORD *)v11 + 2) = *((_DWORD *)a2 + 2);
      *(GUID *)(v11 + 12) = CLSID_FormatCancelAutoPlay;
      CSuppressAutoplay::_RegisterAutoplayCanceller((CSuppressAutoplay *)v11);
      CFormatEngine::ExecuteFormat((int)a2, v24, v25, (int)v26 + 136, (int)FormatCallback);
      UnstuffFormatInfoPtr();
      v3 = v23;
      v2 = 0;
    }
  }
  if ( *((_DWORD *)a2 + 197) )
  {
    if ( *((_DWORD *)a2 + 19) )
      CDBurn_SetHardwareCompatibilityWithUDF(*((_DWORD *)a2 + 2), 1);
    CDBurn_OnMediaChange(1, (const WCHAR *)a2 + 311);
  }
  if ( v3 )
  {
    CSuppressAutoplay::_UnregisterAutoplayCanceller(v3);
    CSuppressAutoplay::Release(v3);
  }
  PostMessageW(*((HWND *)a2 + 15), 0x500u, 0LL, *(LPARAM *)&v17[4]);
  CFormatEngine::Release(a2);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v12,
      (const EVENT_DESCRIPTOR *)ShellTask_Format_FormatThread_Stop,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v27);
  return v2;
}
