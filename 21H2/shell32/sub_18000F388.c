/*
 * XREFs of sub_18000F388 @ 0x18000F388
 * Callers:
 *     sub_18000F238 @ 0x18000F238 (sub_18000F238.c)
 *     sub_18000F2BC @ 0x18000F2BC (sub_18000F2BC.c)
 * Callees:
 *     sub_18000F458 @ 0x18000F458 (sub_18000F458.c)
 *     sub_1800832F4 @ 0x1800832F4 (sub_1800832F4.c)
 *     memcmp @ 0x180153C7B (memcmp.c)
 */

__int64 __fastcall sub_18000F388(__int64 a1, _WORD *Buf1, _QWORD *a3)
{
  __int64 v3; // rax
  int v4; // esi
  unsigned int v7; // ebp
  __int64 *v8; // rbx
  int v9; // r9d
  __int64 v10; // r15
  size_t Size; // [rsp+28h] [rbp-20h]

  v3 = -1LL;
  v4 = (int)a3;
  do
    ++v3;
  while ( Buf1[v3] );
  v7 = 2 * v3 + 2;
  if ( a3 )
    *a3 = 0LL;
  if ( !*(_QWORD *)(a1 + 16) )
    return 2147500037LL;
  v8 = *(__int64 **)(*(_QWORD *)(a1 + 16) + 8LL * (unsigned int)sub_18000F458(a1, Buf1, v7, *(unsigned int *)(a1 + 12)));
  if ( v8 )
  {
    v10 = *(unsigned int *)(a1 + 32);
    do
    {
      if ( v7 == *((_DWORD *)v8 + 2) && !memcmp(Buf1, (char *)v8 + v10, v7) )
        break;
      v8 = (__int64 *)*v8;
    }
    while ( v8 );
  }
  LODWORD(Size) = 0;
  return sub_1800832F4(a1, (int)v8, v4, v9, 0LL, Size);
}
