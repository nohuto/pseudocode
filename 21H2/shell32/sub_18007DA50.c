/*
 * XREFs of sub_18007DA50 @ 0x18007DA50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18007DAB8 @ 0x18007DAB8 (sub_18007DAB8.c)
 */

__int64 __fastcall sub_18007DA50(__int64 a1, IUnknown *a2)
{
  __int64 v2; // rbx
  IUnknown **v3; // rdi

  v2 = a1 - 208;
  v3 = (IUnknown **)(a1 + 8);
  if ( a2 )
  {
    IUnknown_Set((IUnknown **)(a1 + 8), a2);
    sub_18007DAB8(v2, 1LL);
  }
  else
  {
    sub_18007DAB8(a1 - 208, 0LL);
    IUnknown_Set(v3, 0LL);
  }
  return 0LL;
}
