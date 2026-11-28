/*
 * XREFs of ?TargetInfoCompareID@@YGHPBU_TargetInfo@@0J@Z @ 0x103D473F
 * Callers:
 *     ?Search@?$CDSA_Base@U_TargetInfo@@@@QBEHPBU_TargetInfo@@HP6GH00J@ZJI@Z @ 0x103D46CC (-Search@-$CDSA_Base@U_TargetInfo@@@@QBEHPBU_TargetInfo@@HP6GH00J@ZJI@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall TargetInfoCompareID(const struct _TargetInfo *a1, const struct _TargetInfo *a2, unsigned int a3)
{
  unsigned int v3; // ecx

  if ( a1 )
    v3 = *(_DWORD *)a1;
  else
    v3 = a3;
  if ( v3 == *(_DWORD *)a2 )
    return 0;
  else
    return v3 < *(_DWORD *)a2 ? -1 : 1;
}
