/*
 * XREFs of ?_IsIconViewMode@@YGHI@Z @ 0x69BAE778
 * Callers:
 *     ?EquivViewModes@@YGHII@Z @ 0x69BAD35A (-EquivViewModes@@YGHII@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall _IsIconViewMode(void *this)
{
  BOOL result; // eax

  result = 1;
  if ( this != (void *)1 && this != (void *)2 && this != (void *)5 )
    return this == (void *)7;
  return result;
}
