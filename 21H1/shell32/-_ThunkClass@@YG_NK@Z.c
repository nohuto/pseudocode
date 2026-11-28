/*
 * XREFs of ?_ThunkClass@@YG_NK@Z @ 0x69A39777
 * Callers:
 *     ?Thunk@CSEIThunkA@@QAEHPBU_SHELLEXECUTEINFOW@@@Z @ 0x69A38B39 (-Thunk@CSEIThunkA@@QAEHPBU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?Thunk@CSEIThunkW@@QAEHPBU_SHELLEXECUTEINFOA@@@Z @ 0x69A38DB5 (-Thunk@CSEIThunkW@@QAEHPBU_SHELLEXECUTEINFOA@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall _ThunkClass(int a1)
{
  char v1; // dl

  v1 = 1;
  if ( (a1 & 0x10003) != 1 )
    return (a1 & 0x10000) != 0;
  return v1;
}
