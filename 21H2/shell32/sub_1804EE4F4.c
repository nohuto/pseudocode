/*
 * XREFs of sub_1804EE4F4 @ 0x1804EE4F4
 * Callers:
 *     sub_1804EDFB0 @ 0x1804EDFB0 (sub_1804EDFB0.c)
 *     sub_1804EE010 @ 0x1804EE010 (sub_1804EE010.c)
 *     sub_1804EE0F0 @ 0x1804EE0F0 (sub_1804EE0F0.c)
 *     sub_1804EE1A0 @ 0x1804EE1A0 (sub_1804EE1A0.c)
 *     sub_1804EE250 @ 0x1804EE250 (sub_1804EE250.c)
 *     sub_1804EE320 @ 0x1804EE320 (sub_1804EE320.c)
 *     sub_1804EE400 @ 0x1804EE400 (sub_1804EE400.c)
 *     sub_1804EE450 @ 0x1804EE450 (sub_1804EE450.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_18050AADC @ 0x18050AADC (sub_18050AADC.c)
 *     sub_18050B700 @ 0x18050B700 (sub_18050B700.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804EE4F4(__int64 a1)
{
  unsigned int v1; // edi
  void **v2; // rsi
  LPVOID v3; // rax
  void *v4; // rbx

  v1 = 0;
  v2 = (void **)(a1 + 64);
  if ( !*(_QWORD *)(a1 + 64) )
  {
    v3 = sub_1800B8AC0(0x15C8uLL);
    if ( v3 )
      v4 = (void *)sub_18050AADC(v3);
    else
      v4 = 0LL;
    v1 = -2147024882;
    if ( v4 )
    {
      v1 = QISearch(v4, &stru_1805D2FC0, &stru_180632948, v2);
      sub_18050B700(v4);
    }
  }
  return v1;
}
