/*
 * XREFs of ?SetOwner@CMergedFolder@@UAGJPAUIUnknown@@@Z @ 0x69B652C0
 * Callers:
 *     <none>
 * Callees:
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 */

int __stdcall CMergedFolder::SetOwner(HDPA *this, struct IUnknown *pData)
{
  g_pfn_DPA_EnumCallback(this[7], CMergedFolder::_SetOwnerProc, pData);
  return 0;
}
