/*
 * XREFs of ?GetShellItem@CAppListTileElement@@UAGJPAPAUIShellItem@@@Z @ 0x102B4AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CAppListTileElement::GetShellItem(CAppListTileElement *this, struct IShellItem **a2)
{
  _DWORD **v2; // ecx

  *a2 = 0;
  v2 = (_DWORD **)*((_DWORD *)this + 5);
  if ( v2 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IShellItem **))**v2)(
             **v2,
             v2,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             a2);
  else
    return -2147467263;
}
