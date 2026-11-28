/*
 * XREFs of ?_FreshenUp@CChangeNotify@@AAEXXZ @ 0x69964531
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00 (-s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z.c)
 *     ?_FlushAll@CChangeNotify@@AAEXH@Z @ 0x69AB49BD (-_FlushAll@CChangeNotify@@AAEXH@Z.c)
 * Callees:
 *     ??$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AAEKAAV?$CLinkedList@VCRegisteredClient@@@@@Z @ 0x6993C16E (--$_FreshenClients@VCRegisteredClient@@@CChangeNotify@@AAEKAAV-$CLinkedList@VCRegisteredClient@@.c)
 *     ??$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AAEKAAV?$CLinkedList@VCAnyAlias@@@@@Z @ 0x6993CC63 (--$_FreshenClients@VCAnyAlias@@@CChangeNotify@@AAEKAAV-$CLinkedList@VCAnyAlias@@@@@Z.c)
 *     ?_FreshenKids@CIDLNode@@IAEXXZ @ 0x69956980 (-_FreshenKids@CIDLNode@@IAEXXZ.c)
 */

void __thiscall CChangeNotify::_FreshenUp(CChangeNotify *this)
{
  int v2; // eax
  CIDLNode *v3; // ecx
  int v4; // edi
  CIDLNode *v5; // ecx
  CIDLNode *v6; // ecx
  UINT_PTR v7; // [esp-4h] [ebp-10h]

  LODWORD(v7) = 2;
  KillTimer(*((HWND *)this + 3), v7);
  *((_DWORD *)this + 13) = 0;
  CChangeNotify::_FreshenClients<CAnyAlias>((unsigned int *)this + 10);
  v2 = CChangeNotify::_FreshenClients<CRegisteredClient>((_DWORD *)this + 9);
  v3 = (CIDLNode *)*((_DWORD *)this + 5);
  v4 = v2;
  if ( v3 )
    CIDLNode::_FreshenKids(v3);
  v5 = (CIDLNode *)*((_DWORD *)this + 7);
  if ( v5 )
    CIDLNode::_FreshenKids(v5);
  v6 = (CIDLNode *)*((_DWORD *)this + 6);
  if ( v6 )
    CIDLNode::_FreshenKids(v6);
  if ( !v4 )
    PostQuitMessage(0);
}
