/*
 * XREFs of ?CanDo@@YGHH@Z @ 0x698DF470
 * Callers:
 *     ?_InitEditUndoRedo@@YGXPAUHMENU__@@IIH@Z @ 0x698B295B (-_InitEditUndoRedo@@YGXPAUHMENU__@@IIH@Z.c)
 *     ?GetState@CUndoRedoCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x698DF450 (-GetState@CUndoRedoCommand@@UAGJPAUIShellItemArray@@HPAK@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AAEXIPAGI@Z @ 0x69A4CB05 (-_GetMenuHelpText@CDefView@@AAEXIPAGI@Z.c)
 *     ?_UndoThread@@YGKPAX@Z @ 0x69AF7940 (-_UndoThread@@YGKPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetThreadUndoManager@8 @ 0x698DF520 (_SHGetThreadUndoManager@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __fastcall CanDo(void **a1, int a2)
{
  int v3; // edi
  int v4; // ecx
  int v5; // eax
  BSTR bstrString; // [esp+10h] [ebp-1Ch] BYREF
  void *v8; // [esp+14h] [ebp-18h] BYREF
  int StackCookie[4]; // [esp+18h] [ebp-14h] BYREF
  int v10; // [esp+28h] [ebp-4h]

  v3 = 0;
  StackCookie[0] = 0;
  v10 = 0;
  if ( !SHGetThreadUndoManager((unsigned int)StackCookie, a1, a2) )
  {
    v8 = 0;
    LOBYTE(v10) = 1;
    if ( (**(int (__thiscall ***)(_DWORD, int, GUID *, void **))StackCookie[0])(
           **(_DWORD **)StackCookie[0],
           StackCookie[0],
           &_GUID_9c4960d4_7626_4e13_beec_1adad82ff5a0,
           &v8) >= 0
      && (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8 + 84))(*(_DWORD *)(*(_DWORD *)v8 + 84), v8) )
    {
      bstrString = 0;
      v4 = *(_DWORD *)StackCookie[0];
      if ( a1 )
        v5 = (*(int (__thiscall **)(_DWORD, int, BSTR *))(v4 + 48))(*(_DWORD *)(v4 + 48), StackCookie[0], &bstrString);
      else
        v5 = (*(int (__thiscall **)(_DWORD, int, BSTR *))(v4 + 52))(*(_DWORD *)(v4 + 52), StackCookie[0], &bstrString);
      if ( v5 >= 0 )
      {
        v3 = 1;
        SysFreeString(bstrString);
      }
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v8);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(StackCookie);
  return v3;
}
