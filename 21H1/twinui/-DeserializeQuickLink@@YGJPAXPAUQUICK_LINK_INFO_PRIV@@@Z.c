/*
 * XREFs of ?DeserializeQuickLink@@YGJPAXPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x103DDC25
 * Callers:
 *     ?Deserialize@CQuickLinkInfoPriv@@QAEJPAX@Z @ 0x1036C28D (-Deserialize@CQuickLinkInfoPriv@@QAEJPAX@Z.c)
 *     ?GetQuickLinkAtIndex@@YGJPAUIMruDataList2@@HPAUQUICK_LINK_INFO_PRIV@@@Z @ 0x103DDD52 (-GetQuickLinkAtIndex@@YGJPAUIMruDataList2@@HPAUQUICK_LINK_INFO_PRIV@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memset @ 0x10127BEE (_memset.c)
 *     ??$GetString@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z @ 0x103DDB2E (--$GetString@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAG@Z.c)
 *     ??$GetStringVector@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAPAGPAK@Z @ 0x103DDB7A (--$GetStringVector@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAPAPAGPAK@Z.c)
 *     ??$GetUInt32@PBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAK@Z @ 0x103DDBD6 (--$GetUInt32@PBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QBEJPBGPAK@Z.c)
 *     ?LoadFromHGlobal@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QAEJPAX@Z @ 0x103DDE9F (-LoadFromHGlobal@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QAEJPAX@Z.c)
 */

HRESULT __fastcall DeserializeQuickLink(void *a1, int a2)
{
  HRESULT v4; // edi
  int v5; // ecx
  size_t v7; // [esp-4h] [ebp-14h]
  void *ppv; // [esp+Ch] [ebp-4h] BYREF

  LODWORD(v7) = 48;
  memset((void *)a2, 0, v7);
  ppv = 0;
  v4 = PSCreateMemoryPropertyStore(&_GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &ppv);
  if ( v4 >= 0 )
  {
    v4 = CPropertyStoreHelperBase<INamedPropertyStore>::LoadFromHGlobal(a1);
    if ( v4 >= 0 )
    {
      v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
             &ppv,
             (int)L"appId",
             (unsigned __int16 **)(a2 + 16));
      if ( v4 >= 0 )
      {
        v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
               &ppv,
               (int)L"acId",
               (unsigned __int16 **)(a2 + 24));
        if ( v4 >= 0 )
        {
          v4 = CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
                 &ppv,
                 (int)L"packageId",
                 (unsigned __int16 **)(a2 + 20));
          if ( v4 >= 0 )
          {
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &ppv,
              (int)L"Title",
              (unsigned __int16 **)a2);
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &ppv,
              (int)L"Application",
              (unsigned __int16 **)(a2 + 4));
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &ppv,
              (int)L"IconReference",
              (unsigned __int16 **)(a2 + 8));
            CPropertyStoreHelperBase<INamedPropertyStore>::GetString<unsigned short const *>(
              &ppv,
              (int)L"targetId",
              (unsigned __int16 **)(a2 + 12));
            CPropertyStoreHelperBase<INamedPropertyStore>::GetUInt32<unsigned short const *>(
              &ppv,
              v5,
              (LONG *)(a2 + 44));
            CPropertyStoreHelperBase<INamedPropertyStore>::GetStringVector<unsigned short const *>(
              &ppv,
              (int)L"dataPackageFormats",
              (PWSTR **)(a2 + 36),
              (ULONG *)(a2 + 28));
            CPropertyStoreHelperBase<INamedPropertyStore>::GetStringVector<unsigned short const *>(
              &ppv,
              (int)L"fileExtensions",
              (PWSTR **)(a2 + 40),
              (ULONG *)(a2 + 32));
          }
        }
      }
    }
  }
  if ( ppv )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  return v4;
}
