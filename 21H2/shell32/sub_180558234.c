/*
 * XREFs of sub_180558234 @ 0x180558234
 * Callers:
 *     sub_18055982C @ 0x18055982C (sub_18055982C.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL __fastcall sub_180558234(HWND hWnd, int *a2, UINT a3, int a4, int a5)
{
  DWORD v9; // edx
  DWORD v10; // r8d
  int v11; // r8d
  int v12; // ebx
  int v13; // ebx
  int pvParam; // [rsp+40h] [rbp-28h] BYREF

  if ( a5 )
    return SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, *a2, a2[1], a2[2] - *a2, a2[3] - a2[1], a3 | 0x40);
  if ( (a2[2] - *a2) * (a2[3] - a2[1]) > 120000 )
    return SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, *a2, a2[1], a2[2] - *a2, a2[3] - a2[1], a3 | 0x40);
  pvParam = 0;
  SystemParametersInfoW(0x1002u, 0, &pvParam, 0);
  if ( !pvParam )
    return SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, *a2, a2[1], a2[2] - *a2, a2[3] - a2[1], a3 | 0x40);
  SetWindowPos(hWnd, HWND_MESSAGE|0x2LL, *a2, a2[1], a2[2] - *a2, a2[3] - a2[1], a3);
  pvParam = 0;
  SystemParametersInfoW(0x1012u, 0, &pvParam, 0);
  if ( pvParam )
  {
    v9 = 175;
    v10 = 0x80000;
  }
  else
  {
    v11 = 16;
    if ( a4 )
    {
      v12 = a4 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 == 1 )
            v11 = 4;
        }
        else
        {
          v11 = 1;
        }
      }
      else
      {
        v11 = 8;
      }
    }
    else
    {
      v11 = 2;
    }
    v10 = v11 | 0x40000;
    v9 = 120;
  }
  return AnimateWindow(hWnd, v9, v10);
}
