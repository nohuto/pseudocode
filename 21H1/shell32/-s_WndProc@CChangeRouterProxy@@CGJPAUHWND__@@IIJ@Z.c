/*
 * XREFs of ?s_WndProc@CChangeRouterProxy@@CGJPAUHWND__@@IIJ@Z @ 0x6993BC60
 * Callers:
 *     <none>
 * Callees:
 *     ?IsValid@CHANGEEVENT@@QBEHXZ @ 0x6993DB40 (-IsValid@CHANGEEVENT@@QBEHXZ.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AAEXKH@Z @ 0x69946D01 (-_DeregisterCallback@CChangeRouterProxy@@AAEXKH@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_OnGetProxyClient@CChangeRouterProxy@@AAEJKPAUPROXYCLIENT@@@Z @ 0x69AB4CC2 (-_OnGetProxyClient@CChangeRouterProxy@@AAEJKPAUPROXYCLIENT@@@Z.c)
 */

int __stdcall CChangeRouterProxy::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam)
{
  int ProxyClient; // esi
  CChangeRouterProxy *WindowLongW; // eax
  CChangeRouterProxy *v5; // ebx
  unsigned int v7; // edi
  CHANGEEVENT *v8; // eax
  CHANGEEVENT *v9; // ebx
  _DWORD *v10; // eax
  int v11; // eax
  int v12; // eax
  DWORD v13; // eax
  int *v14; // ecx
  int v15; // ecx
  int v16; // ebx
  PVOID ItemPtr; // ecx
  struct PROXYCLIENT *v18; // eax
  __int128 v19; // [esp-8h] [ebp-28h]
  int v20; // [esp+Ch] [ebp-14h]
  HWND v21; // [esp+14h] [ebp-Ch]
  HWND v22; // [esp+14h] [ebp-Ch]
  DWORD dwProcessId; // [esp+18h] [ebp-8h] BYREF

  ProxyClient = 0;
  WindowLongW = (CChangeRouterProxy *)GetWindowLongW(hWnd, 0);
  v5 = WindowLongW;
  dwProcessId = (DWORD)WindowLongW;
  if ( WindowLongW )
  {
    switch ( Msg )
    {
      case 0x82u:
        SetWindowLongW(hWnd, 0, 0);
        *((_DWORD *)v5 + 5) = 0;
        break;
      case 0x40Bu:
        CChangeRouterProxy::_DeregisterCallback(WindowLongW, wParam, 0);
        break;
      case 0x410u:
        v7 = 0;
        v8 = (CHANGEEVENT *)SHLockSharedEx(wParam, HIDWORD(wParam), 0);
        v9 = v8;
        if ( v8 )
        {
          if ( CHANGEEVENT::IsValid(v8)
            && (DWORD1(v19) = 16, v10 = LocalAlloc(0x40u, *(SIZE_T *)((char *)&v19 + 4)), (v7 = (unsigned int)v10) != 0) )
          {
            *v10 = -1161905474;
            v10[3] = v9;
            v11 = *((_DWORD *)v9 + 6);
            if ( v11 )
              *(_DWORD *)(v7 + 4) = (char *)v9 + v11;
            v12 = *((_DWORD *)v9 + 7);
            if ( v12 )
              *(_DWORD *)(v7 + 8) = (char *)v9 + v12;
          }
          else
          {
            SHUnlockShared(v9);
          }
          if ( v7 )
          {
            v20 = *(_DWORD *)(*(_DWORD *)(v7 + 12) + 32);
            v13 = dwProcessId;
            v14 = *(int **)(dwProcessId + 8);
            if ( v14 )
            {
              v15 = *v14;
              v21 = (HWND)v15;
            }
            else
            {
              v15 = 0;
              v21 = 0;
            }
            v16 = 0;
            if ( v15 <= 0 )
            {
LABEL_21:
              ItemPtr = 0;
              v16 = -1;
            }
            else
            {
              while ( 1 )
              {
                ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(v13 + 8), v16);
                if ( *((_DWORD *)ItemPtr + 3) == v20 )
                  break;
                v13 = dwProcessId;
                if ( ++v16 >= (int)v21 )
                  goto LABEL_21;
              }
            }
            if ( v16 != -1 && *(_DWORD *)ItemPtr == 2 )
            {
              if ( *((_DWORD *)ItemPtr + 4) )
              {
                DWORD1(v19) = *(_DWORD *)(*(_DWORD *)(v7 + 12) + 12);
                LODWORD(v19) = v7 + 4;
                SendMessageW(*((HWND *)ItemPtr + 1), *((_DWORD *)ItemPtr + 2), v19, *((LPARAM *)&v19 + 1));
              }
              else
              {
                SendMessageW(
                  *((HWND *)ItemPtr + 1),
                  *((_DWORD *)ItemPtr + 2),
                  v7 | 0x300000000LL,
                  *((LPARAM *)&v19 + 1));
              }
            }
            SHUnlockShared(*(void **)(v7 + 12));
            LocalFree((HLOCAL)v7);
          }
        }
        break;
      case 0x411u:
        GetWindowThreadProcessId(hWnd, &dwProcessId);
        v18 = (struct PROXYCLIENT *)SHLockSharedEx(HIDWORD(wParam), dwProcessId, 1);
        v22 = (HWND)v18;
        if ( v18 )
        {
          ProxyClient = CChangeRouterProxy::_OnGetProxyClient(v5, wParam, v18);
          SHUnlockShared(v22);
        }
        break;
      default:
        return DefWindowProcW(hWnd, Msg, wParam, *((LPARAM *)&v19 + 1));
    }
  }
  return ProxyClient;
}
