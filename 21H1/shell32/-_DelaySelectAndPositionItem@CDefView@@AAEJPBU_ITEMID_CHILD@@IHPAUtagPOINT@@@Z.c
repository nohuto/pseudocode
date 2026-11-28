/*
 * XREFs of ?_DelaySelectAndPositionItem@CDefView@@AAEJPBU_ITEMID_CHILD@@IHPAUtagPOINT@@@Z @ 0x69977BAA
 * Callers:
 *     ?SelectItem@CDefView@@UAGJPBU_ITEMID_CHILD@@I@Z @ 0x698F8E40 (-SelectItem@CDefView@@UAGJPBU_ITEMID_CHILD@@I@Z.c)
 *     ?_PersistSingleSelection@CDefView@@AAEXXZ @ 0x69953C39 (-_PersistSingleSelection@CDefView@@AAEXXZ.c)
 *     ?SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z @ 0x69959C30 (-SelectAndPositionItem@CDefView@@UAGJPBU_ITEMID_CHILD@@IPAUtagPOINT@@@Z.c)
 *     ?SelectAndPositionItems@CDefView@@UAGJIPBQBU_ITEMID_CHILD@@PAUtagPOINT@@K@Z @ 0x69976AF0 (-SelectAndPositionItems@CDefView@@UAGJIPBQBU_ITEMID_CHILD@@PAUtagPOINT@@K@Z.c)
 *     ?OnEndLabelEdit@CDefView@@UAGJPAUIItem@@PBGW4RenameOperationStatus@@@Z @ 0x69A430E0 (-OnEndLabelEdit@CDefView@@UAGJPAUIItem@@PBGW4RenameOperationStatus@@@Z.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z @ 0x698A7667 (-AppendItem@-$CDSA_Base@USAP_ITEM@@@@QAEJPBUSAP_ITEM@@PAH@Z.c)
 *     ?SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z @ 0x6990425E (-SHILCloneFirst@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AAEXXZ @ 0x69977EBC (-_ClearDelaySelectedItems@CDefView@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CanPositionByAnchor@CDefView@@AAEHXZ @ 0x69A49A8D (-_CanPositionByAnchor@CDefView@@AAEHXZ.c)
 */

int __thiscall CDefView::_DelaySelectAndPositionItem(
        CDefView *this,
        const struct _ITEMID_CHILD *a2,
        unsigned int a3,
        void *a4,
        struct tagPOINT *a5)
{
  int appended; // edi
  HDSA *v7; // ebx
  HDSA v8; // eax
  struct tagPOINT *v9; // ecx
  void *y; // eax
  LPVOID pv[6]; // [esp+14h] [ebp-1Ch] BYREF

  appended = -2147467259;
  if ( (*((_DWORD *)this + 113) & 0x8000000) != 0 )
    return appended;
  v7 = (HDSA *)((char *)this + 496);
  appended = -2147024882;
  if ( !*((_DWORD *)this + 124) )
  {
    v8 = DSA_Create(24, 4);
    *v7 = v8;
    if ( !v8 )
      return appended;
  }
  memset(pv, 0, sizeof(pv));
  appended = SHILCloneFirst((unsigned __int16 *)a2, (int *)pv);
  if ( appended < 0 )
    return appended;
  v9 = a5;
  pv[1] = (LPVOID)(a3 & 0xDFFFFFFF);
  pv[5] = a4;
  if ( a5 )
  {
    pv[3] = (LPVOID)a5->x;
    y = (void *)a5->y;
  }
  else
  {
    if ( (a3 & 0x80u) == 0 || !CDefView::_CanPositionByAnchor(this) )
      goto LABEL_7;
    pv[3] = *((LPVOID *)this + 97);
    y = (void *)*((_DWORD *)this + 98);
  }
  pv[4] = y;
  pv[2] = (LPVOID)1;
LABEL_7:
  if ( (a3 & 3) == 3 )
    CDefView::_ClearDelaySelectedItems(this);
  appended = CDSA_Base<SAP_ITEM>::AppendItem((HDSA *)this + 124, pv, (int)v9);
  if ( appended < 0 )
    CoTaskMemFree(pv[0]);
  return appended;
}
