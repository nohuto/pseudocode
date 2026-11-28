/*
 * XREFs of sub_1803B1060 @ 0x1803B1060
 * Callers:
 *     sub_1803B14CC @ 0x1803B14CC (sub_1803B14CC.c)
 *     sub_18046745C @ 0x18046745C (sub_18046745C.c)
 *     sub_1804C58D4 @ 0x1804C58D4 (sub_1804C58D4.c)
 * Callees:
 *     sub_1803B0E60 @ 0x1803B0E60 (sub_1803B0E60.c)
 */

__int64 __fastcall sub_1803B1060(__int64 a1, __int64 a2, void **a3)
{
  __int128 v4; // [rsp+20h] [rbp-39h]
  _BYTE v5[8]; // [rsp+30h] [rbp-29h] BYREF
  __int64 (__fastcall **v6)(); // [rsp+38h] [rbp-21h] BYREF
  __int128 v7; // [rsp+40h] [rbp-19h]
  __int64 (__fastcall ***v8)(); // [rsp+A0h] [rbp+47h]
  __int64 v9; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v10; // [rsp+C8h] [rbp+6Fh] BYREF

  v10 = a2;
  v9 = a1;
  *(_QWORD *)&v4 = &v9;
  *((_QWORD *)&v4 + 1) = &v10;
  v6 = off_1805CC088;
  v8 = &v6;
  v7 = v4;
  return sub_1803B0E60(a3, (__int64)v5);
}
