/*
 * XREFs of ?_Next@CEnumExplorerCommandOnEnumUICommand@@MAEHPAPAUIExplorerCommand@@@Z @ 0x698C7DF0
 * Callers:
 *     ?Next@?$CEnumAny@UIEnumExplorerCommand@@PAUIExplorerCommand@@@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x698C7D80 (-Next@-$CEnumAny@UIEnumExplorerCommand@@PAUIExplorerCommand@@@@UAGJKPAPAUIExplorerCommand@@PAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Next@?$CEnumAny@UIEnumUICommand@@PAUIUICommand@@@@UAGJKPAPAUIUICommand@@PAK@Z @ 0x698C7E70 (-Next@-$CEnumAny@UIEnumUICommand@@PAUIUICommand@@@@UAGJKPAPAUIUICommand@@PAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateExplorerCommandFromUICommand@@YGJPAUIUICommand@@PAPAUIExplorerCommand@@@Z @ 0x69BBD9A5 (-CreateExplorerCommandFromUICommand@@YGJPAUIUICommand@@PAPAUIExplorerCommand@@@Z.c)
 */

BOOL __thiscall CEnumExplorerCommandOnEnumUICommand::_Next(
        CEnumExplorerCommandOnEnumUICommand *this,
        struct IExplorerCommand **a2)
{
  BOOL v2; // esi
  int v3; // ecx
  int (__stdcall *v4)(_DWORD, _DWORD, _DWORD, _DWORD); // ebx
  int v5; // eax
  int ExplorerCommandFromUICommand; // esi
  struct IUICommand *v8; // [esp+0h] [ebp-24h]
  struct IExplorerCommand **v9; // [esp+4h] [ebp-20h]
  void *v10[5]; // [esp+10h] [ebp-14h] BYREF

  v2 = 0;
  v10[0] = 0;
  *a2 = 0;
  v10[4] = 0;
  v3 = *((_DWORD *)this + 3);
  v4 = *(int (__stdcall **)(_DWORD, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v3 + 12);
  if ( v4 == CEnumAny<IEnumUICommand,IUICommand *>::Next )
    v5 = CEnumAny<IEnumUICommand,IUICommand *>::Next(v3, 1, v10, 0);
  else
    v5 = ((int (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD, _DWORD), int, int, void **, _DWORD))v4)(
           v4,
           v3,
           1,
           v10,
           0);
  if ( !v5 )
  {
    ExplorerCommandFromUICommand = (**(int (__thiscall ***)(_DWORD, void *, GUID *, struct IExplorerCommand **))v10[0])(
                                     **(_DWORD **)v10[0],
                                     v10[0],
                                     &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                                     a2);
    if ( ExplorerCommandFromUICommand < 0 )
      ExplorerCommandFromUICommand = CreateExplorerCommandFromUICommand(v8, v9);
    v2 = ExplorerCommandFromUICommand >= 0;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v10);
  return v2;
}
