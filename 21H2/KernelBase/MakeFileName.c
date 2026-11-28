/*
 * XREFs of MakeFileName @ 0x1800DF8B0
 * Callers:
 *     GetDirOfFile @ 0x1800DF754 (GetDirOfFile.c)
 *     VerFindFileW @ 0x1800DF990 (VerFindFileW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall MakeFileName(char *a1, char *a2, char *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 v7; // rax

  v5 = -1LL;
  v6 = 0LL;
  do
    ++v5;
  while ( *(_WORD *)&a2[2 * v5] );
  v7 = -1LL;
  do
    ++v7;
  while ( *(_WORD *)&a3[2 * v7] );
  *(_WORD *)a1 = 0;
  if ( (unsigned __int64)(v5 + v7 + 2) <= 0x104 )
  {
    StringCchCopyW(a1, 261LL, a2);
    *((_WORD *)a1 + 260) = 0;
    v6 = -1LL;
    do
      ++v6;
    while ( *(_WORD *)&a1[2 * v6] );
    if ( v6 && *(_WORD *)&a1[2 * v6 - 2] != 92 && *(_WORD *)&a1[2 * v6 - 2] != 58 )
      *(_WORD *)&a1[2 * v6++] = 92;
    StringCchCopyW(&a1[2 * v6], 261 - v6, a3);
    *((_WORD *)a1 + 260) = 0;
  }
  return v6;
}
