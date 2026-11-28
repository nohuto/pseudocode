/*
 * XREFs of ?_UnRegisterForLayoutChanges@NotesManager@@AAEJXZ @ 0x10108A49
 * Callers:
 *     ?UnsubscribeFromServices@NotesManager@@EAGJPAUIServiceProvider@@@Z @ 0x101089C0 (-UnsubscribeFromServices@NotesManager@@EAGJPAUIServiceProvider@@@Z.c)
 *     ?MoveOutOfPenWorkspace@NotesManager@@EAGJXZ @ 0x102E32B0 (-MoveOutOfPenWorkspace@NotesManager@@EAGJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetLayoutManager@NotesManager@@AAEJPAPAUIImmersiveLayout@@@Z @ 0x102F35F3 (-_GetLayoutManager@NotesManager@@AAEJPAPAUIImmersiveLayout@@@Z.c)
 */

void *__thiscall NotesManager::_UnRegisterForLayoutChanges(NotesManager *this)
{
  void *LayoutManager; // esi
  int v4; // edx
  unsigned int v5; // [esp+0h] [ebp-20h]
  const char *v6; // [esp+4h] [ebp-1Ch]
  int v7; // [esp+8h] [ebp-18h]
  struct IImmersiveLayout *v8[3]; // [esp+10h] [ebp-10h] BYREF
  int v9; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  if ( !*((_DWORD *)this + 39) )
    return 0;
  v8[0] = 0;
  v9 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v8);
  LayoutManager = (void *)NotesManager::_GetLayoutManager(this, v8);
  if ( (int)LayoutManager >= 0 )
  {
    LayoutManager = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveLayout *, _DWORD))(*(_DWORD *)v8[0] + 24))(
                              *(_DWORD *)(*(_DWORD *)v8[0] + 24),
                              v8[0],
                              *((_DWORD *)this + 39));
    if ( (int)LayoutManager >= 0 )
    {
      *((_DWORD *)this + 39) = 0;
      LayoutManager = 0;
      goto LABEL_9;
    }
    v4 = 5753;
  }
  else
  {
    v4 = 5752;
  }
  wil::details::in1diag3::Return_Hr(
    v4,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    LayoutManager,
    v5,
    v6,
    v7);
LABEL_9:
  v9 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v8);
  return LayoutManager;
}
