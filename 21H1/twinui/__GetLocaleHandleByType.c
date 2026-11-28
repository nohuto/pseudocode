/*
 * XREFs of __GetLocaleHandleByType @ 0x101278DA
 * Callers:
 *     __Towlower @ 0x1012768D (__Towlower.c)
 *     __Towupper @ 0x101276FC (__Towupper.c)
 * Callees:
 *     <none>
 */

int __cdecl _GetLocaleHandleByType(int a1)
{
  return *(_DWORD *)a1;
}
