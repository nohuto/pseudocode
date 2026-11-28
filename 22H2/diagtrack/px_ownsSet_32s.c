/*
 * XREFs of px_ownsSet_32s @ 0x18024E298
 * Callers:
 *     px_ippsSet_32s @ 0x18024E280 (px_ippsSet_32s.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall px_ownsSet_32s(int a1, __int64 a2, int a3)
{
  __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  _DWORD *v7; // rax
  unsigned __int64 v8; // rdx
  _DWORD *v9; // rdi

  if ( a3 > 0 )
  {
    v5 = a3 & 7;
    v6 = a3 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (__int64)a3 >= 0 && v6 != 0 )
    {
      v7 = (_DWORD *)(a2 + 8);
      v8 = ((v6 - 1) >> 3) + 1;
      do
      {
        *(v7 - 2) = a1;
        *(v7 - 1) = a1;
        *v7 = a1;
        v7[1] = a1;
        v7[2] = a1;
        v7[3] = a1;
        v7[4] = a1;
        v7[5] = a1;
        v7 += 8;
        --v8;
      }
      while ( v8 );
    }
    if ( (a3 & 7) != 0 )
    {
      v9 = (_DWORD *)(a2 + 4 * v6);
      while ( v5 )
      {
        *v9++ = a1;
        --v5;
      }
    }
  }
  return a2;
}
