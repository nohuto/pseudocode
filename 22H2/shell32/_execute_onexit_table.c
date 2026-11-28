/*
 * XREFs of _execute_onexit_table @ 0x1801150A6
 * Callers:
 *     __scrt_dllmain_uninitialize_c @ 0x18011433C (__scrt_dllmain_uninitialize_c.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}
