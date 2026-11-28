/*
 * XREFs of sub_1800527AC @ 0x1800527AC
 * Callers:
 *     sub_18004FD50 @ 0x18004FD50 (sub_18004FD50.c)
 *     sub_1800526B4 @ 0x1800526B4 (sub_1800526B4.c)
 *     sub_18009A630 @ 0x18009A630 (sub_18009A630.c)
 *     sub_18044D424 @ 0x18044D424 (sub_18044D424.c)
 *     sub_1805A7990 @ 0x1805A7990 (sub_1805A7990.c)
 * Callees:
 *     sub_18044D7E4 @ 0x18044D7E4 (sub_18044D7E4.c)
 */

void __fastcall sub_1800527AC(__int64 a1)
{
  LPVOID *v2; // rcx
  unsigned __int64 v3; // rdi
  LPVOID *v4; // rax

  v2 = *(LPVOID **)a1;
  if ( v2 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 16) )
    {
      v4 = v2;
      do
      {
        if ( v2[v3] )
        {
          sub_18044D7E4(v2[v3]);
          v2 = *(LPVOID **)a1;
          v4 = *(LPVOID **)a1;
        }
        ++v3;
      }
      while ( v3 < *(_QWORD *)(a1 + 16) );
      v2 = v4;
    }
    CoTaskMemFree(v2);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
