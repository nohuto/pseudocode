/*
 * XREFs of ?Compare@CapabilityDisplayStringCompareHelper@CapabilityUtils@@QBEHPBUCapabilityDisplayData@2@0@Z @ 0x1036422A
 * Callers:
 *     ??$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PAUCapabilityDisplayData@CapabilityUtils@@@@@@QBEJABVCapabilityDisplayStringCompareHelper@CapabilityUtils@@ABQAUCapabilityDisplayData@2@PAII@Z @ 0x10363F5A (--$FindEx@VCapabilityDisplayStringCompareHelper@CapabilityUtils@@@-$CTSimpleFixedArray@PAUCapabi.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall CapabilityUtils::CapabilityDisplayStringCompareHelper::Compare(
        CapabilityUtils::CapabilityDisplayStringCompareHelper *this,
        const struct CapabilityUtils::CapabilityDisplayData *a2,
        const struct CapabilityUtils::CapabilityDisplayData *a3)
{
  int v3; // ecx
  const WCHAR *v4; // edi
  _WORD *v5; // ecx
  int v7; // edx
  const WCHAR *v8; // esi
  _WORD *v9; // edx

  v3 = *((_DWORD *)a3 + 1);
  v4 = *(const WCHAR **)a3;
  if ( v3 == -1 )
  {
    if ( v4 )
    {
      v5 = *(_WORD **)a3;
      while ( *v5++ )
        ;
      v3 = v5 - (v4 + 1);
    }
    else
    {
      v3 = 0;
    }
  }
  v7 = *((_DWORD *)a2 + 1);
  v8 = *(const WCHAR **)a2;
  if ( v7 == -1 )
  {
    if ( v8 )
    {
      v9 = *(_WORD **)a2;
      while ( *v9++ )
        ;
      v7 = v9 - (v8 + 1);
    }
    else
    {
      v7 = 0;
    }
  }
  return CompareStringOrdinal(v8, v7, v4, v3, 0) != 2;
}
