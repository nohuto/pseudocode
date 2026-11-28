/*
 * XREFs of ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGXXZ @ 0x69CFBDA0
 * Callers:
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AAEXXZ @ 0x69CFC12C (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x698CA0C7 (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ??1?$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QAE@XZ @ 0x6996F0D9 (--1-$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskM.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x69996823 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __stdcall Windows::Shell::SyncStatus::CCacheEntry::NotifyChange(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  char v1; // al
  const void *v2; // [esp-4h] [ebp-3Ch]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+10h] [ebp-28h] BYREF
  const unsigned __int16 *v4; // [esp+14h] [ebp-24h] BYREF
  void *ppv; // [esp+18h] [ebp-20h] BYREF
  _BYTE dwItem1[6]; // [esp+1Ch] [ebp-1Ch] BYREF
  __int16 v7; // [esp+22h] [ebp-16h]
  int v8; // [esp+24h] [ebp-14h]
  int v9; // [esp+34h] [ebp-4h]

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 36));
  v1 = *((_BYTE *)this + 80);
  *((_BYTE *)this + 80) = 0;
  if ( v1 )
  {
    *(_DWORD *)dwItem1 = 0;
    v2 = (const void *)*((_DWORD *)this + 8);
    v7 = 0;
    v8 = 0;
    strcpy(dwItem1, "\n");
    *(_DWORD *)&dwItem1[2] = 23;
    SHChangeNotify(0x4000000, 0, dwItem1, v2);
    strcpy(dwItem1, "\n");
    *(_DWORD *)&dwItem1[2] = 15;
    SHChangeNotify(0x4000000, 0x3000u, dwItem1, 0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      ppv = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
      if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 8), &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        v4 = 0;
        if ( ((*(int (__thiscall **)(_DWORD, void *, int, const unsigned __int16 **))(*(_DWORD *)ppv + 20))(
                *(_DWORD *)(*(_DWORD *)ppv + 20),
                ppv,
                -2147123200,
                &v4) >= 0
           || (*(int (__thiscall **)(_DWORD, void *, int, const unsigned __int16 **))(*(_DWORD *)ppv + 20))(
                *(_DWORD *)(*(_DWORD *)ppv + 20),
                ppv,
                -2147319808,
                &v4) >= 0)
          && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          McTemplateU0z_EventWriteTransfer(v4);
        }
        v9 = 1;
        CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&v4);
        v9 = -1;
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&ppv);
    }
  }
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
}
