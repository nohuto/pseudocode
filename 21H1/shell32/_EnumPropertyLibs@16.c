/*
 * XREFs of _EnumPropertyLibs@16 @ 0x69A16F69
 * Callers:
 *     _FreePropertySheets@8 @ 0x69A17030 (_FreePropertySheets@8.c)
 *     _LoadPropertySheets@8 @ 0x69A1710E (_LoadPropertySheets@8.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall EnumPropertyLibs(unsigned int *this, int a2, int a3)
{
  unsigned int result; // eax

  result = pllHead;
  if ( this )
    result = *this;
  if ( !result || result > offHighestLibLink || *(_DWORD *)(result + 8) != 20554 )
    return 0;
  return result;
}
