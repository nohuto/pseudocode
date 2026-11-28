/*
 * XREFs of sub_1800EAC20 @ 0x1800EAC20
 * Callers:
 *     sub_1800EA9E0 @ 0x1800EA9E0 (sub_1800EA9E0.c)
 * Callees:
 *     sub_1800EACF4 @ 0x1800EACF4 (sub_1800EACF4.c)
 *     sub_18029F40C @ 0x18029F40C (sub_18029F40C.c)
 */

__int64 __fastcall sub_1800EAC20(__int64 a1, HDWP *a2, int *a3)
{
  HWND v3; // rsi
  unsigned int v4; // ebx
  __int64 v7; // rcx
  HDWP v9; // rax
  HWND hWnd; // [rsp+50h] [rbp+8h] BYREF

  v3 = *(HWND *)(a1 + 248);
  v4 = 0;
  *(_OWORD *)(a1 + 344) = *(_OWORD *)a3;
  v7 = a1 - 32;
  if ( v3 )
  {
    sub_18029F40C(v7, a3);
  }
  else
  {
    sub_1800EACF4(v7, &hWnd);
    v3 = hWnd;
  }
  if ( v3 )
  {
    if ( a2 && *a2 )
    {
      v9 = DeferWindowPos(*a2, v3, 0LL, *a3, a3[1], a3[2] - *a3, a3[3] - a3[1], 0x14u);
      *a2 = v9;
      return v9 == 0LL ? 0x80004005 : 0;
    }
    else
    {
      SetWindowPos(v3, 0LL, *a3, a3[1], a3[2] - *a3, a3[3] - a3[1], 0x14u);
    }
  }
  return v4;
}
