/*
 * XREFs of _ILGetDisplayName@8 @ 0x69AAB5A0
 * Callers:
 *     <none>
 * Callees:
 *     _ILGetDisplayNameEx@16 @ 0x69AAB5C0 (_ILGetDisplayNameEx@16.c)
 */

int __stdcall ILGetDisplayName(int a1, int a2)
{
  return ILGetDisplayNameEx(0, a1, a2, 0);
}
