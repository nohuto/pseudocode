/*
 * XREFs of InetWakeRemovePortEntryIfPresent @ 0x1C00AA34C
 * Callers:
 *     InetWakeAcquirePortAf @ 0x1C01BA87C (InetWakeAcquirePortAf.c)
 *     InetWakeReleasePortAf @ 0x1C01BADDC (InetWakeReleasePortAf.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall InetWakeRemovePortEntryIfPresent(_QWORD *a1)
{
  _QWORD *result; // rax
  _QWORD *v2; // rdx

  result = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 != a1 )
  {
    if ( (_QWORD *)result[1] != a1 || (v2 = (_QWORD *)a1[1], (_QWORD *)*v2 != a1) )
      __fastfail(3u);
    *v2 = result;
    result[1] = v2;
    a1[1] = a1;
    *a1 = a1;
  }
  return result;
}
