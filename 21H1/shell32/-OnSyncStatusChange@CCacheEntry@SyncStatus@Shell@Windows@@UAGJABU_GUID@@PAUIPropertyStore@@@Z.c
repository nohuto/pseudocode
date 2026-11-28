/*
 * XREFs of ?OnSyncStatusChange@CCacheEntry@SyncStatus@Shell@Windows@@UAGJABU_GUID@@PAUIPropertyStore@@@Z @ 0x698D4B50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UAG?AU_GUID@@XZ @ 0x698D4890 (-GetProviderId@CCacheEntry@SyncStatus@Shell@Windows@@UAG-AU_GUID@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     _SHCreateItemFromIDList@12 @ 0x6993BB40 (_SHCreateItemFromIDList@12.c)
 *     ??1?$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QAE@XZ @ 0x6996F0D9 (--1-$CTSmartObj@PAU_ITEMIDLIST_ABSOLUTE@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskM.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x69996823 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _IPropertyStore_GetUInt32@12 @ 0x69CBA32C (_IPropertyStore_GetUInt32@12.c)
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AAEXXZ @ 0x69CFC12C (-_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AAEXXZ.c)
 *     _McTemplateU0zq_EventWriteTransfer@16 @ 0x69CFC181 (_McTemplateU0zq_EventWriteTransfer@16.c)
 */

void *__stdcall Windows::Shell::SyncStatus::CCacheEntry::OnSyncStatusChange(
        Windows::Shell::SyncStatus::CCacheEntry *this,
        const struct _GUID *a2,
        struct IPropertyStore *a3)
{
  void *v3; // edi
  int v4; // ecx
  char *v5; // ecx
  int (__thiscall *v6)(_DWORD, _DWORD, unsigned int *, PROPVARIANT *, LPCRITICAL_SECTION *); // ecx
  int (__thiscall *v7)(_DWORD, _DWORD, unsigned int *, PROPVARIANT *, _DWORD); // ecx
  int v8; // eax
  ULONGLONG TickCount64; // rax
  bool v10; // zf
  const struct _GUID *v12; // [esp+0h] [ebp-80h]
  const struct _GUID *v13; // [esp+4h] [ebp-7Ch]
  PROPVARIANT propvar2; // [esp+10h] [ebp-70h] BYREF
  PROPVARIANT pvar; // [esp+20h] [ebp-60h] BYREF
  void *v16; // [esp+30h] [ebp-50h]
  unsigned int v17; // [esp+34h] [ebp-4Ch] BYREF
  LPCRITICAL_SECTION v18; // [esp+38h] [ebp-48h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [esp+3Ch] [ebp-44h] BYREF
  bool v20; // [esp+43h] [ebp-3Dh]
  void *ppv; // [esp+44h] [ebp-3Ch] BYREF
  char v22; // [esp+4Bh] [ebp-35h]
  unsigned int v23[5]; // [esp+4Ch] [ebp-34h] BYREF
  PROPVARIANT propvar1; // [esp+60h] [ebp-20h] BYREF
  int v25; // [esp+7Ch] [ebp-4h]

  v20 = 1;
  v3 = 0;
  v16 = a3;
  v22 = 0;
  Windows::Shell::SyncStatus::CCacheEntry::GetProviderId(this, (struct _GUID *)&propvar1);
  v4 = 0;
  while ( *((_DWORD *)&propvar1.vt + v4) == *(&GUID_NULL.Data1 + v4) )
  {
    if ( ++v4 == 4 )
      goto LABEL_12;
  }
  if ( !IsEqualGUID(v12, v13) )
  {
    Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (char *)this + 36);
    if ( IPropertyStore_GetUInt32(a3, (unsigned int)PKEY_Sync_ItemState, (ULONG *)&v18) >= 0
      && IPropertyStore_GetUInt32(*((void **)this + 3), (unsigned int)PKEY_Sync_ItemState, (ULONG *)&ppv) >= 0 )
    {
      v20 = v18 > ppv;
    }
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    if ( !v20 )
      return v3;
  }
