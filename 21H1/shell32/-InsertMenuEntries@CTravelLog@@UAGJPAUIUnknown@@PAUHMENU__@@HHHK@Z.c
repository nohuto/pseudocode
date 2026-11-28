/*
 * XREFs of ?InsertMenuEntries@CTravelLog@@UAGJPAUIUnknown@@PAUHMENU__@@HHHK@Z @ 0x69B85DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PopulateTravelLogUI@CTravelLog@@IAEJPAUIUnknown@@PAUHMENU__@@PAUIShellTravelLogUI@@HHHK@Z @ 0x69B86B5B (-_PopulateTravelLogUI@CTravelLog@@IAEJPAUIUnknown@@PAUHMENU__@@PAUIShellTravelLogUI@@HHHK@Z.c)
 */

int __stdcall CTravelLog::InsertMenuEntries(
        CTravelLog *this,
        struct IUnknown *a2,
        HMENU a3,
        int a4,
        int a5,
        int a6,
        unsigned int a7)
{
  return CTravelLog::_PopulateTravelLogUI(this, a2, a3, 0, a4, a5, a6, a7);
}
