/*
 * XREFs of sub_1804BC6BC @ 0x1804BC6BC
 * Callers:
 *     sub_1804BC6EC @ 0x1804BC6EC (sub_1804BC6EC.c)
 *     sub_1804BC82C @ 0x1804BC82C (sub_1804BC82C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1804BC6BC(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( *(_WORD *)(v1 + 2 * v2) );
    *(_DWORD *)(a1 + 24) = v2;
    if ( (_DWORD)v2 )
      *(_DWORD *)(a1 + 24) = v2 + 1;
  }
}
