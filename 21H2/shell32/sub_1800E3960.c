/*
 * XREFs of sub_1800E3960 @ 0x1800E3960
 * Callers:
 *     sub_1800E175C @ 0x1800E175C (sub_1800E175C.c)
 *     sub_1800E1D8C @ 0x1800E1D8C (sub_1800E1D8C.c)
 *     sub_1800E3764 @ 0x1800E3764 (sub_1800E3764.c)
 *     sub_1800E3FE8 @ 0x1800E3FE8 (sub_1800E3FE8.c)
 * Callees:
 *     sub_180077624 @ 0x180077624 (sub_180077624.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

void __fastcall sub_1800E3960(__int64 a1)
{
  HWND v2; // rcx
  int v3; // eax
  HRGN v4; // rax
  HRGN v5; // rdi
  int v6; // [rsp+20h] [rbp-30h] BYREF
  int v7; // [rsp+24h] [rbp-2Ch] BYREF
  POINT pptl; // [rsp+28h] [rbp-28h] BYREF
  int v9; // [rsp+30h] [rbp-20h]
  int v10; // [rsp+34h] [rbp-1Ch]
  int v11; // [rsp+38h] [rbp-18h]
  int v12; // [rsp+3Ch] [rbp-14h]

  if ( *(_QWORD *)(a1 + 1304) )
  {
    v2 = *(HWND *)(a1 + 1296);
    if ( v2 && IsWindowVisible(v2) )
    {
      SetWindowRgn(*(HWND *)(a1 + 1304), 0LL, 0);
    }
    else
    {
      sub_180077624(*(_QWORD *)(a1 + 1288), 2u, &v6);
      sub_180077624(*(_QWORD *)(a1 + 1288), 3u, &v7);
      if ( (*(_BYTE *)(a1 + 1324) & 1) != 0 )
      {
        pptl.x = -2;
        pptl.y = -1;
        v9 = v6 + 1;
        v11 = v6 + 1;
        v3 = v7 + 2;
        v10 = -1;
      }
      else
      {
        pptl.y = -2;
        pptl.x = v6 + 1;
        v9 = v6 + 1;
        v3 = v7 + 1;
        v11 = -2;
        v10 = v7 + 1;
      }
      v12 = v3;
      v4 = CreatePolygonRgn(&pptl, 3, 2);
      v5 = v4;
      if ( v4 )
      {
        if ( !SetWindowRgn(*(HWND *)(a1 + 1304), v4, 1) )
          DeleteObject(v5);
      }
    }
    InvalidateRect(*(HWND *)(a1 + 1304), 0LL, 1);
  }
}
