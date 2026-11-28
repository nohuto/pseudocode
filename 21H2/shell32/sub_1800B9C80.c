/*
 * XREFs of sub_1800B9C80 @ 0x1800B9C80
 * Callers:
 *     sub_1800B9E30 @ 0x1800B9E30 (sub_1800B9E30.c)
 * Callees:
 *     sub_18001CC58 @ 0x18001CC58 (sub_18001CC58.c)
 *     sub_180035524 @ 0x180035524 (sub_180035524.c)
 */

HRESULT __fastcall sub_1800B9C80(__int64 a1)
{
  void **v1; // rdi
  __int64 *v3; // rcx
  HRESULT result; // eax

  v1 = (void **)(a1 + 88);
  if ( *(_QWORD *)(a1 + 88) )
    return 0;
  v3 = (__int64 *)(a1 + 104);
  if ( !*v3 && !sub_180035524(v3, 10LL) )
    return -2147024882;
  result = IUnknown_QueryService(*(IUnknown **)(a1 + 8), &stru_180625920, &stru_180620928, v1);
  if ( result < 0 )
    return sub_18001CC58((__int64)&stru_180620928, v1);
  return result;
}
