/*
 * XREFs of ?GetCachedItemFromShellItem@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698A72F0
 * Callers:
 *     ?_CreateChildIdArray@CItemThumbnail@@AAEJPAUIShellItemArray@@IPAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PAPAUIShellFolder@@@Z @ 0x698A768E (-_CreateChildIdArray@CItemThumbnail@@AAEJPAUIShellItemArray@@IPAV-$CDSA@UCHILDID_AND_ITEM@CItemT.c)
 * Callees:
 *     ?QueryInterfacePropVariant@@YGJABUtagPROPVARIANT@@ABU_GUID@@PAPAX@Z @ 0x698A7624 (-QueryInterfacePropVariant@@YGJABUtagPROPVARIANT@@ABU_GUID@@PAPAX@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetTemporaryPropertyForItem@12 @ 0x69947170 (_SHGetTemporaryPropertyForItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __userpurge GetCachedItemFromShellItem@<eax>(
        _DWORD **a1@<ecx>,
        struct tagPROPVARIANT *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT InterfacePropVariant; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-3Ch]
  void **v7; // [esp+4h] [ebp-38h]
  PROPVARIANT ppropvar; // [esp+10h] [ebp-2Ch] BYREF
  IShellItem *psi[5]; // [esp+24h] [ebp-18h] BYREF
  int v10; // [esp+38h] [ebp-4h]

  InterfacePropVariant = -2147467259;
  *(_DWORD *)&a2->vt = 0;
  if ( a1 )
  {
    psi[0] = 0;
    v10 = 0;
    InterfacePropVariant = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, IShellItem **))**a1)(
                             **a1,
                             a1,
                             &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                             psi);
    if ( InterfacePropVariant >= 0 )
    {
      memset(&ppropvar, 0, sizeof(ppropvar));
      LOBYTE(v10) = 1;
      InterfacePropVariant = SHGetTemporaryPropertyForItem(psi[0], &PKEY_ItemContext, &ppropvar);
      if ( InterfacePropVariant >= 0 )
        InterfacePropVariant = QueryInterfacePropVariant(a2, v6, v7);
      PropVariantClear(&ppropvar);
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(psi);
  }
  return InterfacePropVariant;
}
