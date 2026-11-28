/*
 * XREFs of sub_18055ED78 @ 0x18055ED78
 * Callers:
 *     sub_18055CC10 @ 0x18055CC10 (sub_18055CC10.c)
 * Callees:
 *     sub_18004F600 @ 0x18004F600 (sub_18004F600.c)
 *     sub_18005D640 @ 0x18005D640 (sub_18005D640.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18055C854 @ 0x18055C854 (sub_18055C854.c)
 *     sub_18055DDE8 @ 0x18055DDE8 (sub_18055DDE8.c)
 *     sub_18055E320 @ 0x18055E320 (sub_18055E320.c)
 *     sub_18055EFDC @ 0x18055EFDC (sub_18055EFDC.c)
 *     sub_18055F6DC @ 0x18055F6DC (sub_18055F6DC.c)
 */

__int64 __fastcall sub_18055ED78(__int64 a1, __int128 *a2, unsigned int a3)
{
  __int64 v6; // r15
  HWND Capture; // rax
  HWND v8; // rcx
  HCURSOR v9; // rsi
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int64 v12; // rsi
  __int64 v13; // rax
  _DWORD *v14; // rbx
  _DWORD *v15; // rcx
  _BYTE v17[8]; // [rsp+40h] [rbp-19h] BYREF
  tagPOINT Point; // [rsp+48h] [rbp-11h] BYREF
  __int128 v19; // [rsp+50h] [rbp-9h] BYREF
  __int64 v20; // [rsp+60h] [rbp+7h]
  unsigned __int64 v21; // [rsp+68h] [rbp+Fh]
  __int128 v22; // [rsp+70h] [rbp+17h]

  v6 = 0LL;
  Capture = GetCapture();
  if ( Capture == *(HWND *)(a1 + 8) )
  {
    v8 = *(HWND *)a2;
    Point.x = *((__int16 *)a2 + 12);
    Point.y = *((__int16 *)a2 + 13);
    ClientToScreen(v8, &Point);
    if ( *((_DWORD *)a2 + 2) == 512 )
    {
      if ( *(_DWORD *)(a1 + 524) == Point.x && *(_DWORD *)(a1 + 528) == Point.y )
      {
        *((_DWORD *)a2 + 2) = 0;
        return v6;
      }
      if ( (GetWindowLongW(*(HWND *)a2, -20) & 0x400000) != 0 )
        *(tagPOINT *)(a1 + 524) = Point;
      else
        GetCursorPos((LPPOINT)(a1 + 524));
      if ( !*(_QWORD *)(a1 + 560) )
        *(_QWORD *)(a1 + 560) = LoadCursorW(0LL, (LPCWSTR)((*(_DWORD *)(a1 + 520) & 0x80u) != 0 ? 32649LL : 32512LL));
      v9 = *(HCURSOR *)(a1 + 560);
      if ( GetCursor() != v9 )
        SetCursor(v9);
    }
    v10 = a2[1];
    v19 = *a2;
    v11 = a2[2];
    v20 = v10;
    v21 = LOWORD(Point.x) | (unsigned __int64)(LOWORD(Point.y) << 16);
    v22 = v11;
    v12 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))sub_18055EFDC)(a1, Point, v17);
    if ( (unsigned int)sub_18055F6DC(a1, &v19, a3, v12) )
    {
      if ( v12 )
      {
        v6 = sub_18055C854(v12, (__int64)&v19, a3);
        *((_DWORD *)a2 + 2) = DWORD2(v19);
      }
      else
      {
        if ( *((_DWORD *)a2 + 2) != 513 && *((_DWORD *)a2 + 2) != 516 )
        {
          v13 = sub_18004F600(a1);
          v14 = (_DWORD *)v13;
          if ( !v13 )
            return v6;
          IUnknown_QueryServiceExec(v13 + 40, &qword_1806774E0, &stru_18061A678, 5LL, -1, 0LL, 0LL);
          v15 = v14;
LABEL_26:
          sub_18005D640(v15);
          return v6;
        }
        sub_18055E320(a1);
      }
    }
    else
    {
      *((_DWORD *)a2 + 2) = DWORD2(v19);
    }
    if ( !v12 )
      return v6;
    v15 = (_DWORD *)v12;
    goto LABEL_26;
  }
  if ( !Capture )
    sub_18055DDE8(a1);
  return v6;
}
