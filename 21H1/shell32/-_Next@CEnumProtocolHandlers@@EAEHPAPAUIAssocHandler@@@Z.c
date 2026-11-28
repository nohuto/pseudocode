/*
 * XREFs of ?_Next@CEnumProtocolHandlers@@EAEHPAPAUIAssocHandler@@@Z @ 0x69ABB3A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __thiscall CEnumProtocolHandlers::_Next(CEnumProtocolHandlers *this, struct IAssocHandler **a2)
{
  int v2; // edx
  unsigned int v3; // esi
  _DWORD **v5; // [esp-Ch] [ebp-14h]

  v2 = 0;
  *a2 = 0;
  v3 = *((_DWORD *)this + 2);
  if ( v3 < *((_DWORD *)this + 4) )
  {
    v5 = *(_DWORD ***)(*((_DWORD *)this + 3) + 4 * v3);
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IAssocHandler **))**v5)(
             **v5,
             v5,
             &_GUID_f04061ac_1659_4a3f_a954_775aa57fc083,
             a2) >= 0;
  }
  return v2;
}
