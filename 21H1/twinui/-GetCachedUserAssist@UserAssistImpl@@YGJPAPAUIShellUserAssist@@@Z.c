/*
 * XREFs of ?GetCachedUserAssist@UserAssistImpl@@YGJPAPAUIShellUserAssist@@@Z @ 0x102128D3
 * Callers:
 *     ?UADeleteEntry@@YGJPBU_GUID@@PBG@Z @ 0x1021353E (-UADeleteEntry@@YGJPBU_GUID@@PBG@Z.c)
 *     ?UAQueryEntry@@YGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z @ 0x103DC61C (-UAQueryEntry@@YGJPBU_GUID@@PBGPAUtagUEMINFO@@@Z.c)
 *     ?UAFireEvent@@YGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z @ 0x103E0174 (-UAFireEvent@@YGJPBU_GUID@@W4tagUAEVENT@@PBGK@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetUserAssistWorker@UserAssistImpl@@YGPAUIShellUserAssist@@ABU_GUID@@@Z @ 0x10212C48 (-GetUserAssistWorker@UserAssistImpl@@YGPAUIShellUserAssist@@ABU_GUID@@@Z.c)
 */

int __thiscall UserAssistImpl::GetCachedUserAssist(struct IShellUserAssist **ecx0)
{
  struct IShellUserAssist *UserAssistWorker; // esi
  int v3; // esi
  UserAssistImpl *v5; // [esp+0h] [ebp-10h]
  unsigned int v6; // [esp+0h] [ebp-10h]
  const struct _GUID *v7; // [esp+4h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-Ch]
  int v9; // [esp+8h] [ebp-8h]
  struct IShellUserAssist *v10; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  UserAssistWorker = UserAssistImpl::GetUserAssistWorker(v5, v7);
  v10 = UserAssistWorker;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v10);
  if ( UserAssistWorker )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v10);
    *ecx0 = UserAssistWorker;
    v3 = 0;
  }
  else
  {
    v3 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      122,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\uem.h",
      (void *)0x80004005,
      v6,
      v8,
      v9);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return v3;
}
