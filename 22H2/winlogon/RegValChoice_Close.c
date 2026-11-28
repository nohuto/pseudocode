/*
 * XREFs of RegValChoice_Close @ 0x14009159C
 * Callers:
 *     ?AllocAndGetAlternateShell@@YAHPEAPEAG@Z @ 0x140077B44 (-AllocAndGetAlternateShell@@YAHPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall RegValChoice_Close(__int64 a1)
{
  LSTATUS result; // eax

  if ( *(_DWORD *)a1 )
  {
    result = RegCloseKey(*(HKEY *)(a1 + 8));
    *(_DWORD *)a1 = 0;
  }
  return result;
}
