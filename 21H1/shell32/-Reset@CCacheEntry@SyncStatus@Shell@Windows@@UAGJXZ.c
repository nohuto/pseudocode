/*
 * XREFs of ?Reset@CCacheEntry@SyncStatus@Shell@Windows@@UAGJXZ @ 0x69CFBFC0
 * Callers:
 *     ?ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UAGJXZ @ 0x69CFBED0 (-ReloadSyncStatus@CCacheEntry@SyncStatus@Shell@Windows@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x69996823 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 */

int __stdcall Windows::Shell::SyncStatus::CCacheEntry::Reset(Windows::Shell::SyncStatus::CCacheEntry *this)
{
  char v1; // al
  void *v2; // ecx
  char v3; // bl
  int (__thiscall *v4)(_DWORD, _DWORD, void *, PROPVARIANT *, int *); // ecx
  void *v6; // [esp+Eh] [ebp-54h]
  char v7; // [esp+2Dh] [ebp-35h]
  char *v8; // [esp+2Eh] [ebp-34h]
  unsigned int v9; // [esp+32h] [ebp-30h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+36h] [ebp-2Ch] BYREF
  int v11; // [esp+3Ah] [ebp-28h]
  int v12; // [esp+3Eh] [ebp-24h] BYREF
  PROPVARIANT propvar2; // [esp+42h] [ebp-20h] BYREF
  PROPVARIANT propvar1; // [esp+52h] [ebp-10h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 36));
  v9 = 0;
  v1 = 0;
  propvar2.vt = 0;
  v2 = &g_rgSyncStatusPropKeys;
  v8 = (char *)&g_rgSyncStatusPropKeys;
  v7 = 0;
  v3 = 1;
  while ( 1 )
  {
    if ( v1 )
      goto LABEL_13;
    propvar1.vt = 0;
    v6 = v2;
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, void *, PROPVARIANT *, int *))(**((_DWORD **)this + 3) + 36);
    if ( v4(v4, *((_DWORD *)this + 3), v6, &propvar1, &v12) < 0 )
      goto LABEL_11;
    if ( !v12 )
    {
      if ( propvar1.vt == 1 )
      {
        if ( propvar2.vt == 1 )
          goto LABEL_12;
      }
      else if ( propvar1.vt == propvar2.vt && !PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) )
      {
        goto LABEL_12;
      }
LABEL_11:
      v7 = 1;
    }
LABEL_12:
    PropVariantClear(&propvar1);
    v2 = v8;
LABEL_13:
    v11 = (*(int (__thiscall **)(_DWORD, _DWORD, void *, PROPVARIANT *, int))(**((_DWORD **)this + 3) + 44))(
            *(_DWORD *)(**((_DWORD **)this + 3) + 44),
            *((_DWORD *)this + 3),
            v2,
            &propvar2,
            2);
    if ( v11 < 0 )
      goto LABEL_17;
    v2 = v8 + 20;
    v9 += 20;
    v8 += 20;
    if ( v9 >= 0x78 )
      break;
    v1 = v7;
  }
  v11 = (*(int (__thiscall **)(_DWORD, _DWORD, int *, int))(**((_DWORD **)this + 3) + 40))(
          *(_DWORD *)(**((_DWORD **)this + 3) + 40),
          *((_DWORD *)this + 3),
          PKEY_Sync_ItemState,
          2);
  if ( v11 < 0 || (*((GUID *)this + 1) = GUID_NULL, !v7) )
LABEL_17:
    v3 = 0;
  *((_BYTE *)this + 80) = v3;
  *((_QWORD *)this + 8) = GetTickCount64();
  PropVariantClear(&propvar2);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v11;
}
