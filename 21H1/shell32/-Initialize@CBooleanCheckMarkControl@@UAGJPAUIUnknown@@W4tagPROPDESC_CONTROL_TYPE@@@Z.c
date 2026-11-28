/*
 * XREFs of ?Initialize@CBooleanCheckMarkControl@@UAGJPAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x69B0D5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetWindowTheme@CBooleanCheckMarkControl@@UAGJPBG0@Z @ 0x69B0DAC0 (-SetWindowTheme@CBooleanCheckMarkControl@@UAGJPBG0@Z.c)
 */

unsigned int __stdcall CBooleanCheckMarkControl::Initialize(CBooleanCheckMarkControl *a1, int a2, int a3)
{
  CBooleanCheckMarkControl::SetWindowTheme(a1, 0, 0);
  return a3 != 0 ? 0x80004001 : 0;
}
