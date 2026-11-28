/*
 * XREFs of ?DeregisterWindow@CChangeRouterProxy@@QAEXPAUHWND__@@@Z @ 0x69AB33EF
 * Callers:
 *     _SHChangeNotifyDeregisterWindow@4 @ 0x69AB4FF0 (_SHChangeNotifyDeregisterWindow@4.c)
 * Callees:
 *     ?_SendDeregister@CChangeRouterProxy@@AAEXPAUPROXYCLIENT@@@Z @ 0x69946C5A (-_SendDeregister@CChangeRouterProxy@@AAEXPAUPROXYCLIENT@@@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall CChangeRouterProxy::DeregisterWindow(CChangeRouterProxy *this, HWND a2)
{
  int i; // esi
  struct _DSA *v4; // eax
  int v5; // ecx
  struct PROXYCLIENT *ItemPtr; // eax

  for ( i = 0; ; ++i )
  {
    v4 = (struct _DSA *)*((_DWORD *)this + 2);
    v5 = v4 ? *(_DWORD *)v4 : 0;
    if ( i >= v5 )
      break;
    ItemPtr = (struct PROXYCLIENT *)g_pfn_DSA_GetItemPtr(v4, i);
    if ( *((HWND *)ItemPtr + 1) == a2 && *(_DWORD *)ItemPtr != 3 )
      CChangeRouterProxy::_SendDeregister((HWND *)this, ItemPtr);
  }
}
