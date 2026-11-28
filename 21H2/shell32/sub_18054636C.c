/*
 * XREFs of sub_18054636C @ 0x18054636C
 * Callers:
 *     sub_1802002F8 @ 0x1802002F8 (sub_1802002F8.c)
 *     sub_180204400 @ 0x180204400 (sub_180204400.c)
 *     sub_1805463A8 @ 0x1805463A8 (sub_1805463A8.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall sub_18054636C(_BYTE *a1)
{
  _BYTE *v2; // rcx
  HLOCAL result; // rax

  v2 = (_BYTE *)*((_QWORD *)a1 + 9);
  if ( v2 != a1 )
    result = LocalFree(v2);
  *a1 = 0;
  *((_QWORD *)a1 + 9) = a1;
  *((_DWORD *)a1 + 20) = 65;
  return result;
}
