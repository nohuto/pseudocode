/*
 * XREFs of ?QueryActiveShellView@CDesktopBrowser@@UAGJPAPAUIShellView@@@Z @ 0x69977FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDesktopBrowser::QueryActiveShellView(CDesktopBrowser *this, struct IShellView **a2)
{
  _DWORD **v2; // ecx

  *a2 = 0;
  v2 = (_DWORD **)*((_DWORD *)this + 20);
  if ( v2 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IShellView **))**v2)(
             **v2,
             v2,
             &_GUID_000214e3_0000_0000_c000_000000000046,
             a2);
  else
    return -2147467259;
}
