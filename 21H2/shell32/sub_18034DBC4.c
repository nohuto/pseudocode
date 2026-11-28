/*
 * XREFs of sub_18034DBC4 @ 0x18034DBC4
 * Callers:
 *     sub_18034D98A @ 0x18034D98A (sub_18034D98A.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall sub_18034DBC4(_QWORD *a1))(LPVOID lpMem)
{
  __int64 (__fastcall **result)(LPVOID); // rax

  result = &off_1805CBB50;
  *a1 = &off_1805CBB50;
  if ( a1[1] )
    return (__int64 (__fastcall **)(LPVOID))RtlUnsubscribeWnfNotificationWaitForCompletion();
  return result;
}
