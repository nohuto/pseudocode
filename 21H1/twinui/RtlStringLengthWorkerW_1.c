/*
 * XREFs of RtlStringLengthWorkerW_1 @ 0x103F4231
 * Callers:
 *     _RtlStringCchCatW@12 @ 0x103F41E3 (_RtlStringCchCatW@12.c)
 * Callees:
 *     <none>
 */

int __fastcall RtlStringLengthWorkerW_1(_WORD *a1, int a2, _DWORD *a3)
{
  int i; // esi
  int result; // eax

  for ( i = a2; a2; --a2 )
  {
    if ( !*a1 )
      break;
    ++a1;
  }
  result = a2 != 0 ? 0 : -1073741811;
  if ( a3 )
  {
    if ( a2 )
      *a3 = i - a2;
    else
      *a3 = 0;
  }
  return result;
}
