/*
 * XREFs of sub_18014F8D4 @ 0x18014F8D4
 * Callers:
 *     sub_18006B560 @ 0x18006B560 (sub_18006B560.c)
 *     sub_1805066E0 @ 0x1805066E0 (sub_1805066E0.c)
 *     sub_180506860 @ 0x180506860 (sub_180506860.c)
 *     pfnWinEventProc @ 0x180506910 (pfnWinEventProc.c)
 * Callees:
 *     sub_18005EAE0 @ 0x18005EAE0 (sub_18005EAE0.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18050695C @ 0x18050695C (sub_18050695C.c)
 */

__int64 __fastcall sub_18014F8D4(__int64 a1, char a2, char a3)
{
  char v4; // r15
  signed int v6; // ebx
  int *v7; // rax
  int v8; // r13d
  bool v9; // r14
  int v10; // esi
  bool v11; // zf
  HWND v12; // rax
  HDWP v13; // r14
  int v14; // esi
  bool v15; // zf
  HWND Window; // rax
  int v18; // esi
  HWND v19; // r8
  HWND hwnd; // [rsp+48h] [rbp-18h] BYREF
  HWND hWndInsertAfter; // [rsp+50h] [rbp-10h] BYREF

  v4 = a2;
  if ( *(_BYTE *)(a1 + 32) )
    return (unsigned int)-2147467259;
  v7 = *(int **)(a1 + 16);
  v6 = 0;
  if ( v7 )
    v8 = *v7;
  else
    v8 = 0;
  v9 = 0;
  if ( *(_QWORD *)(a1 + 24) == 1LL )
  {
    v10 = v8 - 1;
    while ( 1 )
    {
      if ( v10 < 0 )
        return (unsigned int)v6;
      if ( !(unsigned int)sub_18005EAE0(*(_QWORD *)(a1 + 16), v10, &hwnd) )
        goto LABEL_17;
      if ( a3 && IsHungAppWindow(hwnd) )
        return 2147500037LL;
      if ( v8 - 1 == v10 )
        break;
      if ( (unsigned int)sub_18005EAE0(*(_QWORD *)(a1 + 16), v10 + 1, &hWndInsertAfter) )
      {
        v12 = (HWND)sub_18050695C(hwnd);
        v11 = v12 == hWndInsertAfter;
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
    v11 = sub_18050695C(hwnd) == *(_QWORD *)(a1 + 24);
LABEL_16:
    v9 = !v11;
    goto LABEL_17;
  }
  v14 = 0;
  do
  {
    if ( v14 >= v8 )
      return (unsigned int)v6;
    if ( (unsigned int)sub_18005EAE0(*(_QWORD *)(a1 + 16), v14, &hwnd) )
    {
      if ( a3 && IsHungAppWindow(hwnd) )
        return 2147500037LL;
      if ( !v14 && (v4 || *(_QWORD *)(a1 + 24)) )
      {
        v15 = GetWindow(hwnd, 3u) == *(HWND *)(a1 + 24);
      }
      else
      {
        if ( !(unsigned int)sub_18005EAE0(*(_QWORD *)(a1 + 16), v14 - 1, &hWndInsertAfter) )
          goto LABEL_33;
        Window = GetWindow(hwnd, 3u);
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
    return (unsigned int)sub_1800B4744();
  v18 = 0;
  while ( 2 )
  {
    if ( v18 < v8 )
    {
      if ( (unsigned int)sub_18005EAE0(*(_QWORD *)(a1 + 16), v18, &hwnd) )
      {
        if ( !v18 && (v4 || *(_QWORD *)(a1 + 24)) )
        {
          v19 = *(HWND *)(a1 + 24);
LABEL_45:
          v13 = DeferWindowPos(v13, hwnd, v19, 0, 0, 0, 0, 0x213u);
          if ( !v13 )
            v6 = sub_1800B4744();
        }
        else if ( (unsigned int)sub_18005EAE0(*(_QWORD *)(a1 + 16), v18 - 1, &hWndInsertAfter) )
        {
          v19 = hWndInsertAfter;
          goto LABEL_45;
        }
      }
      ++v18;
      if ( v6 < 0 )
        break;
      continue;
    }
    break;
  }
  if ( v6 >= 0 )
  {
    *(_BYTE *)(a1 + 32) = 1;
    if ( !EndDeferWindowPos(v13) )
      v6 = sub_1800B4744();
    *(_BYTE *)(a1 + 32) = 0;
  }
  return (unsigned int)v6;
}
