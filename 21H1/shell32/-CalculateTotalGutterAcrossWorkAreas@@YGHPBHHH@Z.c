/*
 * XREFs of ?CalculateTotalGutterAcrossWorkAreas@@YGHPBHHH@Z @ 0x69C0160C
 * Callers:
 *     ?FindOptimalColumnSpacing@@YGJPBHHHPAJ@Z @ 0x69C01A2C (-FindOptimalColumnSpacing@@YGJPBHHHPAJ@Z.c)
 * Callees:
 *     <none>
 */

int __userpurge CalculateTotalGutterAcrossWorkAreas@<eax>(int a1@<edx>, int a2@<ecx>, const int *a3, int a4, int a5)
{
  int v5; // esi
  int i; // edi

  v5 = 0;
  for ( i = 0; i < a1; ++i )
    v5 += *(_DWORD *)(a2 + 4 * i) % (int)a3;
  return v5;
}
