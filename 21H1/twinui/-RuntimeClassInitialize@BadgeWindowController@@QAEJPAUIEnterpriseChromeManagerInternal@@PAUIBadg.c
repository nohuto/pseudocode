/*
 * XREFs of ?RuntimeClassInitialize@BadgeWindowController@@QAEJPAUIEnterpriseChromeManagerInternal@@PAUIBadgeWindow@@@Z @ 0x1023E264
 * Callers:
 *     ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AAPAUIEnterpriseChromeManagerInternal@@AAPAUIBadgeWindow@@@Details@WRL@Microsoft@@YGJPAPAUIBadgeWindowController@@AAPAUIEnterpriseChromeManagerInternal@@AAPAUIBadgeWindow@@@Z @ 0x1023C194 (--$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AAPAUIEnterpriseChromeMana.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z @ 0x100D5E16 (--4-$ComPtr@UID2D1DeviceContext@@@WRL@Microsoft@@QAEAAV012@PAUID2D1DeviceContext@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?BadgeWindowPositionCache_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x1023F94E (-BadgeWindowPositionCache_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 */

void *__thiscall BadgeWindowController::RuntimeClassInitialize(
        BadgeWindowController *this,
        struct IEnterpriseChromeManagerInternal *a2,
        struct IBadgeWindow *a3)
{
  void *Instance; // eax
  void *v5; // esi
  const struct _GUID *v7; // [esp+0h] [ebp-Ch]
  unsigned int v8; // [esp+0h] [ebp-Ch]
  void **v9; // [esp+4h] [ebp-8h]
  const char *v10; // [esp+4h] [ebp-8h]
  struct IBadgeWindow *v11; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  if ( *((struct IBadgeWindow **)this + 4) != a3 )
  {
    v11 = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v11);
    v11 = (struct IBadgeWindow *)*((_DWORD *)this + 4);
    *((_DWORD *)this + 4) = a3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  }
  Microsoft::WRL::ComPtr<ID2D1DeviceContext>::operator=((int *)this + 6, (int)a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 8);
  Instance = (void *)BadgeWindowPositionCache_CreateInstance(v7, v9);
  v5 = Instance;
  if ( (int)Instance >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    83,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    Instance,
    v8,
    v10,
    (int)v11);
  return v5;
}
