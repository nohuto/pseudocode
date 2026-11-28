/*
 * XREFs of ?TranslateAcceleratorIO@CProperTreeModuleInner@@UAGJPAUtagMSG@@@Z @ 0x69BEFC50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_FolderTreeHasFocus@CProperTreeModuleInner@@AAEHXZ @ 0x698BEE4C (-_FolderTreeHasFocus@CProperTreeModuleInner@@AAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?TranslateAcceleratorW@CProperTreeHost@@QAEJPAUtagMSG@@@Z @ 0x69BF67E5 (-TranslateAcceleratorW@CProperTreeHost@@QAEJPAUtagMSG@@@Z.c)
 */

int __stdcall CProperTreeModuleInner::TranslateAcceleratorIO(CProperTreeHost **this, struct tagMSG *lpMsg)
{
  int v2; // ebx
  void *ppvOut; // [esp+Ch] [ebp-10h] BYREF
  void *v5; // [esp+10h] [ebp-Ch] BYREF
  void *v6; // [esp+14h] [ebp-8h] BYREF

  v2 = 1;
  if ( lpMsg->message == 256 )
  {
    if ( LODWORD(lpMsg->wParam) == 13 && GetKeyState(17) >= 0 && GetKeyState(18) >= 0 )
    {
      TranslateMessage(lpMsg);
      DispatchMessageW(lpMsg);
      return 0;
    }
    else if ( this[9] )
    {
      if ( CProperTreeModuleInner::_FolderTreeHasFocus(this - 38) )
      {
        v2 = CProperTreeHost::TranslateAcceleratorW(this[9], lpMsg);
        if ( v2 )
        {
          if ( IUnknown_QueryService(
                 (IUnknown *)*(this - 3),
                 &IID_IFrameManager,
                 &_GUID_31e4fa78_02b4_419f_9430_7b7585237c77,
                 &ppvOut) >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)ppvOut + 16))(
                   *(_DWORD *)(*(_DWORD *)ppvOut + 16),
                   ppvOut,
                   &v5) >= 0 )
            {
              if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v5)(
                     **(_DWORD **)v5,
                     v5,
                     &_GUID_1ef6ce7f_1054_4ac6_a276_24426ebbc7fb,
                     &v6) >= 0 )
              {
                v2 = (*(int (__thiscall **)(_DWORD, void *, struct tagMSG *))(*(_DWORD *)v6 + 12))(
                       *(_DWORD *)(*(_DWORD *)v6 + 12),
                       v6,
                       lpMsg);
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
          }
        }
      }
    }
  }
  return v2;
}
