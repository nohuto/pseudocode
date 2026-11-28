/*
 * XREFs of sub_1801DD1A8 @ 0x1801DD1A8
 * Callers:
 *     <none>
 * Callees:
 *     SysFreeString @ 0x180115A28 (SysFreeString.c)
 *     sub_18014F8B4 @ 0x18014F8B4 (sub_18014F8B4.c)
 */

void __fastcall sub_1801DD1A8(BSTR *a1)
{
  __int64 *v2; // rcx

  v2 = (__int64 *)(a1 + 2);
  if ( *v2 )
    sub_18014F8B4(v2);
  if ( *a1 )
  {
    SysFreeString(*a1);
    *a1 = 0LL;
  }
}
