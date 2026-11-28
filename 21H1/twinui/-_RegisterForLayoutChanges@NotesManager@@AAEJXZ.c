/*
 * XREFs of ?_RegisterForLayoutChanges@NotesManager@@AAEJXZ @ 0x102F7252
 * Callers:
 *     ?MoveIntoPenWorkspace@NotesManager@@EAGJUtagPOINT@@PAPAUHMONITOR__@@@Z @ 0x102E2D40 (-MoveIntoPenWorkspace@NotesManager@@EAGJUtagPOINT@@PAPAUHMONITOR__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetLayoutManager@NotesManager@@AAEJPAPAUIImmersiveLayout@@@Z @ 0x102F35F3 (-_GetLayoutManager@NotesManager@@AAEJPAPAUIImmersiveLayout@@@Z.c)
 */

void *__thiscall NotesManager::_RegisterForLayoutChanges(NotesManager *this)
{
  char *v2; // ebx
  void *result; // eax
  void *LayoutManager; // esi
  int v5; // edx
  unsigned int v6; // [esp+0h] [ebp-20h]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]
  struct IImmersiveLayout *v9[3]; // [esp+10h] [ebp-10h] BYREF
  int v10; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  v2 = (char *)this + 156;
  result = 0;
  if ( !*((_DWORD *)this + 39) )
  {
    v9[0] = 0;
    v10 = 0;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v9);
    LayoutManager = NotesManager::_GetLayoutManager(this, v9);
    if ( (int)LayoutManager >= 0 )
    {
      LayoutManager = (void *)(*(int (__thiscall **)(_DWORD, struct IImmersiveLayout *, int, char *, char *))(*(_DWORD *)v9[0] + 20))(
                                *(_DWORD *)(*(_DWORD *)v9[0] + 20),
                                v9[0],
                                13,
                                (char *)this + 84,
                                v2);
      if ( (int)LayoutManager >= 0 )
      {
        LayoutManager = 0;
        goto LABEL_8;
      }
      v5 = 5744;
    }
    else
    {
      v5 = 5743;
    }
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      LayoutManager,
      v6,
      v7,
      v8);
LABEL_8:
    v10 = -1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)v9);
    return LayoutManager;
  }
  return result;
}
