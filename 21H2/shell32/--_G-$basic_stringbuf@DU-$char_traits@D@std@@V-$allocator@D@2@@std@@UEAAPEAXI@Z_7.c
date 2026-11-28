/*
 * XREFs of ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_7 @ 0x180576680
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_18045A4EC @ 0x18045A4EC (sub_18045A4EC.c)
 */

LPVOID __fastcall std::stringbuf::`scalar deleting destructor'(LPVOID lpMem, char a2)
{
  sub_18045A4EC((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
