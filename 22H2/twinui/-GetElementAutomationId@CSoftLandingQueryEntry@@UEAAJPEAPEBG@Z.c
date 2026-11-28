/*
 * XREFs of ?GetElementAutomationId@CSoftLandingQueryEntry@@UEAAJPEAPEBG@Z @ 0x1803C4DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSoftLandingQueryEntry::GetElementAutomationId(
        CSoftLandingQueryEntry *this,
        const unsigned __int16 **a2)
{
  *a2 = (const unsigned __int16 *)*((_QWORD *)this + 5);
  return *((_QWORD *)this + 5) == 0LL ? 0x80070490 : 0;
}
