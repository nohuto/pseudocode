/*
 * XREFs of ?GetItem@CObservableItem@@UAGJPAPAUIItem@@@Z @ 0x69BC9480
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CObservableItem::GetItem(CObservableItem *this, struct IItem **a2)
{
  _DWORD **v2; // ecx
  int v3; // esi

  *a2 = 0;
  v2 = (_DWORD **)*((_DWORD *)this + 18);
  if ( v2 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IItem **))**v2)(
             **v2,
             v2,
             &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a2);
  v3 = -2147418113;
  RoOriginateError(-2147418113, 0);
  return v3;
}
