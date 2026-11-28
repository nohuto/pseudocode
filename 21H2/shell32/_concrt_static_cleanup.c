/*
 * XREFs of _concrt_static_cleanup @ 0x180113780
 * Callers:
 *     j__concrt_static_cleanup @ 0x180165190 (j__concrt_static_cleanup.c)
 * Callees:
 *     sub_1802BF8AC @ 0x1802BF8AC (sub_1802BF8AC.c)
 */

__int64 concrt_static_cleanup()
{
  __int64 result; // rax

  if ( qword_180703520 )
    return sub_1802BF8AC();
  return result;
}
