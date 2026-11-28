/*
 * XREFs of sub_1804A1444 @ 0x1804A1444
 * Callers:
 *     sub_180361790 @ 0x180361790 (sub_180361790.c)
 *     sub_18038CACC @ 0x18038CACC (sub_18038CACC.c)
 *     SHELL32_EncryptDirectory_0 @ 0x1803A9134 (SHELL32_EncryptDirectory_0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     sub_1804A1ED4 @ 0x1804A1ED4 (sub_1804A1ED4.c)
 */

__int64 __fastcall sub_1804A1444(__int64 a1, __int64 a2)
{
  HRESULT v4; // edi
  unsigned int v5; // ebx

  v4 = sub_18008B750();
  v5 = sub_1804A1ED4(a1, a2);
  sub_180034C40((__int64 *)(a1 + 1424));
  if ( !v4 )
    CoUninitialize();
  return v5;
}
