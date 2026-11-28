/*
 * XREFs of ??1?$out_param_ptr_t@PAPAUGMRelatedProcess@KnownGameList@@V?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@@details@wil@@QAE@XZ @ 0x101D84A5
 * Callers:
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AAEXKABV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x101D8D71 (-ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AAEXKABV-$vector@U-$pair@KVString@Int.c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z @ 0x103310AB (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall wil::details::out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>::~out_param_ptr_t<KnownGameList::GMRelatedProcess * *,wistd::unique_ptr<KnownGameList::GMRelatedProcess [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>(
        void ***this)
{
  void *v1; // esi

  if ( *((_BYTE *)this + 8) )
  {
    v1 = **this;
    **this = this[1];
    if ( v1 )
      CoTaskMemFree(v1);
  }
}
