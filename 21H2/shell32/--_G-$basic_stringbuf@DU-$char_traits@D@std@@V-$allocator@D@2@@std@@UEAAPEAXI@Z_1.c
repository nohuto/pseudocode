/*
 * XREFs of ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_1 @ 0x18027E160
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010A2C0 @ 0x18010A2C0 (sub_18010A2C0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

LPVOID __fastcall std::stringbuf::`scalar deleting destructor'(LPVOID lpMem, char a2)
{
  sub_18010A2C0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
