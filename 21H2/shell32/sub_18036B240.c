/*
 * XREFs of sub_18036B240 @ 0x18036B240
 * Callers:
 *     <none>
 * Callees:
 *     sub_18036B880 @ 0x18036B880 (sub_18036B880.c)
 *     sub_18036BD00 @ 0x18036BD00 (sub_18036BD00.c)
 *     sub_18036DDB8 @ 0x18036DDB8 (sub_18036DDB8.c)
 */

__int64 __fastcall sub_18036B240(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // eax

  sub_18036DDB8();
  if ( CompareStringOrdinal(L"MSLegacyAudioCDHandler", -1, a2, -1, 1) == 2 )
  {
    v4 = 2LL;
    v5 = a1;
    return sub_18036B880(v5, v4);
  }
  v6 = CompareStringOrdinal(L"MSLegacyDVDHandler", -1, a2, -1, 1);
  v5 = a1;
  if ( v6 == 2 )
  {
    v4 = 4LL;
    return sub_18036B880(v5, v4);
  }
  return sub_18036BD00(a1, a2);
}
