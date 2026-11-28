/*
 * XREFs of ?_FlushAliases@CChangeNotify@@AAEXXZ @ 0x69AB496D
 * Callers:
 *     ?_FlushAll@CChangeNotify@@AAEXH@Z @ 0x69AB49BD (-_FlushAll@CChangeNotify@@AAEXH@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ @ 0x699365AD (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ.c)
 *     ?Flush@CCollapsingClient@@QAEJH@Z @ 0x69AB3490 (-Flush@CCollapsingClient@@QAEJH@Z.c)
 */

void __thiscall CChangeNotify::_FlushAliases(CChangeNotify *this)
{
  int v1; // esi
  int *v2; // ebx
  int v3; // edi
  CCollapsingClient *v4; // ecx
  int *v5; // [esp+Ch] [ebp-8h] BYREF
  int v6; // [esp+10h] [ebp-4h]

  v1 = 0;
  v2 = (int *)((char *)this + 40);
  do
  {
    v3 = 0;
    v5 = v2;
    v6 = 0;
    while ( CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v5) )
    {
      if ( v6 )
        v4 = (CCollapsingClient *)(v6 + 4);
      else
        v4 = 0;
      if ( !CCollapsingClient::Flush(v4, 1) )
        v3 = 1;
    }
    ++v1;
  }
  while ( v3 && v1 < 10 );
}
