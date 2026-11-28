/*
 * XREFs of sub_1800360C8 @ 0x1800360C8
 * Callers:
 *     sub_180035DA4 @ 0x180035DA4 (sub_180035DA4.c)
 *     sub_180035E44 @ 0x180035E44 (sub_180035E44.c)
 *     sub_180035E98 @ 0x180035E98 (sub_180035E98.c)
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1804D1210 @ 0x1804D1210 (sub_1804D1210.c)
 *     sub_1804D15D0 @ 0x1804D15D0 (sub_1804D15D0.c)
 * Callees:
 *     sub_180036138 @ 0x180036138 (sub_180036138.c)
 *     sub_180036234 @ 0x180036234 (sub_180036234.c)
 */

char __fastcall sub_1800360C8(__int64 a1)
{
  char v1; // bl
  __int64 v3; // rcx
  __int64 v4; // rax
  __int64 v6; // rcx

  v1 = 0;
  if ( *(_BYTE *)(a1 + 685) )
  {
    if ( (unsigned __int8)sub_180036138(a1) )
    {
      v3 = *(_QWORD *)(a1 + 424);
      if ( !*(_BYTE *)(v3 + 1085) )
      {
        sub_180036234(v3);
        v6 = *(_QWORD *)(a1 + 240);
        if ( v6 )
          *(_QWORD *)(*(_QWORD *)(a1 + 424) + 96LL) = v6;
      }
    }
  }
  v4 = *(_QWORD *)(a1 + 424);
  if ( v4 && *(_BYTE *)(v4 + 1085) )
    return 1;
  return v1;
}
