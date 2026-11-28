/*
 * XREFs of ?_GetItemsWorker@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x699277EF
 * Callers:
 *     ?_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x69927689 (-_GetItems@CDefView@@AAEJIHABU_GUID@@PAPAX@Z.c)
 *     ?_GetSelection@CDefView@@AAEJHPAPAUIShellItemArray@@@Z @ 0x69927776 (-_GetSelection@CDefView@@AAEJHPAPAUIShellItemArray@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_GetItemArray@CDefView@@AAEJIABU_GUID@@PAPAX@Z @ 0x6992785C (-_GetItemArray@CDefView@@AAEJIABU_GUID@@PAPAX@Z.c)
 *     ?_GetShellItemArrayFromObjectCollection@CDefView@@AAEJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x6996D0D6 (-_GetShellItemArrayFromObjectCollection@CDefView@@AAEJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CEnumChildIDListOverItemCollection_CreateInstance@@YGJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x69A3C5F9 (-CEnumChildIDListOverItemCollection_CreateInstance@@YGJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetChildIdArray@CDefView@@AAEJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x69A4BE1D (-_GetChildIdArray@CDefView@@AAEJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AAEJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x69A4C154 (-_GetContextMenuFromObjectCollection@CDefView@@AAEJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z.c)
 *     ?_GetUIObjectFromItemArray@CDefView@@AAEJPAUIObjectCollection@@HABU_GUID@@PAPAX@Z @ 0x69A4D495 (-_GetUIObjectFromItemArray@CDefView@@AAEJPAUIObjectCollection@@HABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CDefView::_GetItemsWorker(
        CDefView *this,
        unsigned int a2,
        int a3,
        const struct _GUID *a4,
        struct IObjectCollection *ppv)
{
  int ItemArray; // edi
  int ShellItemArrayFromObjectCollection; // eax
  CDefView *v8; // ecx
  const struct _GUID *v9; // [esp+0h] [ebp-28h]
  const struct _GUID *v10; // [esp+0h] [ebp-28h]
  const struct _GUID *v11; // [esp+0h] [ebp-28h]
  const struct _GUID *v12; // [esp+0h] [ebp-28h]
  const struct _GUID *v13; // [esp+0h] [ebp-28h]
  const struct _GUID *v14; // [esp+4h] [ebp-24h]
  const struct _GUID *v15; // [esp+4h] [ebp-24h]
  void **v16; // [esp+4h] [ebp-24h]
  const struct _GUID *v17; // [esp+4h] [ebp-24h]
  const struct _GUID *v18; // [esp+4h] [ebp-24h]
  struct _GUID v20; // [esp+14h] [ebp-14h] BYREF
  int v21; // [esp+24h] [ebp-4h]

  v20.Data1 = 0;
  ppv->lpVtbl = 0;
  v21 = 0;
  ItemArray = CDefView::_GetItemArray(this, a2, &v20, (void **)&v20);
  if ( ItemArray >= 0 )
  {
    if ( IsEqualGUID(v9, v14) )
    {
      ShellItemArrayFromObjectCollection = CDefView::_GetShellItemArrayFromObjectCollection(
                                             this,
                                             (struct IObjectCollection *)v20.Data1,
                                             a4,
                                             (void **)&ppv->lpVtbl);
    }
    else if ( IsEqualGUID(v10, v15) )
    {
      ShellItemArrayFromObjectCollection = CEnumChildIDListOverItemCollection_CreateInstance(ppv, v11, v16);
    }
    else if ( IsEqualGUID(v11, (const struct _GUID *)v16) )
    {
      ShellItemArrayFromObjectCollection = CDefView::_GetUIObjectFromItemArray(
                                             this,
                                             (struct IObjectCollection *)v20.Data1,
                                             a3,
                                             a4,
                                             (void **)&ppv->lpVtbl);
    }
    else if ( IsEqualGUID(v12, v17) )
    {
      ShellItemArrayFromObjectCollection = CDefView::_GetContextMenuFromObjectCollection(
                                             this,
                                             (struct IObjectCollection *)v20.Data1,
                                             a4,
                                             (void **)&ppv->lpVtbl);
    }
    else
    {
      if ( !IsEqualGUID(v13, v18) )
      {
        ItemArray = -2147467262;
        goto LABEL_2;
      }
      ShellItemArrayFromObjectCollection = CDefView::_GetChildIdArray(
                                             v8,
                                             (struct IObjectCollection *)v20.Data1,
                                             a4,
                                             (void **)&ppv->lpVtbl);
    }
    ItemArray = ShellItemArrayFromObjectCollection;
  }
LABEL_2:
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v20);
  return ItemArray;
}
