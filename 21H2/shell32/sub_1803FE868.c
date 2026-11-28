/*
 * XREFs of sub_1803FE868 @ 0x1803FE868
 * Callers:
 *     sub_1803FF1F0 @ 0x1803FF1F0 (sub_1803FF1F0.c)
 *     sub_180403D8C @ 0x180403D8C (sub_180403D8C.c)
 * Callees:
 *     sub_18005EE90 @ 0x18005EE90 (sub_18005EE90.c)
 */

__int64 *__fastcall sub_1803FE868(__int64 *a1, char *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( &v6 != a2 )
  {
    v3 = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  v4 = *a1;
  *a1 = v3;
  if ( v4 )
    sub_18005EE90(v4);
  return a1;
}
