/*
 * XREFs of sub_1805007F4 @ 0x1805007F4
 * Callers:
 *     sub_180502A6C @ 0x180502A6C (sub_180502A6C.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void __fastcall sub_1805007F4(__int64 a1)
{
  char *v2; // rcx
  unsigned int v3; // edx
  char *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // rdi

  v2 = *(char **)(a1 + 8);
  if ( v2 )
  {
    v3 = dword_180702790 * dword_180702790 * dword_180702790;
    if ( v3 )
    {
      v4 = v2;
      v5 = 0LL;
      v6 = v3;
      do
      {
        if ( *(_QWORD *)&v2[v5] )
        {
          sub_18011498C(*(LPVOID *)&v2[v5]);
          v2 = *(char **)(a1 + 8);
          v4 = v2;
        }
        v5 += 8LL;
        --v6;
      }
      while ( v6 );
      v2 = v4;
    }
    LocalFree(v2);
  }
}
