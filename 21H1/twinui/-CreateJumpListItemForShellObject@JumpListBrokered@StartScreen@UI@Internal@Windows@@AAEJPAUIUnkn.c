/*
 * XREFs of ?CreateJumpListItemForShellObject@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJPAUIUnknown@@PAPAUIJumpListItem@235@@Z @ 0x100D4301
 * Callers:
 *     ?LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJXZ @ 0x100A9578 (-LoadJumpList@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$GetBoolean@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PA_N@Z @ 0x100D43D9 (--$GetBoolean@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagprope.c)
 *     ?CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJABVPropertyStoreHelper@wil@@PAPAUIJumpListItem@235@@Z @ 0x100D4432 (-CreateJumpListItemForArguments@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJABVPropert.c)
 *     ??$As@UIPropertyStore@@@?$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@@Details@12@@Z @ 0x100D4B70 (--$As@UIPropertyStore@@@-$ComPtr@UIShellLinkW@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr@UIProp.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?CreateJumpListItemForSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJABVPropertyStoreHelper@wil@@PAPAUIJumpListItem@235@@Z @ 0x102AB958 (-CreateJumpListItemForSeparator@JumpListBrokered@StartScreen@UI@Internal@Windows@@AAEJABVPropert.c)
 */

int __thiscall Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForShellObject(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        struct IUnknown *a2,
        struct Windows::UI::StartScreen::IJumpListItem **a3)
{
  int v3; // ebx
  void *v4; // eax
  int JumpListItemForSeparator; // esi
  Windows::Internal::UI::StartScreen::JumpListBrokered *v6; // ecx
  _DWORD v8[6]; // [esp-18h] [ebp-48h] BYREF
  unsigned int v9; // [esp+0h] [ebp-30h]
  const char *v10; // [esp+4h] [ebp-2Ch]
  int v11; // [esp+8h] [ebp-28h]
  Windows::Internal::UI::StartScreen::JumpListBrokered *v12; // [esp+10h] [ebp-20h]
  int v13; // [esp+14h] [ebp-1Ch] BYREF
  int v14; // [esp+18h] [ebp-18h] BYREF
  int v15; // [esp+1Ch] [ebp-14h] BYREF
  _BYTE v16[9]; // [esp+23h] [ebp-Dh] BYREF
  int v17; // [esp+2Ch] [ebp-4h]

  v12 = this;
  v3 = 0;
  v13 = 0;
  v17 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  v8[5] = &v13;
  v8[4] = &_GUID_000214f9_0000_0000_c000_000000000046;
  v8[3] = a2;
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, GUID *, int *))a2->QueryInterface)(
         a2->QueryInterface,
         a2,
         &_GUID_000214f9_0000_0000_c000_000000000046,
         &v13) < 0 )
  {
    JumpListItemForSeparator = -2147024809;
    goto LABEL_13;
  }
  v14 = 0;
  LOBYTE(v17) = 1;
  v4 = (void *)Microsoft::WRL::ComPtr<IShellLinkW>::As<IPropertyStore>(&v14);
  JumpListItemForSeparator = (int)v4;
  if ( (int)v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
      v4,
      v9,
      v10,
      v11);
LABEL_11:
    LOBYTE(v17) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
LABEL_13:
    v3 = JumpListItemForSeparator;
    goto LABEL_6;
  }
  v15 = v14;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v15);
  LOBYTE(v17) = 2;
  qmemcpy(v8, &PKEY_AppUserModel_IsDestListSeparator, 0x14u);
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetBoolean<_tagpropertykey>(
              v8[0],
              v8[1],
              v8[2],
              v8[3],
              v8[4],
              v16) >= 0
    && v16[0] )
  {
    JumpListItemForSeparator = Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForSeparator(
                                 v6,
                                 (const struct wil::PropertyStoreHelper *)&v15,
                                 a3);
    if ( JumpListItemForSeparator < 0 )
      goto LABEL_10;
  }
  else
  {
    JumpListItemForSeparator = Windows::Internal::UI::StartScreen::JumpListBrokered::CreateJumpListItemForArguments(
                                 v12,
                                 (const struct wil::PropertyStoreHelper *)&v15,
                                 a3);
    if ( JumpListItemForSeparator < 0 )
    {
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\twinui\\jumplist\\broker\\jumplistbrokered.cpp",
        (void *)JumpListItemForSeparator,
        v9,
        v10,
        v11);
      LOBYTE(v17) = 1;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
      goto LABEL_11;
    }
  }
  LOBYTE(v17) = 1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
  LOBYTE(v17) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
LABEL_6:
  v17 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
  return v3;
}
