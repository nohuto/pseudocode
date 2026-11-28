/*
 * XREFs of ?SetSite@CContextMenuOnContextMenuArray@@UEAAJPEAUIUnknown@@@Z @ 0x180535950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContextMenuOnContextMenuArray::SetSite(IUnknown **this, struct IUnknown *a2)
{
  __int64 i; // rbx

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 10); i = (unsigned int)(i + 1) )
    IUnknown_SetSite(this[i + 9], a2);
  IUnknown_Set(this + 1, a2);
  return 0LL;
}
