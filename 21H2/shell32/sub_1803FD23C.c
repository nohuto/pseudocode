/*
 * XREFs of sub_1803FD23C @ 0x1803FD23C
 * Callers:
 *     sub_1803FF1F0 @ 0x1803FF1F0 (sub_1803FF1F0.c)
 *     sub_180403D8C @ 0x180403D8C (sub_180403D8C.c)
 * Callees:
 *     sub_18005EE90 @ 0x18005EE90 (sub_18005EE90.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     sub_1801EDEA4 @ 0x1801EDEA4 (sub_1801EDEA4.c)
 *     sub_1803FE144 @ 0x1803FE144 (sub_1803FE144.c)
 *     sub_1803FF688 @ 0x1803FF688 (sub_1803FF688.c)
 *     sub_1804041F4 @ 0x1804041F4 (sub_1804041F4.c)
 */

__int64 __fastcall sub_1803FD23C(__int64 *a1, __int64 *a2)
{
  LPVOID v4; // rax
  int v5; // edi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = sub_180114470(0x28uLL);
  if ( v4 )
  {
    v6 = sub_1803FE144(v4);
    v10 = 0LL;
    sub_1803FF688(&v10, v6);
    v7 = *a2;
    v8 = v10;
    v5 = sub_1804041F4(v10, v7);
    if ( v5 >= 0 )
    {
      if ( v8 )
        sub_1801EDEA4(v8);
      *a1 = v8;
      v5 = 0;
    }
    if ( v8 )
      sub_18005EE90(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
