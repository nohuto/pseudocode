/*
 * XREFs of ?v_WndProc@CPublishedItemsService@@EAEJPAUHWND__@@IIJ@Z @ 0x69BA3BF0
 * Callers:
 *     <none>
 * Callees:
 *     _SHChangeNotifyDeregister@4 @ 0x69946BB0 (_SHChangeNotifyDeregister@4.c)
 *     ?_OnChangeNotify@CPublishedItemsService@@AAEXIJ@Z @ 0x69BA357A (-_OnChangeNotify@CPublishedItemsService@@AAEXIJ@Z.c)
 */

int __userpurge CPublishedItemsService::v_WndProc@<eax>(
        CPublishedItemsService *this@<ecx>,
        unsigned int a2@<ebx>,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam)
{
  int v5; // esi
  int v7; // ebx
  _BYTE v9[12]; // [esp-4h] [ebp-Ch]

  v5 = 0;
  switch ( Msg )
  {
    case 2u:
      *(_DWORD *)v9 = 1;
      KillTimer(hWnd, *(UINT_PTR *)v9);
      if ( *((_DWORD *)this + 5) )
        SHChangeNotifyDeregister(*((_DWORD *)this + 5));
      break;
    case 0x113u:
      KillTimer(hWnd, __PAIR64__(a2, wParam));
      v7 = *((_DWORD *)this + 8);
      *((_DWORD *)this + 8) = 0;
      if ( (v7 & 1) != 0 )
        SHQueueUserWorkItem(CPublishedItemsService::s_UpdatePublishedUserInfo, 0, 0, 0, 0, 0, 16);
      if ( (v7 & 2) != 0 )
        SHQueueUserWorkItem(CPublishedItemsService::s_UpdateLibraries, 0, 0, 0, 0, 0, 16);
      if ( (v7 & 4) != 0 )
        SHQueueUserWorkItem(
          CPublishedItemsService::s_UpdatePublishedItems,
          *((unsigned __int8 *)this + 28),
          0,
          0,
          0,
          0,
          16);
      break;
    case 0x4A0u:
      CPublishedItemsService::_OnChangeNotify(this, (HANDLE)wParam, HIDWORD(wParam));
      break;
    default:
      return DefWindowProcW(hWnd, Msg, wParam, *(LPARAM *)&v9[4]);
  }
  return v5;
}
