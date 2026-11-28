/*
 * XREFs of ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QAEJPAUIShellItem@@PAUIPropertyStore@@@Z @ 0x698E37A3
 * Callers:
 *     ??$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AAPAUIShellItem@@AAPAUIPropertyStore@@@Details@WRL@Microsoft@@YGJPAPAUISyncStatusCacheEntry@@AAPAUIShellItem@@AAPAUIPropertyStore@@@Z @ 0x698E36BA (--$MakeAndInitialize@VCCacheEntry@SyncStatus@Shell@Windows@@UISyncStatusCacheEntry@@AAPAUIShellI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHGetIDListFromObject@8 @ 0x6993B9C0 (_SHGetIDListFromObject@8.c)
 *     ?GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z @ 0x6993C3A4 (-GetUnaliasedItem@@YGJPAUIShellItem@@PAUIBindCtx@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__thiscall Windows::Shell::SyncStatus::CCacheEntry::RuntimeClassInitialize(
        GUID *this,
        struct IShellItem *a2,
        struct IPropertyStore *a3)
{
  GUID *v3; // esi
  struct IShellItem *v4; // ecx
  void *UnaliasedItem; // ebx
  _DWORD **v6; // ebx
  void **v7; // edi
  int v8; // ecx
  GUID *v9; // ebx
  void *v10; // eax
  const void *v11; // esi
  int v12; // eax
  bool v13; // zf
  const struct _GUID *v15; // [esp+0h] [ebp-50h]
  void **v16; // [esp+4h] [ebp-4Ch]
  PROPVARIANT pvar; // [esp+10h] [ebp-40h] BYREF
  int v18; // [esp+24h] [ebp-2Ch]
  char *v19; // [esp+28h] [ebp-28h]
  GUID *v20; // [esp+2Ch] [ebp-24h]
  void *v21; // [esp+30h] [ebp-20h]
  IUnknown *punk; // [esp+34h] [ebp-1Ch] BYREF
  unsigned int v23[5]; // [esp+38h] [ebp-18h] BYREF

  v20 = this;
  v21 = a3;
  this[1] = GUID_NULL;
  v3 = v20;
  punk = 0;
  *(_QWORD *)&v20[4].Data1 = GetTickCount64();
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&punk);
  UnaliasedItem = (void *)GetUnaliasedItem(v4, (struct IBindCtx *)&punk, v15, v16);
  if ( (int)UnaliasedItem >= 0 )
  {
    UnaliasedItem = (void *)SHGetIDListFromObject(punk, (LPITEMIDLIST *)&v3[2]);
    if ( (int)UnaliasedItem >= 0 )
    {
      v6 = (_DWORD **)v21;
      v7 = (void **)&v3->Data4[4];
      v8 = *(_DWORD *)&v3->Data4[4];
      if ( v21 )
      {
        if ( v8 )
        {
          *v7 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
        }
        UnaliasedItem = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **))**v6)(
                                  **v6,
                                  v6,
                                  &_GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
                                  v7);
        v21 = UnaliasedItem;
      }
      else
      {
        if ( v8 )
        {
          *v7 = 0;
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
        }
        UnaliasedItem = (void *)PSCreateMemoryPropertyStore(&_GUID_3017056d_9a91_4e90_937d_746c72abbf4f, v7);
        v21 = UnaliasedItem;
      }
      if ( (int)UnaliasedItem >= 0 )
      {
        v9 = v20;
        pvar.vt = 0;
        v10 = &g_rgSyncStatusPropKeys;
        v19 = (char *)&g_rgSyncStatusPropKeys;
        v18 = 6;
        do
        {
          v11 = v10;
          v12 = *(_DWORD *)&v9->Data4[4];
          qmemcpy(v23, v11, sizeof(v23));
          (*(void (__thiscall **)(_DWORD, int, unsigned int *, PROPVARIANT *, int))(*(_DWORD *)v12 + 44))(
            *(_DWORD *)(*(_DWORD *)v12 + 44),
            v12,
            v23,
            &pvar,
            2);
          v10 = v19 + 20;
          v13 = v18-- == 1;
          v19 += 20;
        }
        while ( !v13 );
        PropVariantClear(&pvar);
        UnaliasedItem = v21;
      }
    }
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(&punk);
  return UnaliasedItem;
}
