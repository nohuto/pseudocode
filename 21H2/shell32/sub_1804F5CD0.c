/*
 * XREFs of sub_1804F5CD0 @ 0x1804F5CD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036234 @ 0x180036234 (sub_180036234.c)
 *     sub_180036FA0 @ 0x180036FA0 (sub_180036FA0.c)
 *     sub_18011348C @ 0x18011348C (sub_18011348C.c)
 */

__int64 __fastcall sub_1804F5CD0(__int64 a1, __int64 a2, const IID *a3, void **a4)
{
  HRESULT v5; // ebx
  __int64 v6; // rdi

  *a4 = 0LL;
  v5 = -2147221232;
  if ( !a2 )
  {
    v6 = a1 - 16;
    v5 = QISearch((void *)(a1 - 16), &stru_1805B7420, a3, a4);
    if ( v5 >= 0 )
    {
      sub_180036234(v6);
      sub_180036FA0(a1 + 32, 0);
      sub_18011348C(v6);
    }
  }
  return (unsigned int)v5;
}
