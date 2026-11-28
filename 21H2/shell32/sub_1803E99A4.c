/*
 * XREFs of sub_1803E99A4 @ 0x1803E99A4
 * Callers:
 *     sub_1803E9C08 @ 0x1803E9C08 (sub_1803E9C08.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803E99A4(__int64 a1)
{
  void **ppv; // rbx
  int result; // eax

  ppv = (void **)(a1 + 136);
  if ( *(_QWORD *)(a1 + 136) )
    return 0;
  result = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_180625920, &stru_180620928, ppv);
  if ( result < 0 )
    return CoCreateInstance(&stru_180618D10, 0LL, 1u, &stru_180620928, ppv);
  return result;
}
