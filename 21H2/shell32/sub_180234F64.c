/*
 * XREFs of sub_180234F64 @ 0x180234F64
 * Callers:
 *     sub_180342250 @ 0x180342250 (sub_180342250.c)
 *     sub_180346434 @ 0x180346434 (sub_180346434.c)
 *     sub_1804BB170 @ 0x1804BB170 (sub_1804BB170.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     sub_180237C90 @ 0x180237C90 (sub_180237C90.c)
 */

__int64 __fastcall sub_180234F64(const WCHAR *a1, const WCHAR *a2, __int64 a3)
{
  unsigned __int64 v3; // rdi
  char **v4; // r14
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v10; // [rsp+20h] [rbp-28h]

  v3 = -1LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v4 = (char **)(a3 + 24);
  *(_QWORD *)(a3 + 24) = 0LL;
  v7 = 0;
  if ( a1 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a1[v8] );
    v7 = sub_180086AE0((__int64)a1, (__int64)a2, a1, v8, v10, (char **)(a3 + 16));
    if ( v7 < 0 )
      goto LABEL_9;
  }
  if ( a2 )
  {
    do
      ++v3;
    while ( a2[v3] );
    v7 = sub_180086AE0((__int64)a1, (__int64)a2, a2, v3, v10, v4);
  }
  if ( v7 < 0 )
LABEL_9:
    sub_180237C90(a3);
  return (unsigned int)v7;
}
