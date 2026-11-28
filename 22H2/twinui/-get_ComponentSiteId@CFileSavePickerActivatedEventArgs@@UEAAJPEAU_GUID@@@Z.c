/*
 * XREFs of ?get_ComponentSiteId@CFileSavePickerActivatedEventArgs@@UEAAJPEAU_GUID@@@Z @ 0x1800A1750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSavePickerActivatedEventArgs::get_ComponentSiteId(struct _GUID *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = this[3];
  return result;
}
