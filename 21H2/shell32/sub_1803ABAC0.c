/*
 * XREFs of sub_1803ABAC0 @ 0x1803ABAC0
 * Callers:
 *     sub_18015A1F0 @ 0x18015A1F0 (sub_18015A1F0.c)
 *     sub_18015A200 @ 0x18015A200 (sub_18015A200.c)
 *     sub_18015A210 @ 0x18015A210 (sub_18015A210.c)
 *     sub_18015A220 @ 0x18015A220 (sub_18015A220.c)
 *     sub_18015A230 @ 0x18015A230 (sub_18015A230.c)
 *     sub_18015A240 @ 0x18015A240 (sub_18015A240.c)
 *     sub_18015A250 @ 0x18015A250 (sub_18015A250.c)
 *     sub_1803ACF10 @ 0x1803ACF10 (sub_1803ACF10.c)
 * Callees:
 *     ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_3 @ 0x1803AA340 (--_G-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z_3.c)
 */

__int64 __fastcall sub_1803ABAC0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 20);
  if ( !v1 && a1 )
    std::stringbuf::`scalar deleting destructor'((LPVOID)a1, 1);
  return v1;
}
