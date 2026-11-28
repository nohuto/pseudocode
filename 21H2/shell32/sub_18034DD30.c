/*
 * XREFs of sub_18034DD30 @ 0x18034DD30
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

_QWORD *__fastcall sub_18034DD30(_QWORD *lpMem, char a2)
{
  *lpMem = &off_1805CBB50;
  if ( lpMem[1] )
    RtlUnsubscribeWnfNotificationWaitForCompletion();
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
