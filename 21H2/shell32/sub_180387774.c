/*
 * XREFs of sub_180387774 @ 0x180387774
 * Callers:
 *     sub_180384400 @ 0x180384400 (sub_180384400.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18004BD04 @ 0x18004BD04 (sub_18004BD04.c)
 *     sub_180385E28 @ 0x180385E28 (sub_180385E28.c)
 *     sub_180386090 @ 0x180386090 (sub_180386090.c)
 *     sub_180388414 @ 0x180388414 (sub_180388414.c)
 */

__int64 __fastcall sub_180387774(__int64 a1, int *a2, __int16 a3, __int64 *a4)
{
  int v9; // r15d
  int v10; // r12d
  int v11; // r13d
  int v12; // ebp
  int v13; // edi
  int *v14; // rcx
  __int64 v15; // rax
  bool v16; // zf

  *a4 = 0LL;
  if ( !*(_QWORD *)(a1 + 136) )
  {
    sub_180385E28(a1);
    if ( !*(_QWORD *)(a1 + 136) )
      return 2147942414LL;
  }
  v9 = a3 & 0x20;
  v10 = a3 & 0x40;
  v11 = a3 & 0x80;
  v12 = a3 & 0x800;
  v13 = 1;
  while ( *a2 < (int)sub_180388414(a1) )
  {
    v14 = *(int **)(a1 + 136);
    if ( v14 )
      v15 = sub_180049680(v14, *a2);
    else
      v15 = 0LL;
    if ( v15 )
    {
      if ( v12
        || ((*(_DWORD *)v15 & 0x80000) == 0 || v11)
        && ((*(_DWORD *)v15 & 0x20000000) == 0 ? (v16 = v10 == 0) : (v16 = v9 == 0), !v16) )
      {
        v13 = sub_18004BD04(*(unsigned __int16 **)(v15 + 16), a4);
        if ( v13 >= 0 )
          sub_180386090(a1, a4);
        return (unsigned int)v13;
      }
      ++*a2;
    }
  }
  return (unsigned int)v13;
}
