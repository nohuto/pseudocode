/*
 * XREFs of ?GetCorrespondingGenericKey@@YGHPAUIPropertyDescription@@PAU_tagpropertykey@@@Z @ 0x69CC1E18
 * Callers:
 *     ?ExpandWordWheelLeafCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HABU_GUID@@PAPAX@Z @ 0x69CC1974 (-ExpandWordWheelLeafCondition@@YGJPAU_tagpropertykey@@HPAUICondition@@PAUIConditionFactory2@@HAB.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall GetCorrespondingGenericKey(int a1, int *a2)
{
  int v3; // ebx
  unsigned __int16 v4; // ax
  int *v5; // esi
  unsigned int v7; // [esp+Ch] [ebp-8h] BYREF

  v3 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a1 + 20))(
         *(_DWORD *)(*(_DWORD *)a1 + 20),
         a1,
         &v7) < 0 )
    return v3;
  v4 = v7 & 0xCFFF;
  if ( (v7 & 0xCFFF) > 0xE )
  {
    if ( v4 < 0x10u )
      return v3;
    if ( v4 > 0x13u )
    {
      if ( v4 <= 0x15u )
        return v3;
      if ( v4 > 0x17u )
      {
        if ( v4 <= 0x1Du )
          return v3;
        if ( v4 <= 0x1Fu )
        {
LABEL_20:
          v5 = PKEY_Generic_String;
          goto LABEL_22;
        }
        if ( v4 != 64 )
          return v3;
LABEL_19:
        v5 = PKEY_Generic_DateTime;
        goto LABEL_22;
      }
    }
LABEL_21:
    v5 = PKEY_Generic_Integer;
    goto LABEL_22;
  }
  if ( v4 == 14 )
    goto LABEL_21;
  if ( v4 < 2u )
    return v3;
  if ( v4 <= 3u )
    goto LABEL_21;
  if ( v4 <= 5u )
  {
    v5 = PKEY_Generic_FloatingPoint;
    goto LABEL_22;
  }
  switch ( v4 )
  {
    case 7u:
      goto LABEL_19;
    case 8u:
      goto LABEL_20;
    case 0xBu:
      v5 = PKEY_Generic_Boolean;
LABEL_22:
      qmemcpy(a2, v5, 0x14u);
      return 1;
  }
  return v3;
}
