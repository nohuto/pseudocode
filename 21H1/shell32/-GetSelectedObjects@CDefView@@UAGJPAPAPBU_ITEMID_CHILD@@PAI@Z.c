/*
 * XREFs of ?GetSelectedObjects@CDefView@@UAGJPAPAPBU_ITEMID_CHILD@@PAI@Z @ 0x69A3FB30
 * Callers:
 *     ?SetPoints@CDefView@@UAGJPAUIDataObject@@@Z @ 0x69A45750 (-SetPoints@CDefView@@UAGJPAUIDataObject@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Destroy@?$CDPA_Base@UIQueueItem2@@V?$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ @ 0x69A3D4AA (-Destroy@-$CDPA_Base@UIQueueItem2@@V-$CTContainer_PolicyRelease@UIQueueItem2@@@@@@QAEHXZ.c)
 *     ?_GetChildIdArrayFromItemArray@CDefView@@AAEJPAUIObjectCollection@@PAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PAIPAPAPBU_ITEMID_CHILD@@@Z @ 0x69A4BF54 (-_GetChildIdArrayFromItemArray@CDefView@@AAEJPAUIObjectCollection@@PAV-$CDPARelease@UIChildId@@V.c)
 */

int __stdcall CDefView::GetSelectedObjects(CDefView *this, const struct _ITEMID_CHILD ***a2, unsigned int *a3)
{
  int v3; // ecx
  int v4; // eax
  int ChildIdArrayFromItemArray; // esi
  int v7[5]; // [esp+14h] [ebp-14h] BYREF

  *a2 = 0;
  *a3 = 0;
  v7[0] = 0;
  v7[4] = 0;
  v3 = *((_DWORD *)this + 192);
  if ( v3 )
    v4 = (*(int (__thiscall **)(_DWORD, int, int, int, GUID *, int *))(*(_DWORD *)v3 + 120))(
           *(_DWORD *)(*(_DWORD *)v3 + 120),
           v3,
           1,
           1,
           &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           v7);
  else
    v4 = -2147467259;
  if ( v4 < 0 )
  {
    ChildIdArrayFromItemArray = v4 != -2147023728 ? v4 : 0;
  }
  else
  {
    CDPA_Base<IQueueItem2,CTContainer_PolicyRelease<IQueueItem2>>::Destroy((HDPA *)this + 212);
    ChildIdArrayFromItemArray = CDefView::_GetChildIdArrayFromItemArray(v7[0], (char *)this + 848, a3, a2);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v7);
  return ChildIdArrayFromItemArray;
}
