/*
 * XREFs of sub_18034DA0C @ 0x18034DA0C
 * Callers:
 *     sub_18034DCB0 @ 0x18034DCB0 (sub_18034DCB0.c)
 * Callees:
 *     sub_1800B0D10 @ 0x1800B0D10 (sub_1800B0D10.c)
 *     sub_18034FB90 @ 0x18034FB90 (sub_18034FB90.c)
 */

__int64 (__fastcall **__fastcall sub_18034DA0C(_QWORD *a1))(LPVOID lpMem)
{
  __int64 (__fastcall **result)(LPVOID); // rax

  *a1 = &off_1805E00D8;
  sub_18034FB90(a1 + 1, 0LL);
  sub_1800B0D10((__int64)(a1 + 2));
  result = &off_1805CBB50;
  *a1 = &off_1805CBB50;
  if ( a1[1] )
    return (__int64 (__fastcall **)(LPVOID))RtlUnsubscribeWnfNotificationWaitForCompletion();
  return result;
}
