/*
 * XREFs of ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1802A1E80
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180077D40 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18007C9C0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x18001C2A0 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 *     ?SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z @ 0x18007543C (-SetFlush@CChangeNotify@@QEAAXW4FLUSH@@@Z.c)
 *     ?_FreshenUp@CChangeNotify@@AEAAXXZ @ 0x180075EA8 (-_FreshenUp@CChangeNotify@@AEAAXXZ.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x180076F08 (-_WaitForCallbacks@CChangeNotify@@AEAAXXZ.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x180079274 (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?Flush@CCollapsingClient@@QEAAJH@Z @ 0x18029FF68 (-Flush@CCollapsingClient@@QEAAJH@Z.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ @ 0x1802A17A0 (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAHXZ.c)
 */

void __fastcall CChangeNotify::_FlushAll(CChangeNotify *this, int a2)
{
  int v4; // eax
  int v5; // edi
  int v6; // r14d
  int v7; // eax
  CCollapsingClient *v8; // rcx
  int v9; // eax
  CCollapsingClient *v10; // rdi
  bool v11; // zf
  __int64 **v12; // [rsp+20h] [rbp-10h] BYREF
  CCollapsingClient *v13; // [rsp+28h] [rbp-8h]

  ++*((_DWORD *)this + 23);
  *((_DWORD *)this + 25) = 0;
  KillTimer(*((HWND *)this + 3), 1uLL);
  v13 = 0LL;
  v12 = (__int64 **)((char *)this + 64);
  while ( 1 )
  {
    LOBYTE(v4) = CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v12);
    if ( !v4 )
      break;
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v13 + 1) + 48LL))(*((_QWORD *)v13 + 1));
  }
  v5 = 0;
  do
  {
    v6 = 0;
    v12 = (__int64 **)((char *)this + 80);
    v13 = 0LL;
    while ( 1 )
    {
      LOBYTE(v7) = CLinkedWalk<CAnyAlias>::Step(&v12);
      if ( !v7 )
        break;
      if ( v13 )
        v8 = (CCollapsingClient *)((char *)v13 + 8);
      else
        v8 = 0LL;
      if ( !(unsigned int)CCollapsingClient::Flush(v8, 1) )
        v6 = 1;
    }
    ++v5;
  }
  while ( v6 && v5 < 10 );
  v13 = 0LL;
  v12 = (__int64 **)((char *)this + 72);
  while ( 1 )
  {
    LOBYTE(v9) = CLinkedWalk<CIDLNode>::Step(&v12);
    if ( !v9 )
      break;
    v10 = v13;
    if ( v13 )
      v10 = (CCollapsingClient *)((char *)v13 + 8);
    CCollapsingClient::Flush(v10, a2);
    if ( (*((_DWORD *)v10 + 23) & 0x2000) != 0 )
      CChangeNotify::_WaitForCallbacks(this);
  }
  if ( a2 )
    CChangeNotify::_WaitForCallbacks(this);
  v11 = (*((_DWORD *)this + 23))-- == 1;
  if ( v11 && !a2 && *((_DWORD *)this + 24) )
    CChangeNotify::_FreshenUp((HWND *)this);
  else
    CChangeNotify::SetFlush((__int64)this, 3);
}
