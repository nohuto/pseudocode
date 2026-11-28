/*
 * XREFs of FlRdmaNsiGetAllGlobalParameters @ 0x1C0234010
 * Callers:
 *     <none>
 * Callees:
 *     FlRdmaIsGlobalNDKDisabled @ 0x1C0233F20 (FlRdmaIsGlobalNDKDisabled.c)
 */

__int64 __fastcall FlRdmaNsiGetAllGlobalParameters(__int64 a1)
{
  bool *v1; // rbx

  if ( *(_DWORD *)(a1 + 32) )
    return 3221225485LL;
  v1 = *(bool **)(a1 + 40);
  if ( !v1 )
    return 3221225485LL;
  *v1 = !FlRdmaIsGlobalNDKDisabled();
  return 0LL;
}
