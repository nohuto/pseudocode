/*
 * XREFs of ??$CreateRefCountedObj@V?$CAutoHandle@PAX@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PAX@@@@@WRL@Microsoft@@XZ @ 0x1030204D
 * Callers:
 *     ?ScheduleThumbnailDownload@@YGXPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIPropertyStore@@@Z @ 0x10304EFB (-ScheduleThumbnailDownload@@YGXPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIPropertyStore.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int *__thiscall CreateRefCountedObj<CAutoHandle<void *>,>(int *this)
{
  _DWORD *v2; // eax

  v2 = operator new(0xCu);
  if ( v2 )
  {
    v2[1] = 0;
    v2[2] = 0;
    *v2 = &CRefCountedObject<CAutoHandle<void *>>::`vftable';
  }
  else
  {
    v2 = 0;
  }
  *this = (int)v2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(this);
  return this;
}
