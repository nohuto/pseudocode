/*
 * XREFs of sub_180135EE0 @ 0x180135EE0
 * Callers:
 *     sub_18003D9D8 @ 0x18003D9D8 (sub_18003D9D8.c)
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 * Callees:
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180137EC0 @ 0x180137EC0 (sub_180137EC0.c)
 *     sub_18020620C @ 0x18020620C (sub_18020620C.c)
 */

char __fastcall sub_180135EE0(char *a1)
{
  __int64 v2; // rax
  _DWORD *v3; // rcx
  int v4; // ecx
  int v5; // r9d
  char v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v2 = sub_180137EC0(a1, sub_180135BF0);
  v3 = *(_DWORD **)(v2 + 8);
  if ( *v3 > 5u )
  {
    LOBYTE(v2) = sub_180088F14((__int64)v3, 0x400000000000LL);
    if ( (_BYTE)v2 )
    {
      v7 = *a1;
      v8 = 0x1000000LL;
      LOBYTE(v2) = sub_18020620C(v4, (unsigned int)&unk_180643DE0, 0, v5, (__int64)&v7, (__int64)&v8);
    }
  }
  return v2;
}
