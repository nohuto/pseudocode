/*
 * XREFs of sub_1802224E8 @ 0x1802224E8
 * Callers:
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004C7D0 @ 0x18004C7D0 (sub_18004C7D0.c)
 *     sub_1800E0B98 @ 0x1800E0B98 (sub_1800E0B98.c)
 *     sub_1801051AC @ 0x1801051AC (sub_1801051AC.c)
 *     sub_1802249C0 @ 0x1802249C0 (sub_1802249C0.c)
 */

void __fastcall sub_1802224E8(__int64 a1)
{
  __int64 *v1; // rdi
  int *v3; // rcx
  int v4; // eax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int128 v8; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64 *)(a1 + 1344);
  if ( *(_QWORD *)(a1 + 1344) )
  {
    v3 = *(int **)(a1 + 856);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    if ( v4 > 0 )
    {
      v5 = sub_180040E20((__int64)v3, 0);
      v6 = *v1;
      DWORD2(v8) = -1;
      v7 = v5;
      *(_QWORD *)&v8 = v6;
      if ( (int)sub_1801051AC(a1, &v8, *(_DWORD *)(v5 + 8), (_DWORD *)(v5 + 16)) >= 0 )
      {
        sub_1802249C0(v7, 0LL);
        sub_18004C7D0(*(int **)(a1 + 856), 0);
      }
    }
    sub_1800E0B98(v1);
  }
}
