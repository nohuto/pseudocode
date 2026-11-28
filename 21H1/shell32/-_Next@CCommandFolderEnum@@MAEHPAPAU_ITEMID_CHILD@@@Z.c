/*
 * XREFs of ?_Next@CCommandFolderEnum@@MAEHPAPAU_ITEMID_CHILD@@@Z @ 0x698C7FE0
 * Callers:
 *     ?Next@?$CEnumAny@UIEnumIDList@@PAU_ITEMID_CHILD@@@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x698C7F70 (-Next@-$CEnumAny@UIEnumIDList@@PAU_ITEMID_CHILD@@@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?GetCommandAt@CCommandFolder@@QAEJIKPAPAUIExplorerCommand@@@Z @ 0x698C805B (-GetCommandAt@CCommandFolder@@QAEJIKPAPAUIExplorerCommand@@@Z.c)
 *     ?GetCommandsFromSite@CCommandFolder@@QAEJPAUIUnknown@@@Z @ 0x698C80A5 (-GetCommandsFromSite@CCommandFolder@@QAEJPAUIUnknown@@@Z.c)
 *     ?_ItemFromIExplorerCommand@CCommandFolderEnum@@AAEJIPAUIExplorerCommand@@PAPAU_ITEMID_CHILD@@@Z @ 0x698C8110 (-_ItemFromIExplorerCommand@CCommandFolderEnum@@AAEJIPAUIExplorerCommand@@PAPAU_ITEMID_CHILD@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CCommandFolderEnum::_Next(CCommandFolderEnum *this, struct _ITEMID_CHILD **a2)
{
  int v3; // edi
  CCommandFolder *v4; // ecx
  unsigned int v5; // eax
  struct IExplorerCommand *v7[4]; // [esp+10h] [ebp-14h] BYREF
  int v8; // [esp+20h] [ebp-4h]

  v3 = 0;
  *a2 = 0;
  if ( CCommandFolder::GetCommandsFromSite(*((CCommandFolder **)this + 5), *((struct IUnknown **)this + 4)) >= 0 )
  {
    do
    {
      v4 = (CCommandFolder *)*((_DWORD *)this + 5);
      v5 = *((_DWORD *)this + 6);
      if ( v5 >= *((_DWORD *)v4 + 10) )
        break;
      v7[0] = 0;
      v8 = 0;
      if ( CCommandFolder::GetCommandAt(v4, v5, *((_DWORD *)this + 7), v7) >= 0
        && CCommandFolderEnum::_ItemFromIExplorerCommand(this, *((_DWORD *)this + 6), v7[0], a2) >= 0 )
      {
        v3 = 1;
      }
      ++*((_DWORD *)this + 6);
      v8 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v7);
    }
    while ( !v3 );
  }
  return v3;
}
