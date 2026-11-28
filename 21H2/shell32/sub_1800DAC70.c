/*
 * XREFs of sub_1800DAC70 @ 0x1800DAC70
 * Callers:
 *     sub_180110DF0 @ 0x180110DF0 (sub_180110DF0.c)
 * Callees:
 *     sub_1800DAD1C @ 0x1800DAD1C (sub_1800DAD1C.c)
 *     sub_1800DADFC @ 0x1800DADFC (sub_1800DADFC.c)
 *     sub_1803AE8A8 @ 0x1803AE8A8 (sub_1803AE8A8.c)
 */

__int64 __fastcall sub_1800DAC70(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // rdi
  unsigned int v9; // esi
  __int64 v11; // rdi
  __int64 v12; // rcx

  v4 = *(_QWORD *)(a1 + 32);
  if ( !v4 )
  {
    v4 = *(_QWORD *)(a1 + 24);
    if ( !v4 )
      return 2147500037LL;
  }
  *(_DWORD *)(a1 + 16) -= sub_1800DAD1C(v4);
  v9 = sub_1800DADFC(v4, a2, a3, a4);
  *(_DWORD *)(a1 + 16) += sub_1800DAD1C(v4);
  while ( *(_DWORD *)(a1 + 16) > *(_DWORD *)(a1 + 12) )
  {
    v11 = *(_QWORD *)(a1 + 40);
    if ( v11 == *(_QWORD *)(a1 + 24) )
      break;
    v12 = *(_QWORD *)(a1 + 40);
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v11 + 128);
    *(_DWORD *)(a1 + 16) -= sub_1800DAD1C(v12);
    sub_1803AE8A8(v11);
  }
  if ( *(_QWORD *)(a1 + 32) )
    *(_QWORD *)(a1 + 32) = 0LL;
  else
    *(_DWORD *)(a1 + 48) = 0;
  return v9;
}
