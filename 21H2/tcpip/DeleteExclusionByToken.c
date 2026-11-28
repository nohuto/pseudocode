/*
 * XREFs of DeleteExclusionByToken @ 0x1C00F4AC4
 * Callers:
 *     AcquirePortReservationWithFlags @ 0x1C00F18C8 (AcquirePortReservationWithFlags.c)
 *     InetReleasePortReservation @ 0x1C00F3398 (InetReleasePortReservation.c)
 * Callees:
 *     Feature_2229682490__private_IsEnabledDeviceUsage @ 0x1C00A7270 (Feature_2229682490__private_IsEnabledDeviceUsage.c)
 *     DeleteExclusion @ 0x1C00F4968 (DeleteExclusion.c)
 */

char __fastcall DeleteExclusionByToken(_RTL_BITMAP *a1, int a2, __int64 a3, _QWORD *a4)
{
  PULONG *p_Buffer; // r8
  PULONG Buffer; // rdx

  *a4 = 0LL;
  Feature_2229682490__private_IsEnabledDeviceUsage();
  p_Buffer = &a1[8].Buffer;
  Buffer = a1[8].Buffer;
  if ( !Buffer )
    return 0;
  while ( a2 != Buffer[3] )
  {
    p_Buffer = (PULONG *)Buffer;
    Buffer = *(PULONG *)Buffer;
    if ( !Buffer )
      return 0;
  }
  if ( a3 && a3 != *((_QWORD *)Buffer + 5) )
    return 0;
  *p_Buffer = *(PULONG *)Buffer;
  *a4 = *((_QWORD *)Buffer + 4);
  DeleteExclusion(a1, (unsigned __int16 *)Buffer);
  return 1;
}
