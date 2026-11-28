/*
 * XREFs of ??1?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x180179B6C
 * Callers:
 *     _BroadcastDVRComponent::ApplyGameRelatedForGameModeProcess_::_1_::dtor$0 @ 0x18017A6D3 (_BroadcastDVRComponent--ApplyGameRelatedForGameModeProcess_--_1_--dtor$0.c)
 *     _AutoGameProfile::GetGameRelatedFromGcsData_::_1_::dtor$3 @ 0x180187B84 (_AutoGameProfile--GetGameRelatedFromGcsData_--_1_--dtor$3.c)
 *     _NamespaceRestrictionHelper::GetKnownFolderIdFromItem_::_1_::dtor$0 @ 0x18032F0DC (_NamespaceRestrictionHelper--GetKnownFolderIdFromItem_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    CoTaskMemFree(v1);
}
