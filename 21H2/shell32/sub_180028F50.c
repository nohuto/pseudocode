/*
 * XREFs of sub_180028F50 @ 0x180028F50
 * Callers:
 *     sub_1800266C0 @ 0x1800266C0 (sub_1800266C0.c)
 *     sub_1800289D0 @ 0x1800289D0 (sub_1800289D0.c)
 *     sub_18059F350 @ 0x18059F350 (sub_18059F350.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall sub_180028F50(__int64 a1, int a2)
{
  const wchar_t *result; // rax
  int v3; // edx

  result = 0LL;
  v3 = a2 - 1;
  if ( !v3 )
    return L"BannerV1";
  if ( v3 == 1 )
    return L"BannerKFM";
  return result;
}
