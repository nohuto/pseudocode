/*
 * XREFs of sub_18000FB44 @ 0x18000FB44
 * Callers:
 *     sub_18000FAF0 @ 0x18000FAF0 (sub_18000FAF0.c)
 * Callees:
 *     sub_18000FBCC @ 0x18000FBCC (sub_18000FBCC.c)
 *     sub_18000FC84 @ 0x18000FC84 (sub_18000FC84.c)
 *     sub_18005B3D0 @ 0x18005B3D0 (sub_18005B3D0.c)
 *     sub_18008D6BC @ 0x18008D6BC (sub_18008D6BC.c)
 *     sub_18008D800 @ 0x18008D800 (sub_18008D800.c)
 */

void __fastcall sub_18000FB44(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rcx
  _QWORD v8[3]; // [rsp+20h] [rbp-18h] BYREF
  LPVOID lpMem; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 56);
  if ( v4 && (int)sub_18008D6BC(v4, 7LL, a3, &lpMem) >= 0 )
  {
    while ( !(unsigned int)sub_18008D800(lpMem, v8) )
    {
      if ( a2 )
        sub_18005B3D0(v8[0], a3, a4);
      else
        sub_18000FBCC(v8[0], a3);
    }
    if ( lpMem )
      sub_18000FC84(lpMem);
  }
}
