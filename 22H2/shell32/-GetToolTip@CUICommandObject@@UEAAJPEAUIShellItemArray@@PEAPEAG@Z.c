/*
 * XREFs of ?GetToolTip@CUICommandObject@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18027FC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommandObject::GetToolTip(
        CUICommandObject *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  return (*(__int64 (__fastcall **)(char *, struct IShellItemArray *, unsigned __int16 **))(*((_QWORD *)this - 1) + 40LL))(
           (char *)this - 8,
           a2,
           a3);
}
