/*
 * XREFs of sub_18056A8B0 @ 0x18056A8B0
 * Callers:
 *     sub_18056D210 @ 0x18056D210 (sub_18056D210.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180565AB8 @ 0x180565AB8 (sub_180565AB8.c)
 */

HGDIOBJ __fastcall sub_18056A8B0(__int64 a1, HDC a2, LONG *a3, int a4, int a5)
{
  tagRECT v5; // xmm0
  int v10; // r8d
  __int64 v11; // rax
  __int64 v12; // r9
  int v13; // esi
  int h; // r14d
  int v15; // r13d
  int v16; // r12d
  int v17; // eax
  HWND v18; // rsi
  WPARAM v19; // rdi
  int v20; // ebx
  int v21; // esi
  HGDIOBJ v22; // rax
  int v23; // edi
  int v24; // r12d
  int v25; // eax
  DWORD SysColor; // eax
  COLORREF v27; // eax
  int v28; // r12d
  int v29; // edi
  int v30; // eax
  int v32; // [rsp+30h] [rbp-268h]
  HGDIOBJ v33; // [rsp+38h] [rbp-260h]
  tagRECT rc; // [rsp+40h] [rbp-258h] BYREF
  WCHAR Buffer[256]; // [rsp+50h] [rbp-248h] BYREF

  v5 = *(tagRECT *)a3;
  rc = v5;
  v10 = _mm_cvtsi128_si32((__m128i)v5);
  v11 = *(_QWORD *)(a1 + 40);
  rc.right = v5.right - 3;
  rc.left = v10 + 3;
  v12 = *(_QWORD *)(v11 + 280);
  v32 = 4 * ((*(_DWORD *)(v12 + 20) - 4) / 4) + 4;
  v13 = ((v5.right + v10) >> 1) - v32 / 4;
  h = (4 * ((*(_DWORD *)(v12 + 20) - 4) / 4) + 1) >> 2;
  v15 = 2 * h;
  v16 = (v5.top + v5.bottom) / 2 - 2 * h - 1;
  if ( (*(_DWORD *)(a1 + 48) & 0x1000) != 0 )
  {
    memset(Buffer, 0, sizeof(Buffer));
    if ( LoadStringW(hInstance, 0x3066u, Buffer, 256) )
    {
      v17 = SendMessageW(*(HWND *)(a1 + 16), 0x419u, *(int *)(a1 + 60), 0LL);
      v18 = *(HWND *)(a1 + 16);
      v19 = v17;
      v20 = 2 * (unsigned __int16)SendMessageW(v18, 0x456u, 0LL, 0LL);
      v21 = v20 + SendMessageW(v18, 0x461u, v19, 0LL);
    }
    else
    {
      v21 = v13 + v32 + 11;
    }
    v22 = SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 64LL));
    v33 = v22;
    v23 = -h;
    *(_DWORD *)(a1 + 96) = v21 + v32;
    if ( -h <= h )
    {
      v24 = v16 + v15 - h;
      do
      {
        PatBlt(a2, v21, v24, 1, h, 0xF00021u);
        PatBlt(a2, v21 + v15, v24, 1, h, 0xF00021u);
        v25 = v23++ >> 31;
        ++v24;
        v21 = (v25 & 2) + v21 - 1;
      }
      while ( v23 <= h );
LABEL_17:
      v22 = v33;
    }
  }
  else
  {
    if ( a4 && !*(_QWORD *)(a1 + 104) )
    {
      if ( *(_DWORD *)(v12 + 108) )
      {
        SysColor = GetSysColor(29);
        api_ms_win_shlwapi_ie_l1_1_0_197(a2, a3, SysColor);
        v27 = GetSysColor(13);
        sub_180565AB8(a2, a3, v27);
      }
      else
      {
        InflateRect(&rc, 0, -3);
        api_ms_win_shlwapi_ie_l1_1_0_197(a2, &rc, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 92LL));
        DrawEdge(a2, &rc, a5 != 0 ? 8 : 4, 0xFu);
        if ( a5 )
        {
          v16 = (v5.top + v5.bottom) / 2 - 2 * h;
          ++v13;
        }
      }
    }
    v22 = SelectObject(a2, *(HGDIOBJ *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 280LL) + 64LL));
    v28 = v16 + 1;
    v29 = -h;
    v33 = v22;
    if ( -h <= h )
    {
      do
      {
        PatBlt(a2, v13, v28, 1, h, 0xF00021u);
        PatBlt(a2, v13, v28 + v15, 1, h, 0xF00021u);
        v30 = v29++ >> 31;
        ++v13;
        v28 = (v30 & 2) + v28 - 1;
      }
      while ( v29 <= h );
      goto LABEL_17;
    }
  }
  return SelectObject(a2, v22);
}
