/*
 * XREFs of sub_180474204 @ 0x180474204
 * Callers:
 *     sub_1804744A0 @ 0x1804744A0 (sub_1804744A0.c)
 * Callees:
 *     sub_18047419C @ 0x18047419C (sub_18047419C.c)
 */

__int64 (__fastcall **__fastcall sub_180474204(__int64 a1))()
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rbp
  void *v5; // rcx
  __int64 v6; // rdi
  void *v7; // rcx
  void *v8; // rcx

  *(_QWORD *)a1 = &off_1805B1810;
  if ( !RtlDllShutdownInProgress() )
  {
    v2 = a1 + 288;
    v3 = 5LL;
    v4 = 5LL;
    do
    {
      v5 = *(void **)(v2 + 8);
      if ( v5 )
      {
        DeleteObject(v5);
        DeleteObject(*(HGDIOBJ *)v2);
      }
      v2 += 32LL;
      --v4;
    }
    while ( v4 );
    v6 = a1 + 448;
    do
    {
      v7 = *(void **)(v6 + 8);
      if ( v7 )
      {
        DeleteObject(v7);
        DeleteObject(*(HGDIOBJ *)v6);
      }
      v6 += 32LL;
      --v3;
    }
    while ( v3 );
    DeleteDC(*(HDC *)(a1 + 152));
    DeleteDC(*(HDC *)(a1 + 144));
    v8 = *(void **)(a1 + 128);
    if ( v8 )
      DeleteObject(v8);
  }
  sub_18047419C(a1 + 160);
  return sub_18047419C(a1);
}
