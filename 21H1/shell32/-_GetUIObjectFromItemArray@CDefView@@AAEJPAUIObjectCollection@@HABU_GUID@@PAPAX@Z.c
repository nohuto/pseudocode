/*
 * XREFs of ?_GetUIObjectFromItemArray@CDefView@@AAEJPAUIObjectCollection@@HABU_GUID@@PAPAX@Z @ 0x69A4D495
 * Callers:
 *     ?_GetItemsWorker@CDefView@@AAEJIHABU_GUID@@PAPAX@Z @ 0x699277EF (-_GetItemsWorker@CDefView@@AAEJIHABU_GUID@@PAPAX@Z.c)
 *     ?_GetContextMenuFromObjectCollection@CDefView@@AAEJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z @ 0x69A4C154 (-_GetContextMenuFromObjectCollection@CDefView@@AAEJPAUIObjectCollection@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ @ 0x69A3D4AA (-Destroy@-$CDPA_Base@UIQueueItem2@@V-$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ.c)
 *     ?_GetChildIdArrayFromItemArray@CDefView@@AAEJPAUIObjectCollection@@PAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PAIPAPAPBU_ITEMID_CHILD@@@Z @ 0x69A4BF54 (-_GetChildIdArrayFromItemArray@CDefView@@AAEJPAUIObjectCollection@@PAV-$CDPARelease@UIChildId@@V.c)
 *     ?_SetPoints@CDefView@@AAEXIPBQBU_ITEMID_CHILD@@PAUIDataObject@@@Z @ 0x69A51828 (-_SetPoints@CDefView@@AAEXIPBQBU_ITEMID_CHILD@@PAUIDataObject@@@Z.c)
 */

int __thiscall CDefView::_GetUIObjectFromItemArray(
        CDefView *this,
        struct IObjectCollection *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  int ChildIdArrayFromItemArray; // esi
  int (__thiscall *v7)(_DWORD, _DWORD, _DWORD, unsigned int, LPVOID, const struct _GUID *, _DWORD, void **); // ecx
  const struct _GUID *v9; // [esp+0h] [ebp-28h]
  const struct _GUID *v10; // [esp+4h] [ebp-24h]
  unsigned int v11; // [esp+10h] [ebp-18h] BYREF
  HDPA v12; // [esp+14h] [ebp-14h] BYREF
  LPVOID pv[4]; // [esp+18h] [ebp-10h] BYREF

  v12 = 0;
  pv[3] = 0;
  ChildIdArrayFromItemArray = CDefView::_GetChildIdArrayFromItemArray(a2, &v12, &v11, pv);
  if ( ChildIdArrayFromItemArray >= 0 )
  {
    v7 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, unsigned int, LPVOID, const struct _GUID *, _DWORD, void **))(**((_DWORD **)this + 77) + 40);
    ChildIdArrayFromItemArray = v7(v7, *((_DWORD *)this + 77), *((_DWORD *)this + 88), v11, pv[0], a4, 0, a5);
    if ( ChildIdArrayFromItemArray >= 0 && IsEqualGUID(v9, v10) && a3 )
      CDefView::_SetPoints(this, v11, (const struct _ITEMID_CHILD *const *)pv[0], (struct IDataObject *)*a5);
    CoTaskMemFree(pv[0]);
  }
  if ( v12 )
    CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy(&v12);
  return ChildIdArrayFromItemArray;
}
