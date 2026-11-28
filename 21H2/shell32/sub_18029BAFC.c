/*
 * XREFs of sub_18029BAFC @ 0x18029BAFC
 * Callers:
 *     sub_18029C0CC @ 0x18029C0CC (sub_18029C0CC.c)
 *     sub_18029C250 @ 0x18029C250 (sub_18029C250.c)
 *     sub_18029DAC0 @ 0x18029DAC0 (sub_18029DAC0.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 */

__int64 __fastcall sub_18029BAFC(LPVOID *ppv)
{
  HRESULT Instance; // eax
  unsigned int v2; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  if ( *ppv )
    return 0LL;
  Instance = CoCreateInstance(&stru_180625C40, 0LL, 1u, &stru_18061D4C0, ppv);
  v2 = Instance;
  if ( Instance >= 0 )
    return 0LL;
  sub_1800D1940(
    (int)retaddr,
    410,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    Instance);
  return v2;
}
