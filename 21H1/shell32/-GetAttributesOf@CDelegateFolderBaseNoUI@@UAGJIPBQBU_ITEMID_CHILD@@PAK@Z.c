/*
 * XREFs of ?GetAttributesOf@CDelegateFolderBaseNoUI@@UAGJIPBQBU_ITEMID_CHILD@@PAK@Z @ 0x69CBA880
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z @ 0x69960FE4 (-IsSelf@@YGHIPBQBU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CDelegateFolderBaseNoUI::GetAttributesOf(
        CDelegateFolderBaseNoUI *this,
        unsigned int a2,
        const struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  unsigned int v4; // edi
  unsigned int v5; // esi

  v4 = a2;
  v5 = *a4;
  if ( IsSelf(a2, a3) )
  {
    v5 &= 0x20000004u;
  }
  else if ( a2 )
  {
    do
    {
      v5 &= *a4 & 0x20000004;
      --v4;
    }
    while ( v4 );
  }
  *a4 = v5;
  return 0;
}
