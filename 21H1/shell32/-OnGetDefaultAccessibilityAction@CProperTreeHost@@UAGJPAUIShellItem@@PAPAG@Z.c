/*
 * XREFs of ?OnGetDefaultAccessibilityAction@CProperTreeHost@@UAGJPAUIShellItem@@PAPAG@Z @ 0x69BF5B80
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x699672CE (-SHSysAllocString@@YGJPBGPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CProperTreeHost::OnGetDefaultAccessibilityAction(
        CProperTreeHost *this,
        struct IShellItem *a2,
        unsigned __int16 **a3)
{
  WCHAR Buffer[260]; // [esp+4h] [ebp-20Ch] BYREF

  LoadStringW(g_hinst, 0x8006u, Buffer, 260);
  return SHSysAllocString(Buffer, a3);
}
