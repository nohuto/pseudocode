/*
 * XREFs of ?s_SubclassWndProc@CNotifySubclassWndProc@@CGJPAUHWND__@@IIJIK@Z @ 0x698D16A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MAEJPAUHWND__@@IIJ@Z @ 0x698D1710 (-_DefWindowProc@CMenuStaticToolbar@@MAEJPAUHWND__@@IIJ@Z.c)
 *     ?Search@?$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QBEHPBUNOTIFYREGISTERDATA@CNotifySubclassWndProc@@HP6GH00J@ZJI@Z @ 0x698D175F (-Search@-$CDSA_Base@UNOTIFYREGISTERDATA@CNotifySubclassWndProc@@@@QBEHPBUNOTIFYREGISTERDATA@CNot.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _SHChangeNotification_Lock@16 @ 0x6995DAD0 (_SHChangeNotification_Lock@16.c)
 *     _SHChangeNotification_Unlock@4 @ 0x69963130 (_SHChangeNotification_Unlock@4.c)
 *     _DefSubclassProc@16 @ 0x699652D5 (_DefSubclassProc@16.c)
 */

int __stdcall CNotifySubclassWndProc::s_SubclassWndProc(
        HWND a1,
        unsigned int a2,
        HWND hChange,
        DWORD dwProcId,
        unsigned int a5,
        HDSA *a6)
{
  int v6; // eax
  int (__thiscall *v7)(CMenuStaticToolbar *__hidden, HWND, unsigned int, unsigned int, int); // esi
  int v9; // edi
  HANDLE v11; // eax
  int v12; // [esp-10h] [ebp-3Ch]
  int v13; // [esp-Ch] [ebp-38h]
  int v14; // [esp-8h] [ebp-34h]
  WPARAM v15; // [esp+0h] [ebp-2Ch]
  LPARAM v16; // [esp+8h] [ebp-24h] BYREF
  int v17; // [esp+10h] [ebp-1Ch]
  unsigned int v18; // [esp+14h] [ebp-18h]
  int v19; // [esp+18h] [ebp-14h]
  HANDLE v20; // [esp+1Ch] [ebp-10h]
  LONG plEvent; // [esp+20h] [ebp-Ch] BYREF
  _DWORD *ItemPtr; // [esp+24h] [ebp-8h]
  LPITEMIDLIST *pppidl; // [esp+28h] [ebp-4h] BYREF

  if ( !a6 )
    return DefSubclassProc(hChange, dwProcId, v15, v16);
  HIDWORD(v16) = 0;
  v17 = 0;
  v19 = 0;
  v18 = a2;
  v6 = CDSA_Base<CNotifySubclassWndProc::NOTIFYREGISTERDATA>::Search((char *)&v16 + 4, v12, v13, v14, 1);
  if ( v6 == -1 )
  {
    v7 = (int (__thiscall *)(CMenuStaticToolbar *__hidden, HWND, unsigned int, unsigned int, int))*((_DWORD *)*a6 + 1);
    if ( v7 == CMenuStaticToolbar::_DefWindowProc )
      return CMenuStaticToolbar::_DefWindowProc((CMenuStaticToolbar *)a6, a1, a2, (unsigned int)hChange, dwProcId);
    else
      return v7((CMenuStaticToolbar *)a6, a1, a2, (unsigned int)hChange, dwProcId);
  }
  v9 = 0;
  ItemPtr = g_pfn_DSA_GetItemPtr(a6[1], v6);
  pppidl = 0;
  if ( hChange || dwProcId )
  {
    v11 = SHChangeNotification_Lock(hChange, dwProcId, &pppidl, &plEvent);
    v20 = v11;
    if ( v11 )
    {
      if ( pppidl )
      {
        (*((void (__thiscall **)(HDSA *, _DWORD, LONG, LPITEMIDLIST, LPITEMIDLIST, _DWORD))*a6 + 3))(
          a6,
          *ItemPtr,
          plEvent,
          *pppidl,
          pppidl[1],
          ItemPtr[3]);
        v11 = v20;
      }
      SHChangeNotification_Unlock(v11);
    }
  }
  return v9;
}
