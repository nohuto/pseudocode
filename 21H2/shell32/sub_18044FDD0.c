/*
 * XREFs of sub_18044FDD0 @ 0x18044FDD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18045358C @ 0x18045358C (sub_18045358C.c)
 *     sub_180454998 @ 0x180454998 (sub_180454998.c)
 */

__int64 __fastcall sub_18044FDD0(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_DWORD *)(a1 + 824) && (unsigned int)sub_18045358C(a3) )
    sub_180454998(a1 - 96, a3);
  return 0LL;
}
