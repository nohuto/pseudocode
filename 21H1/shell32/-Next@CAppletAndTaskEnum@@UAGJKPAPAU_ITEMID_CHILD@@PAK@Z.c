/*
 * XREFs of ?Next@CAppletAndTaskEnum@@UAGJKPAPAU_ITEMID_CHILD@@PAK@Z @ 0x69B83AD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_NextSearchResult@CAppletAndTaskEnum@@AAEJPAPAU_ITEMID_CHILD@@@Z @ 0x69B84AC9 (-_NextSearchResult@CAppletAndTaskEnum@@AAEJPAPAU_ITEMID_CHILD@@@Z.c)
 *     ?_NextTask@CAppletAndTaskEnum@@AAEJPAPAU_ITEMID_CHILD@@@Z @ 0x69B84B96 (-_NextTask@CAppletAndTaskEnum@@AAEJPAPAU_ITEMID_CHILD@@@Z.c)
 */

int __stdcall CAppletAndTaskEnum::Next(
        CAppletAndTaskEnum *this,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  CAppletAndTaskEnum *v4; // ecx
  int result; // eax

  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v4 = (CAppletAndTaskEnum *)((char *)this - 8);
  if ( *((_BYTE *)this + 28) )
    result = CAppletAndTaskEnum::_NextSearchResult(v4, a3);
  else
    result = CAppletAndTaskEnum::_NextTask(v4, a3);
  if ( a4 && result >= 0 )
  {
    if ( *a3 )
      *a4 = 1;
  }
  return result;
}
