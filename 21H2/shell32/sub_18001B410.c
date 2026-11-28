/*
 * XREFs of sub_18001B410 @ 0x18001B410
 * Callers:
 *     sub_18001A090 @ 0x18001A090 (sub_18001A090.c)
 *     sub_18001B3A0 @ 0x18001B3A0 (sub_18001B3A0.c)
 *     sub_180421A00 @ 0x180421A00 (sub_180421A00.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 */

__int64 __fastcall sub_18001B410(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // r8
  __int64 v4; // r9

  if ( !(unsigned int)sub_1800981D0(a2, &stru_18061E718, a3, a1) )
    return 2147500034LL;
  *v3 = v4;
  return 0LL;
}
