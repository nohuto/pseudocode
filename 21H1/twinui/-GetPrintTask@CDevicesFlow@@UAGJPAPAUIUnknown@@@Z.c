/*
 * XREFs of ?GetPrintTask@CDevicesFlow@@UAGJPAPAUIUnknown@@@Z @ 0x1036EED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CDevicesFlow::GetPrintTask(CDevicesFlow *this, struct IUnknown **a2)
{
  _DWORD **v2; // ecx

  *a2 = 0;
  v2 = (_DWORD **)*((_DWORD *)this + 13);
  if ( v2 )
    return ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, struct IUnknown **))**v2)(
             **v2,
             v2,
             &_GUID_00000000_0000_0000_c000_000000000046,
             a2);
  else
    return -2147023728;
}
