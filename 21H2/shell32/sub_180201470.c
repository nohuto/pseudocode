/*
 * XREFs of sub_180201470 @ 0x180201470
 * Callers:
 *     sub_1801FEDE0 @ 0x1801FEDE0 (sub_1801FEDE0.c)
 *     sub_180205A14 @ 0x180205A14 (sub_180205A14.c)
 * Callees:
 *     sub_180059270 @ 0x180059270 (sub_180059270.c)
 */

__int64 __fastcall sub_180201470(__int64 a1, __int64 a2)
{
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+38h] [rbp-10h]

  v5 = 0LL;
  sub_180059270(&hstringHeader, L"Windows.Foundation.PropertyValue", 0x21u, 0x20u);
  return RoGetActivationFactory(v5, &unk_180627720, a2);
}
