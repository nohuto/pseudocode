/*
 * XREFs of ?GetFlags@CExplorerCommandOnUICommand@@UAGJPAK@Z @ 0x69BBDF40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CExplorerCommandOnUICommand::GetFlags(CExplorerCommandOnUICommand *this, unsigned int *a2)
{
  int v2; // esi
  void *v4[5]; // [esp+10h] [ebp-14h] BYREF

  v4[0] = 0;
  *a2 = 0;
  v4[4] = 0;
  v2 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 4))(
         ***((_DWORD ***)this + 4),
         *((_DWORD *)this + 4),
         &_GUID_48f8a5b1_82b4_47a3_8a7a_a097bc5e349d,
         v4);
  if ( v2 >= 0 )
    v2 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v4[0] + 36))(
           *(_DWORD *)(*(_DWORD *)v4[0] + 36),
           v4[0],
           a2);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v4);
  return v2;
}
