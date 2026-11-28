/*
 * XREFs of sub_18031E828 @ 0x18031E828
 * Callers:
 *     sub_18031F1E8 @ 0x18031F1E8 (sub_18031F1E8.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18031E828(__int64 a1)
{
  void **ppv; // rbx
  int result; // eax

  ppv = (void **)(a1 + 200);
  if ( *(_QWORD *)(a1 + 200) )
    return 0;
  result = IUnknown_QueryService(*(IUnknown **)(a1 + 72), &stru_180625920, &stru_180620928, ppv);
  if ( result < 0 )
    return CoCreateInstance(&stru_180618D10, 0LL, 1u, &stru_180620928, ppv);
  return result;
}
