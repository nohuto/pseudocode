/*
 * XREFs of ?_FixZOrder@CZOrderManager@@AAEJ_N@Z @ 0x699157F3
 * Callers:
 *     ?FixZOrder@CZOrderManager@@UAGJXZ @ 0x699157E0 (-FixZOrder@CZOrderManager@@UAGJXZ.c)
 *     ?InsertWindowInZOrder@CZOrderManager@@UAGJPAUHWND__@@0@Z @ 0x69C8FC70 (-InsertWindowInZOrder@CZOrderManager@@UAGJPAUHWND__@@0@Z.c)
 *     ?SetZOrder@CZOrderManager@@UAGJPAUHWND__@@@Z @ 0x69C8FDA0 (-SetZOrder@CZOrderManager@@UAGJPAUHWND__@@@Z.c)
 *     ?s_EventHookCB@CZOrderManager@@CGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z @ 0x69C8FE30 (-s_EventHookCB@CZOrderManager@@CGXPAUHWINEVENTHOOK__@@KPAUHWND__@@JJKK@Z.c)
 * Callees:
 *     _DSA_GetItem@12 @ 0x69963250 (_DSA_GetItem@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_GetWindowAfter@CZOrderManager@@CGPAUHWND__@@PAU2@@Z @ 0x69C8FE5F (-s_GetWindowAfter@CZOrderManager@@CGPAUHWND__@@PAU2@@Z.c)
 */

int __userpurge CZOrderManager::_FixZOrder@<eax>(CZOrderManager *this@<ecx>, HWND a2@<ebx>, bool a3)
{
  int *v4; // eax
  HWND v5; // esi
  int v6; // edx
  bool v7; // al
  int v8; // ebx
  bool v10; // zf
  HWND WindowAfter; // eax
  int v12; // ebx
  bool v13; // zf
  HWND Window; // eax
  HDWP v15; // ebx
  signed int LastError; // eax
  bool v17; // sf
  char *v18; // eax
  HDWP v19; // eax
  signed int v20; // eax
  bool v21; // sf
  signed int v22; // eax
  bool v23; // sf
  HWND v24; // [esp-4h] [ebp-24h]
  int nNumWindows; // [esp+8h] [ebp-18h]
  bool v26; // [esp+Fh] [ebp-11h]
  HWND hWndInsertAfter; // [esp+10h] [ebp-10h] BYREF
  HWND hWnd; // [esp+14h] [ebp-Ch] BYREF
  HWND pitem; // [esp+18h] [ebp-8h] BYREF

  if ( *((_BYTE *)this + 16) )
    return -2147467259;
  v4 = (int *)*((_DWORD *)this + 2);
  v5 = 0;
  hWndInsertAfter = 0;
  if ( v4 )
    v6 = *v4;
  else
    v6 = 0;
  v7 = 0;
  nNumWindows = v6;
  v24 = a2;
  v26 = 0;
  if ( *((_DWORD *)this + 3) == 1 )
  {
    v8 = v6 - 1;
    while ( 1 )
    {
      if ( v8 < 0 )
        goto LABEL_7;
      if ( !DSA_GetItem(*((HDSA *)this + 2), v8, &pitem) )
        break;
      if ( nNumWindows - 1 == v8 )
      {
        v10 = CZOrderManager::s_GetWindowAfter(v24) == *((HWND *)this + 3);
      }
      else
      {
        if ( !DSA_GetItem(*((HDSA *)this + 2), v8 + 1, &hWnd) )
          break;
        WindowAfter = CZOrderManager::s_GetWindowAfter(v24);
        v10 = WindowAfter == hWnd;
      }
      v7 = !v10;
      v26 = !v10;
LABEL_18:
      --v8;
      if ( v7 )
        goto LABEL_7;
    }
    v7 = v26;
    goto LABEL_18;
  }
  v12 = 0;
  while ( v12 < nNumWindows )
  {
    if ( !DSA_GetItem(*((HDSA *)this + 2), v12, &pitem) )
      goto LABEL_30;
    if ( !v12 && (a3 || *((_DWORD *)this + 3)) )
    {
      v13 = GetWindow(pitem, 3u) == *((HWND *)this + 3);
    }
    else
    {
      if ( !DSA_GetItem(*((HDSA *)this + 2), v12 - 1, &hWnd) )
      {
LABEL_30:
        v7 = v26;
        goto LABEL_31;
      }
      Window = GetWindow(pitem, 3u);
      v13 = Window == hWnd;
    }
    v7 = !v13;
    v26 = !v13;
LABEL_31:
    ++v12;
    if ( v7 )
      break;
  }
  v5 = hWndInsertAfter;
LABEL_7:
  if ( !v7 )
    return (int)v5;
  v15 = BeginDeferWindowPos(nNumWindows);
  if ( !v15 )
  {
    LastError = GetLastError();
    v5 = (HWND)LastError;
    v17 = LastError < 0;
    if ( LastError > 0 )
    {
      v5 = (HWND)((unsigned __int16)LastError | 0x80070000);
      v17 = 1;
    }
    if ( !v17 )
      return -2147467259;
    return (int)v5;
  }
  v18 = 0;
  pitem = 0;
  while ( 2 )
  {
    if ( (int)v18 < nNumWindows )
    {
      if ( DSA_GetItem(*((HDSA *)this + 2), (int)v18, &hWnd) )
      {
        if ( pitem || !a3 && *((HWND *)this + 3) == pitem )
        {
          if ( DSA_GetItem(*((HDSA *)this + 2), (int)pitem - 1, &hWndInsertAfter) )
          {
            v19 = DeferWindowPos(v15, hWnd, hWndInsertAfter, 0, 0, 0, 0, 0x213u);
            goto LABEL_47;
          }
        }
        else
        {
          v19 = DeferWindowPos(v15, hWnd, *((HWND *)this + 3), 0, 0, 0, 0, 0x213u);
LABEL_47:
          v15 = v19;
          if ( !v19 )
          {
            v20 = GetLastError();
            v5 = (HWND)v20;
            v21 = v20 < 0;
            if ( v20 > 0 )
            {
              v5 = (HWND)((unsigned __int16)v20 | 0x80070000);
              v21 = 1;
            }
            if ( !v21 )
              v5 = (HWND)-2147467259;
          }
        }
      }
      v18 = (char *)pitem + 1;
      pitem = (HWND)((char *)pitem + 1);
      if ( (int)v5 < 0 )
        break;
      continue;
    }
    break;
  }
  if ( (int)v5 >= 0 )
  {
    *((_BYTE *)this + 16) = 1;
    if ( !EndDeferWindowPos(v15) )
    {
      v22 = GetLastError();
      v5 = (HWND)v22;
      v23 = v22 < 0;
      if ( v22 > 0 )
      {
        v5 = (HWND)((unsigned __int16)v22 | 0x80070000);
        v23 = 1;
      }
      if ( !v23 )
        v5 = (HWND)-2147467259;
    }
    *((_BYTE *)this + 16) = 0;
  }
  return (int)v5;
}
