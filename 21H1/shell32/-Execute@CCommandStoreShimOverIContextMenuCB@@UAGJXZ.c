/*
 * XREFs of ?Execute@CCommandStoreShimOverIContextMenuCB@@UAGJXZ @ 0x69B2FF20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AAEJPAUIDataObject@@H@Z @ 0x69B30FA6 (-_ValidateOrInvokeVerb@CCommandStoreShimOverIContextMenuCB@@AAEJPAUIDataObject@@H@Z.c)
 *     _CreateDataObjectFromShellItemArray@12 @ 0x69B31350 (_CreateDataObjectFromShellItemArray@12.c)
 */

int __stdcall CCommandStoreShimOverIContextMenuCB::Execute(CCommandStoreShimOverIContextMenuCB *this)
{
  int DataObjectFromShellItemArray; // esi
  void *ppv[5]; // [esp+10h] [ebp-14h] BYREF

  if ( !*((_DWORD *)this + 15) )
    return -2147418113;
  ppv[0] = 0;
  ppv[4] = 0;
  DataObjectFromShellItemArray = CreateDataObjectFromShellItemArray(*((void **)this + 5), ppv);
  if ( DataObjectFromShellItemArray >= 0 )
    DataObjectFromShellItemArray = CCommandStoreShimOverIContextMenuCB::_ValidateOrInvokeVerb(
                                     (CCommandStoreShimOverIContextMenuCB *)((char *)this - 12),
                                     (struct IDataObject *)ppv[0],
                                     1);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)ppv);
  return DataObjectFromShellItemArray;
}
