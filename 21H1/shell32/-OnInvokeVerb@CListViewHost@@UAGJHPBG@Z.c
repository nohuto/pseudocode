/*
 * XREFs of ?OnInvokeVerb@CListViewHost@@UAGJHPBG@Z @ 0x69C02D80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_ItemIndexToLCItem@CListViewHost@@AAEJHPAUtagLCITEM@@@Z @ 0x69C053D4 (-_ItemIndexToLCItem@CListViewHost@@AAEJHPAUtagLCITEM@@@Z.c)
 */

int __stdcall CListViewHost::OnInvokeVerb(CListViewHost *this, unsigned int a2, const unsigned __int16 *a3)
{
  unsigned int v4[2]; // [esp+10h] [ebp-1Ch] BYREF
  struct IListControlHost *v5[5]; // [esp+18h] [ebp-14h] BYREF

  if ( CListViewHost::_ItemIndexToLCItem((CListViewHost *)((char *)this - 12), a2, (struct tagLCITEM *)v4) >= 0 )
  {
    v5[0] = 0;
    v5[4] = 0;
    if ( CListViewHost::_GetHost((CListViewHost *)((char *)this - 12), v5) >= 0 )
      (*(void (__thiscall **)(_DWORD, struct IListControlHost *, unsigned int *, const unsigned __int16 *))(*(_DWORD *)v5[0] + 76))(
        *(_DWORD *)(*(_DWORD *)v5[0] + 76),
        v5[0],
        v4,
        a3);
    SafeRelease<IFolderFilter>((int *)v4);
    v4[1] = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v5);
  }
  return 0;
}
