/*
 * XREFs of ?SourceInfoCompareID@@YGHPBU_SourceInfo@@0J@Z @ 0x103D4713
 * Callers:
 *     ?Search@?$CDSA_Base@U_SourceInfo@@@@QBEHPBU_SourceInfo@@HP6GH00J@ZJI@Z @ 0x103D4685 (-Search@-$CDSA_Base@U_SourceInfo@@@@QBEHPBU_SourceInfo@@HP6GH00J@ZJI@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall SourceInfoCompareID(const struct _SourceInfo *a1, const struct _SourceInfo *a2, int a3)
{
  int v3; // ecx
  int result; // eax

  if ( a1 )
    v3 = *(_DWORD *)a1;
  else
    v3 = a3;
  result = 0;
  if ( v3 != *(_DWORD *)a2 )
  {
    LOBYTE(result) = v3 >= *(_DWORD *)a2;
    return 2 * result - 1;
  }
  return result;
}
