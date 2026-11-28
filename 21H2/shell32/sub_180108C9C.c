/*
 * XREFs of sub_180108C9C @ 0x180108C9C
 * Callers:
 *     sub_180108C60 @ 0x180108C60 (sub_180108C60.c)
 *     sub_180372730 @ 0x180372730 (sub_180372730.c)
 *     sub_180372770 @ 0x180372770 (sub_180372770.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall sub_180108C9C(_QWORD *a1))()
{
  void *v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *a1 = &off_1805C4DB8;
  v2 = (void *)a1[2];
  if ( v2 )
    CloseHandle(v2);
  result = &off_1805C4DB0;
  *a1 = &off_1805C4DB0;
  return result;
}
