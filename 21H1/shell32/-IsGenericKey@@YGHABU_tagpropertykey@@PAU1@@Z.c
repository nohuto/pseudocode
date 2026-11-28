/*
 * XREFs of ?IsGenericKey@@YGHABU_tagpropertykey@@PAU1@@Z @ 0x69CC22BD
 * Callers:
 *     ?ExpandWordWheelLeafCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU_GUID@@PAPAX@Z @ 0x69CC1974 (-ExpandWordWheelLeafCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HAB.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __fastcall IsGenericKey(int a1, PROPERTYKEY *a2)
{
  int v3; // esi
  const PROPERTYKEY *v4; // esi
  const struct _GUID *v6; // [esp+0h] [ebp-Ch]
  const struct _GUID *v7; // [esp+4h] [ebp-8h]

  v3 = *(_DWORD *)(a1 + 16);
  if ( v3 == 12 && IsEqualGUID(v6, v7) )
  {
    v4 = &PKEY_ItemNameDisplay;
LABEL_15:
    qmemcpy(a2, v4, sizeof(PROPERTYKEY));
    return 1;
  }
  if ( v3 == 13 && IsEqualGUID(v6, v7) )
  {
    v4 = &PKEY_Size;
    goto LABEL_15;
  }
  if ( v3 == 16 && IsEqualGUID(v6, v7) || v3 == 15 && IsEqualGUID(v6, v7) )
  {
    v4 = &PKEY_Null;
    goto LABEL_15;
  }
  if ( v3 == 14 && IsEqualGUID(v6, v7) )
  {
    v4 = &PKEY_ItemDate;
    goto LABEL_15;
  }
  return 0;
}
