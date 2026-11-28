/*
 * XREFs of __StringListLenW@4 @ 0x69A1BA40
 * Callers:
 *     _DragQueryInfo@8 @ 0x69A1B8B0 (_DragQueryInfo@8.c)
 * Callees:
 *     <none>
 */

int __thiscall _StringListLenW(char *this)
{
  char *i; // eax

  for ( i = this; *(_WORD *)i || *((_WORD *)i + 1); i += 2 )
    ;
  return ((i - this) >> 1) + 2;
}
