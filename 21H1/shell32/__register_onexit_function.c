/*
 * XREFs of __register_onexit_function @ 0x6997CD86
 * Callers:
 *     __onexit @ 0x6997C488 (__onexit.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl _register_onexit_function(_onexit_table_t *Table, _onexit_t Function)
{
  return __o__register_onexit_function(Table, Function);
}
