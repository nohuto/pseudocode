/*
 * XREFs of ?OnGetDefaultAccessibilityAction@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x18043CA40
 * Callers:
 *     <none>
 * Callees:
 *     ?SHSysAllocString@@YAJPEBGPEAPEAG@Z @ 0x1800B6818 (-SHSysAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 */

__int64 __fastcall CProperTreeHost::OnGetDefaultAccessibilityAction(
        CProperTreeHost *this,
        struct IShellItem *a2,
        unsigned __int16 **a3)
{
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  LoadStringW(g_hinst, 0x8006u, Buffer, 260);
  return SHSysAllocString(Buffer, a3);
}
