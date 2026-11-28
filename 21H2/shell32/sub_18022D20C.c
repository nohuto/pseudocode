/*
 * XREFs of sub_18022D20C @ 0x18022D20C
 * Callers:
 *     SHObjectProperties @ 0x18022D3B0 (SHObjectProperties.c)
 * Callees:
 *     sub_18008B750 @ 0x18008B750 (sub_18008B750.c)
 *     sub_1803A9C34 @ 0x1803A9C34 (sub_1803A9C34.c)
 */

__int64 __fastcall sub_18022D20C(__int64 a1, __int64 a2)
{
  HRESULT v4; // esi
  unsigned int v5; // ebx

  v4 = sub_18008B750();
  v5 = sub_1803A9C34(a1, a2);
  if ( !v4 )
    CoUninitialize();
  return v5;
}
