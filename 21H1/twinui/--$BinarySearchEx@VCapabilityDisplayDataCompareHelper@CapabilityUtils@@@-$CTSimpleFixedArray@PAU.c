/*
 * XREFs of ??$BinarySearchEx@VCapabilityDisplayDataCompareHelper@CapabilityUtils@@@?$CTSimpleFixedArray@PAUCapabilityDisplayData@CapabilityUtils@@V?$CSimpleArrayStandardCompareHelper@PAUCapabilityDisplayData@CapabilityUtils@@@@@@QBEJABVCapabilityDisplayDataCompareHelper@CapabilityUtils@@ABQAUCapabilityDisplayData@2@PAI@Z @ 0x10363EA7
 * Callers:
 *     ?CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV?$CCoSimpleArray@PAUCapabilityDisplayData@CapabilityUtils@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUCapabilityDisplayData@CapabilityUtils@@@@@@@Z @ 0x103642A9 (-CreateOrderedCapabilityDisplayList@CapabilityUtils@@YGJPBGPAU_SID_AND_ATTRIBUTES@@KPAV-$CCoSimp.c)
 * Callees:
 *     ?Compare@CapabilityDisplayDataCompareHelper@CapabilityUtils@@QBEHPBUCapabilityDisplayData@2@0@Z @ 0x10364207 (-Compare@CapabilityDisplayDataCompareHelper@CapabilityUtils@@QBEHPBUCapabilityDisplayData@2@0@Z.c)
 */

int __thiscall CTSimpleFixedArray<CapabilityUtils::CapabilityDisplayData *,CSimpleArrayStandardCompareHelper<CapabilityUtils::CapabilityDisplayData *>>::BinarySearchEx<CapabilityUtils::CapabilityDisplayDataCompareHelper>(
        CapabilityUtils::CapabilityDisplayDataCompareHelper **this,
        int a2,
        struct CapabilityUtils::CapabilityDisplayData **a3,
        unsigned int *a4)
{
  CapabilityUtils::CapabilityDisplayDataCompareHelper *v4; // eax
  unsigned int *v5; // ebx
  unsigned int v6; // esi
  int v7; // edi
  CapabilityUtils::CapabilityDisplayDataCompareHelper *v8; // ecx
  int v9; // eax
  unsigned int v10; // edx
  CapabilityUtils::CapabilityDisplayDataCompareHelper *v11; // ecx
  unsigned int v12; // ecx
  const struct CapabilityUtils::CapabilityDisplayData **v13; // esi
  struct CapabilityUtils::CapabilityDisplayData *v15; // [esp+Ch] [ebp-Ch]
  CapabilityUtils::CapabilityDisplayDataCompareHelper *v16; // [esp+10h] [ebp-8h]
  unsigned int v17; // [esp+14h] [ebp-4h]

  v4 = this[1];
  v5 = a4;
  v6 = 0;
  *a4 = 0;
  v7 = -2147319765;
  if ( !v4 )
    return v7;
  v8 = *this;
  v17 = (unsigned int)v4 - 1;
  v7 = 0;
  v16 = v8;
  v15 = *a3;
  while ( 1 )
  {
    v9 = CapabilityUtils::CapabilityDisplayDataCompareHelper::Compare(
           v8,
           *((const struct CapabilityUtils::CapabilityDisplayData **)v8 + ((v17 + v6) >> 1)),
           v15);
    if ( v9 <= 0 )
      break;
    if ( !v10 )
    {
      v7 = -2147319765;
LABEL_9:
      v12 = v17;
      goto LABEL_10;
    }
    v12 = v10 - 1;
    v17 = v10 - 1;
LABEL_10:
    if ( v12 < v6 )
      v7 = -2147319765;
    v8 = v16;
    if ( v7 < 0 )
    {
      if ( v9 >= 0 )
        v6 = v10;
      *a4 = v6;
      return v7;
    }
  }
  if ( v9 < 0 )
  {
    v6 = v10 + 1;
    goto LABEL_9;
  }
  if ( v10 )
  {
    v13 = (const struct CapabilityUtils::CapabilityDisplayData **)((char *)v16 + 4 * v10 - 4);
    do
    {
      if ( CapabilityUtils::CapabilityDisplayDataCompareHelper::Compare(v11, *v13, v15) )
        break;
      --v13;
      --v10;
    }
    while ( v10 );
    v5 = a4;
  }
  *v5 = v10;
  return v7;
}
