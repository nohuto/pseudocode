/*
 * XREFs of ?GetSmallestSpacingMaxBound@@YGHPBHHH@Z @ 0x69C02364
 * Callers:
 *     ?FindOptimalColumnSpacing@@YGJPBHHHPAJ@Z @ 0x69C01A2C (-FindOptimalColumnSpacing@@YGJPBHHHPAJ@Z.c)
 *     ?FindOptimalRowSpacing@@YGJPBHHHPAJ@Z @ 0x69C01AC2 (-FindOptimalRowSpacing@@YGJPBHHHPAJ@Z.c)
 * Callees:
 *     <none>
 */

char *__userpurge GetSmallestSpacingMaxBound@<eax>(int a1@<edx>, int a2@<ecx>, const int *a3, int a4, int a5)
{
  int v5; // eax
  int v7; // esi
  char *i; // edi
  int v9; // edx
  int v11; // [esp+10h] [ebp-4h]

  v5 = a2;
  v7 = 0;
  for ( i = (char *)(2 * (_DWORD)a3); v7 < a1; ++v7 )
  {
    v11 = *(_DWORD *)(v5 + 4 * v7) / (int)a3;
    if ( v11 <= 0 )
      v11 = 1;
    v9 = *(_DWORD *)(v5 + 4 * v7) % (int)a3;
    if ( (int)((char *)a3 + v9 / v11) < (int)i )
      i = (char *)a3 + v9 / v11;
    v5 = a2;
  }
  return i;
}
