/*
 * XREFs of sub_1801474E4 @ 0x1801474E4
 * Callers:
 *     sub_1801485E4 @ 0x1801485E4 (sub_1801485E4.c)
 * Callees:
 *     sub_180146404 @ 0x180146404 (sub_180146404.c)
 *     sub_180146690 @ 0x180146690 (sub_180146690.c)
 */

unsigned __int64 __fastcall sub_1801474E4(__int64 *a1)
{
  __int64 v2; // rcx
  char *v3; // rax
  char v4; // al
  unsigned __int64 result; // rax
  __int64 v6; // r11
  unsigned __int64 v7; // rcx

  v2 = *a1;
  v3 = *(char **)(v2 + 8);
  if ( (unsigned __int64)v3 >= *(_QWORD *)(v2 + 16) )
    v4 = 0;
  else
    v4 = *v3;
  if ( v4 == 3 )
  {
    result = sub_180146404(v2);
    v7 = *(_QWORD *)(v6 + 136);
    if ( v7 < 0x19 )
    {
      *(_DWORD *)(v6 + 4 * v7 + 36) = 1;
LABEL_9:
      ++*(_QWORD *)(v6 + 136);
      return result;
    }
  }
  else
  {
    sub_180146690(a1);
    result = *(_QWORD *)(v6 + 136);
    if ( result < 0x19 )
    {
      *(_DWORD *)(v6 + 4 * result + 36) = 0;
      goto LABEL_9;
    }
  }
  *(_BYTE *)(v6 + 32) = 1;
  return result;
}
