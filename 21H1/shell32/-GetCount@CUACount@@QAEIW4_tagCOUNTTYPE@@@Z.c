/*
 * XREFs of ?GetCount@CUACount@@QAEIW4_tagCOUNTTYPE@@@Z @ 0x69C97EE3
 * Callers:
 *     ?DeleteEntry2@CUADBLog@@QAEJPBGH@Z @ 0x69C9725D (-DeleteEntry2@CUADBLog@@QAEJPBGH@Z.c)
 *     ?GetCount@CUADBLog@@QAEIPBGW4_tagCOUNTTYPE@@@Z @ 0x69C9739A (-GetCount@CUADBLog@@QAEIPBGW4_tagCOUNTTYPE@@@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z @ 0x69C9775A (-SetExcludeNewAppFromMFU@CUADBLog@@QAEJPBGH@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CUACount::GetCount(_DWORD *this, int a2)
{
  int result; // eax

  result = 0;
  if ( !a2 )
    return this[1];
  if ( a2 == 1 )
    return this[2];
  return result;
}
