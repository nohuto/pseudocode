/*
 * XREFs of ?GetUndoRedoText@@YGJPAGIHH@Z @ 0x69AF77E8
 * Callers:
 *     ?_InitEditUndoRedo@@YGXPAUHMENU__@@IIH@Z @ 0x698B295B (-_InitEditUndoRedo@@YGXPAUHMENU__@@IIH@Z.c)
 *     ?_GetMenuHelpText@CDefView@@AAEXIPAGI@Z @ 0x69A4CB05 (-_GetMenuHelpText@CDefView@@AAEXIPAGI@Z.c)
 *     ?GetToolTip@CUndoRedoCommand@@UAGJPAUIShellItemArray@@PAPAG@Z @ 0x69AF7780 (-GetToolTip@CUndoRedoCommand@@UAGJPAUIShellItemArray@@PAPAG@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetThreadUndoManager@8 @ 0x698DF520 (_SHGetThreadUndoManager@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge GetUndoRedoText@<eax>(
        int a1@<edx>,
        _WORD *a2@<ecx>,
        unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        int a6)
{
  int v6; // edi
  HRESULT v7; // ebx
  int v8; // eax
  int v9; // eax
  _DWORD **v10; // ecx
  int v11; // eax
  int v12; // eax
  int v16; // [esp+10h] [ebp-14h] BYREF
  _DWORD **v17; // [esp+14h] [ebp-10h] BYREF
  void *v18; // [esp+18h] [ebp-Ch] BYREF
  uintptr_t StackCookie; // [esp+1Ch] [ebp-8h] BYREF

  v6 = 0;
  *a2 = 0;
  LODWORD(StackCookie) = 0;
  v7 = SHGetThreadUndoManager((unsigned int)&StackCookie);
  if ( v7 >= 0 )
  {
    v18 = 0;
    v8 = *(_DWORD *)StackCookie;
    if ( a4 )
      v9 = (*(int (__thiscall **)(_DWORD, _DWORD, void **))(v8 + 40))(*(_DWORD *)(v8 + 40), StackCookie, &v18);
    else
      v9 = (*(int (__thiscall **)(_DWORD, _DWORD, void **))(v8 + 44))(*(_DWORD *)(v8 + 44), StackCookie, &v18);
    v7 = v9;
    v10 = 0;
    v17 = 0;
    if ( v9 >= 0 )
    {
      v11 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD ***, _DWORD))(*(_DWORD *)v18 + 12))(
              *(_DWORD *)(*(_DWORD *)v18 + 12),
              v18,
              1,
              &v17,
              0);
      v10 = v17;
      v7 = v11;
    }
    v16 = 0;
    if ( v7 >= 0 )
    {
      if ( v10 )
      {
        v12 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**v10)(
                **v10,
                v10,
                &_GUID_33747358_8a56_4a62_9342_f4b86d97a8e4,
                &v16);
        v6 = v16;
        v7 = v12;
      }
      if ( v7 >= 0 && v6 )
        (*(void (__thiscall **)(_DWORD, int, _WORD *, int, unsigned __int16 *))(*(_DWORD *)v6 + 28))(
          *(_DWORD *)(*(_DWORD *)v6 + 28),
          v6,
          a2,
          a1,
          a3);
    }
    SafeRelease<IBrowserProgressSessionProvider>((int *)&StackCookie);
    SafeRelease<IBrowserProgressSessionProvider>((int *)&v18);
    SafeRelease<IBrowserProgressSessionProvider>((int *)&v17);
    SafeRelease<IBrowserProgressSessionProvider>(&v16);
  }
  return v7;
}
