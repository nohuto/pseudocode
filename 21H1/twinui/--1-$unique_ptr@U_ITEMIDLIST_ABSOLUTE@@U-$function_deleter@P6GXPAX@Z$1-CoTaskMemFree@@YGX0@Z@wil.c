/*
 * XREFs of ??1?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@QAE@XZ @ 0x101D851A
 * Callers:
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AAEXKABV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x101D8D71 (-ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AAEXKABV-$vector@U-$pair@KVString@Int.c)
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YGJPBGKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z @ 0x101E09A4 (-GetGameRelatedFromGcsData@AutoGameProfile@@YGJPBGKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z.c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z @ 0x103310AB (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>(
        void **this)
{
  void *v1; // eax

  v1 = *this;
  *this = 0;
  if ( v1 )
    CoTaskMemFree(v1);
}
