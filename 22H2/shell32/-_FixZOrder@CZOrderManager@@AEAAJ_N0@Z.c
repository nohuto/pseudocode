/*
 * XREFs of ?_FixZOrder@CZOrderManager@@AEAAJ_N0@Z @ 0x18014D0B4
 * Callers:
 *     ?FixZOrder@CZOrderManager@@UEAAJXZ @ 0x1800D7080 (-FixZOrder@CZOrderManager@@UEAAJXZ.c)
 *     ?InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z @ 0x180505360 (-InsertWindowInZOrder@CZOrderManager@@UEAAJPEAUHWND__@@0@Z.c)
 *     ?SetZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z @ 0x1805054E0 (-SetZOrder@CZOrderManager@@UEAAJPEAUHWND__@@@Z.c)
 *     ?s_EventHookCB@CZOrderManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z @ 0x180505590 (-s_EventHookCB@CZOrderManager@@CAXPEAUHWINEVENTHOOK__@@KPEAUHWND__@@JJKK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006C45C (ResultFromKnownLastError.c)
 *     DSA_GetItem @ 0x1800CAE70 (DSA_GetItem.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?s_GetWindowAfter@CZOrderManager@@CAPEAUHWND__@@PEAU2@@Z @ 0x1805055DC (-s_GetWindowAfter@CZOrderManager@@CAPEAUHWND__@@PEAU2@@Z.c)
 */

__int64 __fastcall CZOrderManager::_FixZOrder(CZOrderManager *this, char a2, char a3)
{
  char v4; // r15
  signed int Error; // ebx
  int *v7; // rax
  int v8; // r13d
  bool v9; // r14
  int v10; // esi
  bool v11; // zf
  HWND WindowAfter; // rax
  HDWP v13; // r14
  int v14; // esi
  bool v15; // zf
  HWND Window; // rax
  int v18; // esi
  HWND v19; // r8
  HWND pitem; // [rsp+48h] [rbp-18h] BYREF
  HWND hWndInsertAfter; // [rsp+50h] [rbp-10h] BYREF

  v4 = a2;
  if ( *((_BYTE *)this + 32) )
    return (unsigned int)-2147467259;
  v7 = (int *)*((_QWORD *)this + 2);
  Error = 0;
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  v9 = 0;
  if ( *((_QWORD *)this + 3) == 1LL )
  {
    v10 = v8 - 1;
    while ( 1 )
    {
      if ( v10 < 0 )
        return (unsigned int)Error;
      if ( !DSA_GetItem(*((HDSA *)this + 2), v10, &pitem) )
        goto LABEL_17;
      if ( a3 && IsHungAppWindow(pitem) )
        return 2147500037LL;
      if ( v8 - 1 == v10 )
        break;
      if ( DSA_GetItem(*((HDSA *)this + 2), v10 + 1, &hWndInsertAfter) )
      {
        WindowAfter = CZOrderManager::s_GetWindowAfter(pitem);
        v11 = WindowAfter == hWndInsertAfter;
        goto LABEL_16;
      }
LABEL_17:
      --v10;
      if ( v9 )
      {
        v4 = a2;
        goto LABEL_19;
      }
    }
    v11 = CZOrderManager::s_GetWindowAfter(pitem) == *((HWND *)this + 3);
LABEL_16:
    v9 = !v11;
    goto LABEL_17;
  }
  v14 = 0;
  do
  {
    if ( v14 >= v8 )
      return (unsigned int)Error;
    if ( DSA_GetItem(*((HDSA *)this + 2), v14, &pitem) )
    {
      if ( a3 && IsHungAppWindow(pitem) )
        return 2147500037LL;
      if ( !v14 && (v4 || *((_QWORD *)this + 3)) )
      {
        v15 = GetWindow(pitem, 3u) == *((HWND *)this + 3);
      }
      else
      {
        if ( !DSA_GetItem(*((HDSA *)this + 2), v14 - 1, &hWndInsertAfter) )
          goto LABEL_33;
        Window = GetWindow(pitem, 3u);
        v15 = Window == hWndInsertAfter;
      }
      v9 = !v15;
    }
LABEL_33:
    ++v14;
  }
  while ( !v9 );
LABEL_19:
  v13 = BeginDeferWindowPos(v8);
  if ( !v13 )
    return (unsigned int)ResultFromKnownLastError();
  v18 = 0;
  while ( 2 )
  {
    if ( v18 < v8 )
    {
      if ( DSA_GetItem(*((HDSA *)this + 2), v18, &pitem) )
      {
        if ( !v18 && (v4 || *((_QWORD *)this + 3)) )
        {
          v19 = (HWND)*((_QWORD *)this + 3);
LABEL_45:
          v13 = DeferWindowPos(v13, pitem, v19, 0, 0, 0, 0, 0x213u);
          if ( !v13 )
            Error = ResultFromKnownLastError();
        }
        else if ( DSA_GetItem(*((HDSA *)this + 2), v18 - 1, &hWndInsertAfter) )
        {
          v19 = hWndInsertAfter;
          goto LABEL_45;
        }
      }
      ++v18;
      if ( Error < 0 )
        break;
      continue;
    }
    break;
  }
  if ( Error >= 0 )
  {
    *((_BYTE *)this + 32) = 1;
    if ( !EndDeferWindowPos(v13) )
      Error = ResultFromKnownLastError();
    *((_BYTE *)this + 32) = 0;
  }
  return (unsigned int)Error;
}
