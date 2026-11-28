/*
 * XREFs of ?IShellItem_GetFileAttributes@@YGJPAUIShellItem@@PAK@Z @ 0x69B337F3
 * Callers:
 *     ?IShellItem_IsCloudItemPinned@@YG_NPAUIShellItem@@@Z @ 0x69B33905 (-IShellItem_IsCloudItemPinned@@YG_NPAUIShellItem@@@Z.c)
 * Callees:
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x698CB2B4 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QAEJPAUIUnknown@@W4GETPROPERTYSTO.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$GetAsUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAK@Z @ 0x6990C0F0 (--$GetAsUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagprop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__fastcall IShellItem_GetFileAttributes(int (__thiscall ***a1)(_DWORD, void *, GUID *, void **), ULONG *a2)
{
  void *As; // esi
  int v5[10]; // [esp-18h] [ebp-3Ch] BYREF
  int v6[5]; // [esp+10h] [ebp-14h] BYREF

  *a2 = 0;
  v6[0] = 0;
  v6[4] = 0;
  As = (void *)wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(v6, a1, 8u);
  if ( (int)As >= 0
    && (qmemcpy(v5, &PKEY_FileAttributes, 0x14u),
        As = (void *)wil::PropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>(
                       v5[0],
                       v5[1],
                       v5[2],
                       v5[3],
                       v5[4],
                       a2),
        (int)As >= 0) )
  {
    As = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
      As,
      v5[6],
      (const char *)v5[7],
      v5[8]);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease(v6);
  return As;
}
