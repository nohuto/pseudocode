/*
 * XREFs of BaseRegQueryMultipleValuesOld @ 0x1800B4B40
 * Callers:
 *     RegQueryMultipleValuesA @ 0x1800FDA80 (RegQueryMultipleValuesA.c)
 *     RegQueryMultipleValuesW @ 0x1800FE1E0 (RegQueryMultipleValuesW.c)
 * Callees:
 *     BaseRegQueryMultipleValues2Old @ 0x1800B4A60 (BaseRegQueryMultipleValues2Old.c)
 */

ULONG __fastcall BaseRegQueryMultipleValuesOld(void *a1, _KEY_VALUE_ENTRY *a2, ULONG a3, void *a4, ULONG *a5)
{
  ULONG result; // eax
  ULONG v6; // ecx
  ULONG v7[6]; // [rsp+30h] [rbp-18h] BYREF

  result = BaseRegQueryMultipleValues2Old(a1, a2, a3, a4, a5, v7);
  v6 = 0;
  if ( !result )
    v6 = v7[0];
  *a5 = v6;
  return result;
}
