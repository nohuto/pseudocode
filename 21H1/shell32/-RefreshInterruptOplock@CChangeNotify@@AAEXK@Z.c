/*
 * XREFs of ?RefreshInterruptOplock@CChangeNotify@@AAEXK@Z @ 0x69AB3F11
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00 (-s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ @ 0x699365AD (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ??$As@UIOplockNotifySource@@@?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIOplockNotifySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x69AB2761 (--$As@UIOplockNotifySource@@@-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$.c)
 */

void __thiscall CChangeNotify::RefreshInterruptOplock(HWND *this, unsigned int uIDEvent)
{
  UINT_PTR v3; // [esp-4h] [ebp-30h]
  unsigned int v4; // [esp+4h] [ebp-28h]
  const char *v5; // [esp+8h] [ebp-24h]
  int *v6; // [esp+10h] [ebp-1Ch] BYREF
  int v7; // [esp+14h] [ebp-18h]
  void *v8[4]; // [esp+18h] [ebp-14h] BYREF
  int v9; // [esp+28h] [ebp-4h]

  if ( uIDEvent == -1 )
    wil::details::in1diag3::_FailFast_Unexpected(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (void *)HIDWORD(v3),
      v4,
      v5);
  LODWORD(v3) = uIDEvent;
  KillTimer(this[3], v3);
  v7 = 0;
  v6 = (int *)(this + 8);
  while ( CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v6) )
  {
    v8[0] = 0;
    v9 = 0;
    if ( Microsoft::WRL::ComPtr<IChangeNotifySource>::As<IOplockNotifySource>((_DWORD ***)(v7 + 4), (int *)v8) >= 0
      && (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8[0] + 48))(*(_DWORD *)(*(_DWORD *)v8[0] + 48), v8[0]) == uIDEvent )
    {
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v8[0] + 60))(*(_DWORD *)(*(_DWORD *)v8[0] + 60), v8[0]);
    }
    v9 = -1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v8);
  }
}
