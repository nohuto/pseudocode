/*
 * XREFs of ?IShellItem_GetFilePlaceholderStatus@@YGJPAUIShellItem@@PAK@Z @ 0x6990BFEE
 * Callers:
 *     ?IShellItem_ArePlaceholderFlagsClear@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x698F47AB (-IShellItem_ArePlaceholderFlagsClear@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ?IShellItem_ArePlaceholderFlagsSet@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z @ 0x6990B59D (-IShellItem_ArePlaceholderFlagsSet@@YG_NPAUIShellItem@@W4PLACEHOLDER_STATES@@@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YG_NPAUIShellItem@@@Z @ 0x6990BFB4 (-IShellItem_IsPartialCloudFilePlaceholder@@YG_NPAUIShellItem@@@Z.c)
 * Callees:
 *     ?IsFileSystemItem@@YG_NPAUIShellItem@@@Z @ 0x6990C0AD (-IsFileSystemItem@@YG_NPAUIShellItem@@@Z.c)
 *     ??1?$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ @ 0x6990C0EB (--1-$ComPtr@UIBindCtx@@@WRL@Microsoft@@QAE@XZ.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAK@Z @ 0x6990C0F0 (--$GetAsUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagprop.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PBU_tagpropertykey@@I@Z @ 0x699470DD (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GE_ea_699470DD.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YG_NXZ @ 0x69985D45 (-AreAnyStorageProvidersRegistered@SyncRootHelpers@Internal@Windows@@YG_NXZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__fastcall IShellItem_GetFilePlaceholderStatus(void *a1, ULONG *a2)
{
  void *As; // esi
  int v6[5]; // [esp-18h] [ebp-50h] BYREF
  struct IShellItem *v7; // [esp+0h] [ebp-38h]
  const char *v8; // [esp+4h] [ebp-34h]
  int v9; // [esp+8h] [ebp-30h]
  _BYTE v10[20]; // [esp+10h] [ebp-28h] BYREF
  _DWORD v11[5]; // [esp+24h] [ebp-14h] BYREF

  *a2 = 7;
  if ( Windows::Internal::SyncRootHelpers::AreAnyStorageProvidersRegistered((Windows::Internal::SyncRootHelpers *)v7)
    && IsFileSystemItem(v7) )
  {
    v11[0] = 0;
    v11[4] = 0;
    As = (void *)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(a1, 8, (int)&PKEY_FilePlaceholderStatus, 1);
    if ( (int)As < 0 )
      goto LABEL_7;
    qmemcpy(v10, &PKEY_FilePlaceholderStatus, sizeof(v10));
    qmemcpy(v6, v10, sizeof(v6));
    As = (void *)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
                   v6[0],
                   v6[1],
                   v6[2],
                   v6[3],
                   v6[4],
                   a2);
    if ( As == (void *)-2147023728 )
    {
      *a2 = 7;
      As = 0;
    }
    if ( (int)As < 0 )
    {
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
        As,
        (unsigned int)v7,
        v8,
        v9);
      Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>(v11);
      return As;
    }
    Microsoft::WRL::ComPtr<IBindCtx>::~ComPtr<IBindCtx>(v11);
  }
  return 0;
}
