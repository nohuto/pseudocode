/*
 * XREFs of sub_18057F040 @ 0x18057F040
 * Callers:
 *     sub_180161020 @ 0x180161020 (sub_180161020.c)
 *     sub_180161030 @ 0x180161030 (sub_180161030.c)
 *     sub_180161040 @ 0x180161040 (sub_180161040.c)
 *     sub_180161050 @ 0x180161050 (sub_180161050.c)
 *     sub_180161060 @ 0x180161060 (sub_180161060.c)
 *     sub_180161070 @ 0x180161070 (sub_180161070.c)
 *     sub_180161080 @ 0x180161080 (sub_180161080.c)
 *     sub_180161090 @ 0x180161090 (sub_180161090.c)
 *     sub_1801610A0 @ 0x1801610A0 (sub_1801610A0.c)
 *     sub_1801610B0 @ 0x1801610B0 (sub_1801610B0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18057F040(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.ApplicationModel.Activation.LaunchActivatedEventArgs", 0x3Cu, a2);
}
