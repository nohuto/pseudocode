/*
 * XREFs of _GetMRTScaleFromScaleFactor @ 0x103FF3D5
 * Callers:
 *     s_SetResourceContext @ 0x103FF403 (s_SetResourceContext.c)
 * Callees:
 *     <none>
 */

int __fastcall GetMRTScaleFromScaleFactor(int a1, _DWORD *a2)
{
  int result; // eax

  result = 0;
  if ( a1 > 140 )
    return 2;
  if ( a1 > 100 )
    return 1;
  if ( a2 && (*a2 == 2 || *a2 == 1) && a1 == 80 )
    return 3;
  return result;
}
