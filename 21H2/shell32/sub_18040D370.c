/*
 * XREFs of sub_18040D370 @ 0x18040D370
 * Callers:
 *     sub_18015C6B0 @ 0x18015C6B0 (sub_18015C6B0.c)
 *     sub_18040D2B0 @ 0x18040D2B0 (sub_18040D2B0.c)
 *     sub_18040D420 @ 0x18040D420 (sub_18040D420.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 */

int __fastcall sub_18040D370(__int64 a1, IStream *a2)
{
  int result; // eax

  result = IStream_Read(a2, (void *)(a1 + 64), 4u);
  if ( result >= 0 )
  {
    sub_180055200(a1 + 40);
    *(_QWORD *)(a1 + 48) = -1LL;
    *(_QWORD *)(a1 + 56) = -1LL;
    result = IStream_ReadStr(a2, (PWSTR *)(a1 + 40));
    if ( result >= 0 )
    {
      sub_180055200(a1 + 72);
      *(_QWORD *)(a1 + 80) = -1LL;
      *(_QWORD *)(a1 + 88) = -1LL;
      return IStream_ReadStr(a2, (PWSTR *)(a1 + 72));
    }
  }
  return result;
}
