/*
 * XREFs of sub_180237B54 @ 0x180237B54
 * Callers:
 *     sub_18010CE2C @ 0x18010CE2C (sub_18010CE2C.c)
 *     SHELL32_831 @ 0x18023ED20 (SHELL32_831.c)
 *     sub_180534984 @ 0x180534984 (sub_180534984.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180237B54(__int64 a1, __int64 a2)
{
  unsigned __int16 KeyboardLayout; // ax

  KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
  return sub_180237B90(a1, KeyboardLayout, a2);
}
