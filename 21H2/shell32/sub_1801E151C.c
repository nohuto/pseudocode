/*
 * XREFs of sub_1801E151C @ 0x1801E151C
 * Callers:
 *     sub_1801E0DC8 @ 0x1801E0DC8 (sub_1801E0DC8.c)
 *     sub_1801E0E6C @ 0x1801E0E6C (sub_1801E0E6C.c)
 *     sub_1801E1ACC @ 0x1801E1ACC (sub_1801E1ACC.c)
 *     sub_1801E1C8C @ 0x1801E1C8C (sub_1801E1C8C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1801E151C(unsigned int *a1)
{
  void *v1; // rdi

  v1 = (void *)*((_QWORD *)a1 + 1);
  if ( v1 )
  {
    memset(v1, 0, 2LL * *a1);
    CoTaskMemFree(*((LPVOID *)a1 + 1));
  }
  *a1 = 0;
}
