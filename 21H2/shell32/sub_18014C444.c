/*
 * XREFs of sub_18014C444 @ 0x18014C444
 * Callers:
 *     sub_18014C4A0 @ 0x18014C4A0 (sub_18014C4A0.c)
 *     sub_18014C510 @ 0x18014C510 (sub_18014C510.c)
 * Callees:
 *     sub_18014EFA4 @ 0x18014EFA4 (sub_18014EFA4.c)
 */

bool __fastcall sub_18014C444(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int64 v5; // rdx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 + 8;
  if ( !a1 )
    v3 = 48LL;
  v4 = (_QWORD *)sub_18014EFA4(v3, &v7, a2);
  v5 = a1 - 40;
  if ( !a1 )
    v5 = -40LL;
  return *v4 != *(_QWORD *)((v5 & -(__int64)(a1 != 0)) + 0x30);
}
