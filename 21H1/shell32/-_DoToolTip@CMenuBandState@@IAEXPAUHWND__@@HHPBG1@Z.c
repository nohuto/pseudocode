/*
 * XREFs of ?_DoToolTip@CMenuBandState@@IAEXPAUHWND__@@HHPBG1@Z @ 0x69CD5D86
 * Callers:
 *     ?CenterOnButton@CMenuBandState@@QAEXPAUHWND__@@HHPBG1@Z @ 0x69CD4574 (-CenterOnButton@CMenuBandState@@QAEXPAUHWND__@@HHPBG1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

// local variable allocation has failed, the output may be wrong!
void __thiscall CMenuBandState::_DoToolTip(
        CMenuBandState *this,
        HWND a2,
        int a3,
        unsigned int wParam,
        const unsigned __int16 *wParam_4,
        const unsigned __int16 *a6)
{
  HWND v6; // ebx
  WPARAM v7; // [esp-8h] [ebp-8Ch]
  WPARAM v8; // [esp-8h] [ebp-8Ch]
  WPARAM v9; // [esp-8h] [ebp-8Ch]
  WPARAM v10; // [esp-8h] [ebp-8Ch]
  WPARAM v11; // [esp-8h] [ebp-8Ch]
  WPARAM v12; // [esp-8h] [ebp-8Ch]
  WPARAM v13; // [esp-8h] [ebp-8Ch]
  size_t v14; // [esp-4h] [ebp-88h]
  LPARAM v15; // [esp+0h] [ebp-84h]
  LPARAM v16; // [esp+0h] [ebp-84h]
  LPARAM v17; // [esp+0h] [ebp-84h]
  LPARAM v18; // [esp+0h] [ebp-84h]
  LPARAM v19; // [esp+0h] [ebp-84h]
  LPARAM v20; // [esp+0h] [ebp-84h]
  LPARAM v21; // [esp+0h] [ebp-84h]
  int v22; // [esp+4h] [ebp-80h] OVERLAPPED
  RECT v23; // [esp+10h] [ebp-74h]
  __int16 v25; // [esp+2Ch] [ebp-58h]
  int v26; // [esp+34h] [ebp-50h] BYREF
  _DWORD v27[3]; // [esp+38h] [ebp-4Ch] BYREF
  RECT v28; // [esp+44h] [ebp-40h]
  const unsigned __int16 *v29; // [esp+58h] [ebp-2Ch]
  tagPOINT Point; // [esp+64h] [ebp-20h] BYREF
  RECT Points; // [esp+6Ch] [ebp-18h] BYREF

  if ( a3 )
    v6 = (HWND)*((_DWORD *)this + 7);
  else
    v6 = (HWND)*((_DWORD *)this + 6);
  if ( v6 )
  {
    SendMessageW(v6, 0x411u, 0LL, v15);
    if ( a6 )
    {
      if ( *a6 )
      {
        v26 = 48;
        memset(&Points, 0, sizeof(Points));
        LODWORD(v14) = 44;
        memset(v27, 0, v14);
        HIDWORD(v7) = &v26;
        LODWORD(v7) = 0;
        if ( (unsigned int)SendMessageW(v6, 0x43Au, v7, *(LPARAM *)(&v22 - 1)) )
        {
          HIDWORD(v8) = &v26;
          LODWORD(v8) = 0;
          SendMessageW(v6, 0x433u, v8, v16);
        }
        SendMessageW(a2, 0x433u, __PAIR64__(&Points, wParam), v16);
        v23 = Points;
        MapWindowPoints(a2, 0, (LPPOINT)&Points, 2u);
        v26 = 48;
        v25 = -3;
        v27[0] = a3 != 0 ? 288 : 256;
        GetCursorPos(&Point);
        if ( !PtInRect(&Points, Point) )
        {
          v27[0] |= 0x20u;
          v25 = 1;
        }
        v28 = v23;
        HIDWORD(v9) = ((unsigned __int16)(v25 + LOWORD(Points.bottom)) << 16) | (unsigned __int16)((Points.left
                                                                                                  + Points.right)
                                                                                                 / 2);
        LODWORD(v9) = 0;
        SendMessageW(v6, 0x412u, v9, v17);
        v27[1] = a2;
        v27[2] = a2;
        HIDWORD(v10) = &v26;
        LODWORD(v10) = 0;
        SendMessageW(v6, 0x432u, v10, v18);
        v29 = a6;
        HIDWORD(v11) = &v26;
        LODWORD(v11) = 0;
        SendMessageW(v6, 0x439u, v11, v19);
        HIDWORD(v12) = wParam_4;
        LODWORD(v12) = 1;
        SendMessageW(v6, 0x421u, v12, v20);
        SetWindowPos(v6, HWND_MESSAGE|0x2, 0, 0, 0, 0, 0x13u);
        HIDWORD(v13) = &v26;
        LODWORD(v13) = 1;
        SendMessageW(v6, 0x411u, v13, v21);
        *((_DWORD *)this + 10) = *((_DWORD *)this + 10) ^ (*((_DWORD *)this + 10) ^ (8 * a3)) & 8 | 4;
      }
    }
  }
}
