/*
 * XREFs of SHAddIconsToCache @ 0x1800DA180
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x1800D9C48 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z @ 0x1802D7020 (-_GetImageIndex@CFSIconOverlayManager@@AEAAHPEBUFSIconOverlay@@@Z.c)
 * Callees:
 *     LookupBackIconIndex @ 0x180061BE8 (LookupBackIconIndex.c)
 *     AddToBackIconTable @ 0x18006213C (AddToBackIconTable.c)
 *     ?_IsSHILInited@@YAHXZ @ 0x180062940 (-_IsSHILInited@@YAHXZ.c)
 *     FileIconInit @ 0x1800D72A0 (FileIconInit.c)
 */

__int64 __fastcall SHAddIconsToCache(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  _RTL_CRITICAL_SECTION *v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  _RTL_CRITICAL_SECTION *v13; // rax
  _DWORD *v15; // rbx
  unsigned int v16; // [rsp+38h] [rbp+10h] BYREF

  v2 = -1;
  v16 = -1;
  if ( !(unsigned int)_IsSHILInited() )
  {
    FileIconInit(1);
    if ( !(unsigned int)_IsSHILInited() )
      return 0xFFFFFFFFLL;
  }
  v7 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v4, v3, v5, v6);
  EnterCriticalSection(v7);
  v9 = *(_DWORD *)(a1 + 32);
  if ( (v9 & 0x10) != 0
    || (v16 = LookupBackIconIndex(*(unsigned __int16 **)(a1 + 16), *(_DWORD *)(a1 + 24), v9), v2 = v16, v16 == -1) )
  {
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(v8)
      || (v15 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), GetCurrentThreadId() == *v15) )
    {
      AddToBackIconTable((struct ADDICONSINFO *)a1, (int *)&v16);
      v2 = v16;
    }
  }
  v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v8, v10, v11, v12);
  LeaveCriticalSection(v13);
  return v2;
}
