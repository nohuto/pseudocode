/*
 * XREFs of ?TaskCondEval_IsOfflineFilesEnabled@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69B05270
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall TaskCondEval_IsOfflineFilesEnabled(struct INamedPropertyStore *a1, int *a2)
{
  int result; // eax
  BOOL pbActive; // [esp+4h] [ebp-8h] BYREF

  pbActive = 0;
  result = OfflineFilesQueryStatus(&pbActive, 0);
  if ( result > 0 )
    result = (unsigned __int16)result | 0x80070000;
  *a2 = pbActive;
  return result;
}