LABEL_12:
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v18, (char *)this + 36);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 3) + 12))(
                 *(_DWORD *)(**((_DWORD **)this + 3) + 12),
                 *((_DWORD *)this + 3),
                 &v17);
  v5 = 0;
  ppv = 0;
  if ( (int)v3 < 0 )
    goto LABEL_36;
  while ( (unsigned int)v5 < v17 )
  {
    lpCriticalSection = (LPCRITICAL_SECTION)2;
    propvar1.vt = 0;
    v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, char *, unsigned int *))(**((_DWORD **)this + 3) + 16))(
                   *(_DWORD *)(**((_DWORD **)this + 3) + 16),
                   *((_DWORD *)this + 3),
                   v5,
                   v23);
    if ( (int)v3 < 0 )
      goto LABEL_32;
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, PROPVARIANT *, LPCRITICAL_SECTION *))(**((_DWORD **)this + 3) + 36);
    v3 = (void *)v6(v6, *((_DWORD *)this + 3), v23, &propvar1, &lpCriticalSection);
    if ( (int)v3 < 0 )
      goto LABEL_32;
    pvar.vt = 0;
    v3 = (void *)(*(int (__thiscall **)(_DWORD, void *, unsigned int *, PROPVARIANT *))(*(_DWORD *)v16 + 20))(
                   *(_DWORD *)(*(_DWORD *)v16 + 20),
                   v16,
                   v23,
                   &pvar);
    if ( (int)v3 >= 0 )
    {
      if ( propvar1.vt == 1 )
      {
        if ( pvar.vt != 1 )
          goto LABEL_28;
      }
      else if ( propvar1.vt != pvar.vt || PropVariantCompareEx(&propvar1, &pvar, PVCU_DEFAULT, 0) )
      {
LABEL_28:
        v8 = *((_DWORD *)this + 3);
        v22 = 1;
        v3 = (void *)(*(int (__thiscall **)(_DWORD, int, unsigned int *, PROPVARIANT *, _DWORD))(*(_DWORD *)v8 + 44))(
                       *(_DWORD *)(*(_DWORD *)v8 + 44),
                       v8,
                       v23,
                       &pvar,
                       0);
        if ( (int)v3 >= 0 && operator==(v23, PKEY_Sync_LastSyncedMessage) )
          *((_QWORD *)this + 9) = GetTickCount64();
        goto LABEL_31;
      }
      if ( lpCriticalSection )
        v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, _DWORD))(**((_DWORD **)this + 3) + 40))(
                       *(_DWORD *)(**((_DWORD **)this + 3) + 40),
                       *((_DWORD *)this + 3),
                       v23,
                       0);
    }
    else
    {
      propvar2.vt = 0;
      if ( propvar1.vt || PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0) )
        v22 = 1;
      v7 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, PROPVARIANT *, _DWORD))(**((_DWORD **)this + 3) + 44);
      v3 = (void *)v7(v7, *((_DWORD *)this + 3), v23, &propvar2, 0);
      PropVariantClear(&propvar2);
    }
LABEL_31:
    PropVariantClear(&pvar);
LABEL_32:
    PropVariantClear(&propvar1);
    v5 = (char *)ppv + 1;
    ppv = (char *)ppv + 1;
    if ( (int)v3 < 0 )
      break;
  }
  ppv = v3;
  if ( (int)v3 < 0 )
  {
LABEL_36:
    (*(void (__thiscall **)(_DWORD, _DWORD, int *, int))(**((_DWORD **)this + 3) + 40))(
      *(_DWORD *)(**((_DWORD **)this + 3) + 40),
      *((_DWORD *)this + 3),
      PKEY_Sync_ItemState,
      2);
    goto LABEL_37;
  }
  if ( v22 )
  {
    *((_BYTE *)this + 80) = 1;
    *((struct _GUID *)this + 1) = *a2;
    v3 = ppv;
  }
LABEL_37:
  TickCount64 = GetTickCount64();
  v10 = v18 == 0;
  *((_QWORD *)this + 8) = TickCount64;
  if ( !v10 )
    LeaveCriticalSection(v18);
  if ( (int)v3 < 0 )
  {
    if ( byte_69D46943 < 0 )
    {
      ppv = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
      if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 8), &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        lpCriticalSection = 0;
        if ( ((*(int (__thiscall **)(_DWORD, void *, int, LPCRITICAL_SECTION *))(*(_DWORD *)ppv + 20))(
                *(_DWORD *)(*(_DWORD *)ppv + 20),
                ppv,
                -2147123200,
                &lpCriticalSection) >= 0
           || (*(int (__thiscall **)(_DWORD, void *, int, LPCRITICAL_SECTION *))(*(_DWORD *)ppv + 20))(
                *(_DWORD *)(*(_DWORD *)ppv + 20),
                ppv,
                -2147319808,
                &lpCriticalSection) >= 0)
          && byte_69D46943 < 0 )
        {
          McTemplateU0zq_EventWriteTransfer(lpCriticalSection, (char)v3);
        }
        v25 = 1;
        CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<_ITEMIDLIST_ABSOLUTE *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(&lpCriticalSection);
        v25 = -1;
      }
      Microsoft::WRL::ComPtr<IItem>::InternalRelease(&ppv);
    }
  }
  else if ( v22 )
  {
    Windows::Shell::SyncStatus::CCacheEntry::_QueueChange(this);
  }
  return v3;
}
