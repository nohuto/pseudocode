/*
 * XREFs of ?_FlushClients@CChangeNotify@@AAEXH@Z @ 0x69AB4A55
 * Callers:
 *     ?_FlushAll@CChangeNotify@@AAEXH@Z @ 0x69AB49BD (-_FlushAll@CChangeNotify@@AAEXH@Z.c)
 * Callees:
 *     ?_WaitForCallbacks@CChangeNotify@@AAEXXZ @ 0x698F7B5A (-_WaitForCallbacks@CChangeNotify@@AAEXXZ.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QAEHXZ @ 0x69AB0F9B (-Step@-$CLinkedWalk@VCIDLNode@@@@QAEHXZ.c)
 *     ?Flush@CCollapsingClient@@QAEJH@Z @ 0x69AB3490 (-Flush@CCollapsingClient@@QAEJH@Z.c)
 */

void __thiscall CChangeNotify::_FlushClients(CChangeNotify *this, int a2)
{
  CCollapsingClient *v3; // esi
  int *v4; // [esp+8h] [ebp-8h] BYREF
  int v5; // [esp+Ch] [ebp-4h]

  v5 = 0;
  v4 = (int *)((char *)this + 36);
  while ( CLinkedWalk<CIDLNode>::Step(&v4) )
  {
    if ( v5 )
      v3 = (CCollapsingClient *)(v5 + 4);
    else
      v3 = 0;
    CCollapsingClient::Flush(v3, a2);
    if ( (*((_DWORD *)v3 + 15) & 0x2000) != 0 )
      CChangeNotify::_WaitForCallbacks(this);
  }
}
