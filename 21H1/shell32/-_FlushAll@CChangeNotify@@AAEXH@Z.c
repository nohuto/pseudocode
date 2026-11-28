/*
 * XREFs of ?_FlushAll@CChangeNotify@@AAEXH@Z @ 0x69AB49BD
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_WaitForCallbacks@CChangeNotify@@AAEXXZ @ 0x698F7B5A (-_WaitForCallbacks@CChangeNotify@@AAEXXZ.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ @ 0x699365AD (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ.c)
 *     ?SetFlush@CChangeNotify@@QAEXW4FLUSH@@@Z @ 0x69946738 (-SetFlush@CChangeNotify@@QAEXW4FLUSH@@@Z.c)
 *     ?_FreshenUp@CChangeNotify@@AAEXXZ @ 0x69964531 (-_FreshenUp@CChangeNotify@@AAEXXZ.c)
 *     ?_FlushAliases@CChangeNotify@@AAEXXZ @ 0x69AB496D (-_FlushAliases@CChangeNotify@@AAEXXZ.c)
 *     ?_FlushClients@CChangeNotify@@AAEXH@Z @ 0x69AB4A55 (-_FlushClients@CChangeNotify@@AAEXH@Z.c)
 */

void __thiscall CChangeNotify::_FlushAll(CChangeNotify *this, int a2)
{
  bool v3; // zf
  HWND v4; // [esp-8h] [ebp-18h]
  UINT_PTR v5; // [esp-4h] [ebp-14h]
  int *v6; // [esp+8h] [ebp-8h] BYREF
  int v7; // [esp+Ch] [ebp-4h]

  LODWORD(v5) = 1;
  v4 = (HWND)*((_DWORD *)this + 3);
  ++*((_DWORD *)this + 12);
  *((_DWORD *)this + 14) = 0;
  KillTimer(v4, v5);
  v7 = 0;
  v6 = (int *)((char *)this + 32);
  while ( CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v6) )
    (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(v7 + 4) + 24))(
      *(_DWORD *)(**(_DWORD **)(v7 + 4) + 24),
      *(_DWORD *)(v7 + 4));
  CChangeNotify::_FlushAliases(this);
  CChangeNotify::_FlushClients(this, a2);
  if ( a2 )
    CChangeNotify::_WaitForCallbacks(this);
  v3 = (*((_DWORD *)this + 12))-- == 1;
  if ( v3 && !a2 && *((_DWORD *)this + 13) )
    CChangeNotify::_FreshenUp(this);
  else
    CChangeNotify::SetFlush(this, 3);
}
