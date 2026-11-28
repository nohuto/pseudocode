/*
 * XREFs of ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_3 @ 0x1803AA340
 * Callers:
 *     sub_18015A110 @ 0x18015A110 (sub_18015A110.c)
 *     sub_18015A120 @ 0x18015A120 (sub_18015A120.c)
 *     sub_1803ABAC0 @ 0x1803ABAC0 (sub_1803ABAC0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1803AA1D0 @ 0x1803AA1D0 (sub_1803AA1D0.c)
 */

LPVOID __fastcall std::stringbuf::`scalar deleting destructor'(LPVOID lpMem, char a2)
{
  sub_1803AA1D0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
