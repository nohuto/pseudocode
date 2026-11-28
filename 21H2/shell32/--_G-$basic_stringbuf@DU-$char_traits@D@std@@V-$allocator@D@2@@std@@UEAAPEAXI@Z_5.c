/*
 * XREFs of ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_5 @ 0x1803D4320
 * Callers:
 *     sub_18015AB30 @ 0x18015AB30 (sub_18015AB30.c)
 *     sub_18015AB40 @ 0x18015AB40 (sub_18015AB40.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803D4204 @ 0x1803D4204 (sub_1803D4204.c)
 */

LPVOID __fastcall std::stringbuf::`scalar deleting destructor'(LPVOID lpMem, char a2)
{
  sub_1803D4204((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
