/*
 * XREFs of sub_18004F320 @ 0x18004F320
 * Callers:
 *     sub_18004DE00 @ 0x18004DE00 (sub_18004DE00.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 */

__int64 __fastcall sub_18004F320(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  __int64 v6; // rcx

  if ( (a2 & 0x100) == 0 || (a2 & 0x104) == 0x104 )
  {
    *(_DWORD *)(a1 + 336) &= 0xF7FEFFFE;
    *(_DWORD *)(a1 + 304) = a2;
    v4 = 0;
    *(_DWORD *)(a1 + 336) |= (a2 >> 2) & 1 | ((a2 & 0x200) << 18) | ~(a2 >> 13) & 0x10000;
    if ( (*(_BYTE *)(a1 + 336) & 1) != 0 )
    {
      if ( !Msg )
      {
        Msg = RegisterWindowMessageW(L"CMBPopupOpen");
        dword_1807027CC = RegisterWindowMessageW(L"CMBFullCancel");
        dword_1807027D0 = RegisterWindowMessageW(L"CMBDragCancel");
        dword_1807027D4 = RegisterWindowMessageW(L"CMBAutomation");
        dword_1807027D8 = RegisterWindowMessageW(L"CMBExecute");
        dword_1807027DC = RegisterWindowMessageW(L"CMBOpenChevronMenu");
        dword_1807027E0 = RegisterWindowMessageW(L"CMBActivate");
        hCursor = LoadCursorW(0LL, (LPCWSTR)((a2 & 0x40000) != 0 ? 32649LL : 32512LL));
      }
      v5 = *(_QWORD *)(a1 + 272);
      if ( !v5 )
      {
        v5 = sub_1800B8AC0(0x50uLL);
        if ( v5 )
        {
          *(_QWORD *)(v5 + 16) = 0LL;
          *(_QWORD *)v5 = &off_1805D51F0;
          *(_QWORD *)(v5 + 24) = 0LL;
          *(_DWORD *)(v5 + 12) = 0;
        }
        else
        {
          v5 = 0LL;
        }
        *(_QWORD *)(a1 + 272) = v5;
      }
      v6 = *(_QWORD *)(a1 + 280);
      if ( !v6 )
      {
        v6 = sub_1800B8AC0(0x78uLL);
        if ( v6 )
        {
          *(_DWORD *)(v6 + 116) = 1;
          *(_QWORD *)v6 = off_1805D51D8;
        }
        else
        {
          v6 = 0LL;
        }
        v5 = *(_QWORD *)(a1 + 272);
        *(_QWORD *)(a1 + 280) = v6;
      }
      if ( !v5 || !v6 )
        return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v4;
}
