/*
 * XREFs of ?GetUserNameFromOnlineProvider@@YGJPBGPAPAG@Z @ 0x69CF5ACD
 * Callers:
 *     ?DisplayNameFromObjectWithOwner@@YGJPAUIObjectWithOwner@@PAPAG@Z @ 0x69B89865 (-DisplayNameFromObjectWithOwner@@YGJPAUIObjectWithOwner@@PAPAG@Z.c)
 *     ?GetCurrentUserDisplayName@@YGJPAPAG@Z @ 0x69B8A135 (-GetCurrentUserDisplayName@@YGJPAPAG@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x698F9A73 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ??1?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAE@XZ @ 0x6996F1FE (--1-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x69A39DB6 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QBEJU_tagpropertyk.c)
 *     ??0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z @ 0x69A3ACA2 (--0CPropertyStoreHelper@@QAE@PAUIPropertyStore@@@Z.c)
 *     ?GetPropStoreForConnectedUser@@YGJPBGABU_GUID@@PAPAX@Z @ 0x69CF596F (-GetPropStoreForConnectedUser@@YGJPBGABU_GUID@@PAPAX@Z.c)
 */

HRESULT __fastcall GetUserNameFromOnlineProvider(const WCHAR *a1, unsigned __int16 **a2)
{
  HRESULT PropStoreForConnectedUser; // esi
  int v6[10]; // [esp-18h] [ebp-38h] BYREF
  unsigned __int16 v7[6]; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-4h]

  *a2 = 0;
  CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)v7, 0);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(v7);
  PropStoreForConnectedUser = GetPropStoreForConnectedUser(a1, v7, (const struct _GUID *)v6[6], (void **)v6[7]);
  if ( PropStoreForConnectedUser >= 0 )
  {
    qmemcpy(v6, &PKEY_Identity_DisplayName, 0x14u);
    PropStoreForConnectedUser = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                                  v7,
                                  v6[0],
                                  v6[1],
                                  v6[2],
                                  v6[3],
                                  v6[4],
                                  a2);
  }
  v8 = 0;
  CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>(v7);
  return PropStoreForConnectedUser;
}
