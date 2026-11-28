/*
 * XREFs of ?IsWininetHRESULT@@YGHJ@Z @ 0x69C5CF18
 * Callers:
 *     ?MessageBoxIfNecessary@@YGXJKPAUHWND__@@PBG@Z @ 0x69C5CF5D (-MessageBoxIfNecessary@@YGXJKPAUHWND__@@PBG@Z.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall IsWininetHRESULT(int a1)
{
  int v2; // esi
  bool v3; // zf
  BOOL v4; // ecx

  v2 = (unsigned __int16)a1;
  v3 = (a1 & 0x1FFF0000) == 786432;
  v4 = v3;
  if ( !v3 && (a1 & 0x1FFF0000) == 0x70000 && (unsigned int)(v2 - 12000) <= 0xBE )
    return 1;
  return v4;
}
