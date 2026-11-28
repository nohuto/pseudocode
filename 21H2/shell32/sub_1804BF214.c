/*
 * XREFs of sub_1804BF214 @ 0x1804BF214
 * Callers:
 *     sub_1804C0BA0 @ 0x1804C0BA0 (sub_1804C0BA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BE004 @ 0x1804BE004 (sub_1804BE004.c)
 *     sub_1804BF140 @ 0x1804BF140 (sub_1804BF140.c)
 */

__int64 __fastcall sub_1804BF214(__int64 *a1)
{
  __int64 v1; // r8
  _BYTE ***v2; // rdx
  volatile signed __int32 *v3; // rcx
  bool v4; // zf
  _QWORD v6[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+30h] [rbp-18h] BYREF

  v1 = *a1;
  v2 = (_BYTE ***)a1[2];
  v6[0] = a1[1];
  v7 = v1;
  v3 = (volatile signed __int32 *)(v1 + 40);
  v4 = *(_BYTE *)(v1 + 56) == 0;
  v6[1] = &v7;
  if ( v4 )
    return sub_1804BE004(v3, (__int64)v6, v2);
  else
    return sub_1804BF140((__int64)v6, *v3, (_DWORD *)(v1 + 40));
}
