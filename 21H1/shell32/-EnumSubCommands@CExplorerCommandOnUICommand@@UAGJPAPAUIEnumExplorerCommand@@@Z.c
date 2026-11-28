/*
 * XREFs of ?EnumSubCommands@CExplorerCommandOnUICommand@@UAGJPAPAUIEnumExplorerCommand@@@Z @ 0x69BBDB50
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SGJPAUIEnumUICommand@@PAPAUIEnumExplorerCommand@@@Z @ 0x698C709B (-CreateInstance@CEnumExplorerCommandOnEnumUICommand@@SGJPAUIEnumUICommand@@PAPAUIEnumExplorerCom.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __stdcall CExplorerCommandOnUICommand::EnumSubCommands(
        CExplorerCommandOnUICommand *this,
        struct IEnumExplorerCommand **a2)
{
  HRESULT Instance; // esi
  void *v4; // [esp+10h] [ebp-18h] BYREF
  unsigned int v5[4]; // [esp+14h] [ebp-14h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  v4 = 0;
  *a2 = 0;
  v6 = 0;
  Instance = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 4))(
               ***((_DWORD ***)this + 4),
               *((_DWORD *)this + 4),
               &_GUID_48f8a5b1_82b4_47a3_8a7a_a097bc5e349d,
               &v4);
  if ( Instance >= 0 )
  {
    v5[0] = 0;
    LOBYTE(v6) = 1;
    Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v4 + 40))(
                 *(_DWORD *)(*(_DWORD *)v4 + 40),
                 v4,
                 v5);
    if ( Instance >= 0 )
      Instance = CEnumExplorerCommandOnEnumUICommand::CreateInstance(v5[0], (void **)a2);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v5);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v4);
  return Instance;
}
