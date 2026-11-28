/*
 * XREFs of sub_18027DA98 @ 0x18027DA98
 * Callers:
 *     sub_1802817F0 @ 0x1802817F0 (sub_1802817F0.c)
 * Callees:
 *     sub_180085A34 @ 0x180085A34 (sub_180085A34.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_18020615C @ 0x18020615C (sub_18020615C.c)
 */

char __fastcall sub_18027DA98(__int64 a1, __int64 *a2)
{
  __int64 *v4; // rax
  _DWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v4 = sub_180085A34(a1, (void (*)(void))sub_18006BDE0);
  v5 = (_DWORD *)v4[1];
  if ( *v5 > 5u )
  {
    LOBYTE(v4) = sub_180088F14((__int64)v5, 0x400000000000LL);
    if ( (_BYTE)v4 )
    {
      v8 = *(_QWORD *)(a1 + 48);
      v11 = *a2;
      v10 = 0x1000000LL;
      LOBYTE(v4) = sub_18020615C(
                     v6,
                     (unsigned __int8 *)dword_18063D368,
                     (const GUID *)(v8 + 8),
                     v7,
                     (const WCHAR **)&v11,
                     (__int64)&v10);
    }
  }
  return (char)v4;
}
