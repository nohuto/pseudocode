/*
 * XREFs of ?GetState@CViewRemotePrintersCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A0D440
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 *     ?_GetFolderFromSelection@CViewRemotePrintersCommand@@AAEJPAUIShellItemArray@@PAPAUIShellFolder@@@Z @ 0x69A9D24A (-_GetFolderFromSelection@CViewRemotePrintersCommand@@AAEJPAUIShellItemArray@@PAPAUIShellFolder@@.c)
 */

int __stdcall CViewRemotePrintersCommand::GetState(
        CViewRemotePrintersCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int FolderFromSelection; // esi
  size_t v6; // [esp-4h] [ebp-38h]
  _BYTE Buf1[16]; // [esp+10h] [ebp-24h] BYREF
  struct IShellFolder *v8[5]; // [esp+20h] [ebp-14h] BYREF

  v8[0] = 0;
  *a4 = 1;
  v8[4] = 0;
  FolderFromSelection = CViewRemotePrintersCommand::_GetFolderFromSelection((CViewRemotePrintersCommand *)v8, a2, v8);
  if ( FolderFromSelection >= 0 )
  {
    if ( v8[0] )
    {
      FolderFromSelection = IUnknown_GetClassID(v8[0], Buf1);
      if ( FolderFromSelection >= 0 )
      {
        LODWORD(v6) = 16;
        if ( !memcmp(Buf1, &CLSID_NetworkServer, v6) )
          *a4 = 0;
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  return FolderFromSelection;
}
