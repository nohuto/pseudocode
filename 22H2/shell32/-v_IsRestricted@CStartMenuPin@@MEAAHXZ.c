/*
 * XREFs of ?v_IsRestricted@CStartMenuPin@@MEAAHXZ @ 0x180028330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __fastcall CStartMenuPin::v_IsRestricted(CStartMenuPin *this)
{
  return SHRestricted(REST_NOSMPINNEDLIST);
}
