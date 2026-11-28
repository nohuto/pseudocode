/*
 * XREFs of sub_18053B09C @ 0x18053B09C
 * Callers:
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_3 @ 0x18029B434 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_3.c)
 *     sub_18053B138 @ 0x18053B138 (sub_18053B138.c)
 * Callees:
 *     <none>
 */

__int64 (**__fastcall sub_18053B09C(_QWORD *a1))(void)
{
  _QWORD *v1; // rbx
  void *v2; // rcx

  v1 = a1 + 3;
  *a1 = off_1805D9A38;
  a1[1] = off_1805F2E60;
  a1[2] = off_1805D9A98;
  v2 = (void *)a1[6];
  *v1 = off_1805F2F00;
  CoTaskMemFree(v2);
  return sub_18053B06C(v1);
}
