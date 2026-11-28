/*
 * XREFs of ?Win32FromResult@@YAKJ@Z @ 0x180010484
 * Callers:
 *     GetCurrentPackageInfo @ 0x180010410 (GetCurrentPackageInfo.c)
 *     GetCurrentPackageInfo2 @ 0x18007F1F0 (GetCurrentPackageInfo2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32FromResult(unsigned int a1)
{
  __int64 result; // rax

  result = (unsigned __int16)a1;
  if ( (a1 & 0x1FFF0000) != 0x70000 )
    return a1;
  return result;
}
