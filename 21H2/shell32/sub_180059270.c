/*
 * XREFs of sub_180059270 @ 0x180059270
 * Callers:
 *     sub_18000E490 @ 0x18000E490 (sub_18000E490.c)
 *     sub_18003ADA8 @ 0x18003ADA8 (sub_18003ADA8.c)
 *     sub_180058D74 @ 0x180058D74 (sub_180058D74.c)
 *     sub_180085210 @ 0x180085210 (sub_180085210.c)
 *     sub_180087244 @ 0x180087244 (sub_180087244.c)
 *     sub_180127774 @ 0x180127774 (sub_180127774.c)
 *     sub_1801441E8 @ 0x1801441E8 (sub_1801441E8.c)
 *     sub_18014FBB0 @ 0x18014FBB0 (sub_18014FBB0.c)
 *     sub_1801500D0 @ 0x1801500D0 (sub_1801500D0.c)
 *     sub_18015084C @ 0x18015084C (sub_18015084C.c)
 *     sub_180201470 @ 0x180201470 (sub_180201470.c)
 *     sub_180249B20 @ 0x180249B20 (sub_180249B20.c)
 *     sub_18024D0F0 @ 0x18024D0F0 (sub_18024D0F0.c)
 *     sub_18024D934 @ 0x18024D934 (sub_18024D934.c)
 *     sub_180258BB0 @ 0x180258BB0 (sub_180258BB0.c)
 *     sub_18025ADF0 @ 0x18025ADF0 (sub_18025ADF0.c)
 *     sub_18025CF48 @ 0x18025CF48 (sub_18025CF48.c)
 *     sub_1802B0780 @ 0x1802B0780 (sub_1802B0780.c)
 *     sub_18037B068 @ 0x18037B068 (sub_18037B068.c)
 *     sub_18037C33C @ 0x18037C33C (sub_18037C33C.c)
 *     sub_1803CFA70 @ 0x1803CFA70 (sub_1803CFA70.c)
 *     sub_1803FE92C @ 0x1803FE92C (sub_1803FE92C.c)
 *     sub_180400D00 @ 0x180400D00 (sub_180400D00.c)
 *     sub_180405DA4 @ 0x180405DA4 (sub_180405DA4.c)
 *     sub_180407EA4 @ 0x180407EA4 (sub_180407EA4.c)
 *     sub_180409980 @ 0x180409980 (sub_180409980.c)
 *     sub_180412728 @ 0x180412728 (sub_180412728.c)
 *     sub_180412E94 @ 0x180412E94 (sub_180412E94.c)
 *     sub_18049662C @ 0x18049662C (sub_18049662C.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 *     sub_1804A128C @ 0x1804A128C (sub_1804A128C.c)
 *     sub_1804C1D88 @ 0x1804C1D88 (sub_1804C1D88.c)
 *     sub_1804E52B0 @ 0x1804E52B0 (sub_1804E52B0.c)
 *     sub_1804E63AC @ 0x1804E63AC (sub_1804E63AC.c)
 *     sub_1804E9FD8 @ 0x1804E9FD8 (sub_1804E9FD8.c)
 *     sub_18057F858 @ 0x18057F858 (sub_18057F858.c)
 *     sub_18057FDF0 @ 0x18057FDF0 (sub_18057FDF0.c)
 *     sub_18057FFD4 @ 0x18057FFD4 (sub_18057FFD4.c)
 *     sub_1805806C0 @ 0x1805806C0 (sub_1805806C0.c)
 *     sub_180580B80 @ 0x180580B80 (sub_180580B80.c)
 *     sub_180587A50 @ 0x180587A50 (sub_180587A50.c)
 *     sub_180587AE0 @ 0x180587AE0 (sub_180587AE0.c)
 *     sub_1805A22EC @ 0x1805A22EC (sub_1805A22EC.c)
 * Callees:
 *     sub_180202B44 @ 0x180202B44 (sub_180202B44.c)
 */

HRESULT __fastcall sub_180059270(HSTRING_HEADER *hstringHeader, PCWSTR sourceString, UINT32 a3, UINT32 a4)
{
  UINT32 v4; // eax
  HRESULT result; // eax

  v4 = a4;
  if ( a4 >= a3 )
    v4 = a3 - 1;
  result = WindowsCreateStringReference(sourceString, v4, hstringHeader, (HSTRING *)&hstringHeader[1]);
  if ( result < 0 )
  {
    sub_180202B44((unsigned int)result);
    JUMPOUT(0x1800592AELL);
  }
  return result;
}
