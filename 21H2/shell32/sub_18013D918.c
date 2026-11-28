/*
 * XREFs of sub_18013D918 @ 0x18013D918
 * Callers:
 *     sub_18013BF0C @ 0x18013BF0C (sub_18013BF0C.c)
 *     sub_18013E124 @ 0x18013E124 (sub_18013E124.c)
 *     sub_18013E200 @ 0x18013E200 (sub_18013E200.c)
 *     sub_18013E2A4 @ 0x18013E2A4 (sub_18013E2A4.c)
 *     sub_180148690 @ 0x180148690 (sub_180148690.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_18013D918(__int64 a1, _BYTE *a2)
{
  char *v2; // rax
  char v3; // r8
  char result; // al

  v2 = *(char **)(a1 + 8);
  if ( (unsigned __int64)v2 >= *(_QWORD *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 24) = 1;
    return 0;
  }
  else
  {
    v3 = *v2;
    *(_QWORD *)(a1 + 8) = v2 + 1;
    result = 1;
    *a2 = v3;
  }
  return result;
}
