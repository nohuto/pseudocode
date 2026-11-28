/*
 * XREFs of ?_FlushNotifyMessages@CNotifySubclassWndProc@@IAEXPAUHWND__@@@Z @ 0x69CBBE0A
 * Callers:
 *     ?InvokeCommand@CSFToolbar@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69CD77C0 (-InvokeCommand@CSFToolbar@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_Dropped@CSFToolbar@@MAEXHH@Z @ 0x69CD8F50 (-_Dropped@CSFToolbar@@MAEXHH@Z.c)
 *     ?_OnContextMenu@CSFToolbar@@MAEJIJ@Z @ 0x69CD9D50 (-_OnContextMenu@CSFToolbar@@MAEJIJ@Z.c)
 * Callees:
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

void __thiscall CNotifySubclassWndProc::_FlushNotifyMessages(CNotifySubclassWndProc *this, HWND hWnd)
{
  int i; // esi
  struct _DSA *v4; // eax
  int v5; // ecx
  _DWORD *ItemPtr; // edi
  _BYTE v7[28]; // [esp+Ch] [ebp-1Ch] BYREF

  SHChangeNotify(0, 0x3000u, 0, 0);
  for ( i = 0; ; ++i )
  {
    v4 = (struct _DSA *)*((_DWORD *)this + 1);
    v5 = v4 ? *(_DWORD *)v4 : 0;
    if ( i >= v5 )
      break;
    ItemPtr = g_pfn_DSA_GetItemPtr(v4, i);
    while ( PeekMessageW((LPMSG)v7, hWnd, ItemPtr[2], ItemPtr[2], 1u) )
    {
      TranslateMessage((const MSG *)v7);
      DispatchMessageW((const MSG *)v7);
    }
  }
}
