/*
 * XREFs of ?_ViewSettingsFlagsToColumnChangedFlags@@YG?AW4COLUMN_CHANGED_FLAGS@@K@Z @ 0x69953D6D
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UAGJK@Z @ 0x69951270 (-OnSettingsChanged@CDefView@@UAGJK@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall _ViewSettingsFlagsToColumnChangedFlags(unsigned int a1)
{
  int result; // eax

  result = (a1 >> 7) & 1;
  if ( (a1 & 0x100) != 0 )
    result |= 2u;
  if ( (a1 & 0x200) != 0 )
    return result | 4;
  return result;
}
