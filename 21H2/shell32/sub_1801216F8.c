/*
 * XREFs of sub_1801216F8 @ 0x1801216F8
 * Callers:
 *     sub_1805797F4 @ 0x1805797F4 (sub_1805797F4.c)
 *     sub_180579984 @ 0x180579984 (sub_180579984.c)
 *     sub_180579CD0 @ 0x180579CD0 (sub_180579CD0.c)
 *     sub_180579E6C @ 0x180579E6C (sub_180579E6C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1801216F8(void **a1)
{
  char *v1; // rdx
  int result; // eax

  v1 = (char *)*a1;
  *a1 = 0LL;
  result = (_DWORD)v1 - 1;
  if ( (unsigned __int64)(v1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v1);
  return result;
}
