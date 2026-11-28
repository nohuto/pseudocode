/*
 * XREFs of ?RealMessage@CTasksFolderCallback@@UAGJIIJ@Z @ 0x69B83C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CTasksFolderCallback::RealMessage(
        CTasksFolderCallback *this,
        unsigned int a2,
        unsigned int a3,
        _DWORD *a4)
{
  if ( a2 != 16 && a2 != 47 )
  {
    if ( a2 != 59 )
      return -2147467259;
    if ( a3 == 1 )
      *a4 = 2;
  }
  return 0;
}
