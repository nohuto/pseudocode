/*
 * XREFs of SHELL32_828 @ 0x180255A30
 * Callers:
 *     sub_1800C04B0 @ 0x1800C04B0 (sub_1800C04B0.c)
 * Callees:
 *     Shell_GetImageLists @ 0x180081E10 (Shell_GetImageLists.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18057D8B8 @ 0x18057D8B8 (sub_18057D8B8.c)
 *     sub_18057DA6C @ 0x18057DA6C (sub_18057DA6C.c)
 */

void __fastcall SHELL32_828(__int64 a1, const WCHAR *a2, int a3, __int64 a4, int a5)
{
  __int64 v9; // rdi
  __int64 v10; // r8
  COLORREF SysColor; // eax
  COLORREF v12; // eax
  HBRUSH SysColorBrush; // rax
  __int64 v14; // rdx
  int v15; // ecx
  COLORREF v16; // eax
  HBRUSH v17; // rax
  int v18; // ebx
  int v19; // r13d
  COLORREF v20; // eax
  int v21; // eax
  int v22; // ebx
  __int64 v23; // rdx
  __int64 v24; // rcx
  int v25; // edi
  int v26; // ebx
  int v27; // [rsp+30h] [rbp-38h] BYREF
  HIMAGELIST phimlSmall; // [rsp+38h] [rbp-30h] BYREF
  tagRECT rc; // [rsp+40h] [rbp-28h] BYREF
  tagSIZE sz; // [rsp+50h] [rbp-18h] BYREF

  if ( (*(_BYTE *)(a1 + 12) & 3) != 0 )
  {
    v9 = -1LL;
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    GetTextExtentPointW(*(HDC *)(a1 + 32), a2, v10, &sz);
    if ( (*(_BYTE *)(a1 + 16) & 0x41) != 0 )
    {
      SysColor = GetSysColor(13);
      SetBkColor(*(HDC *)(a1 + 32), SysColor);
      v12 = GetSysColor(14);
      SetTextColor(*(HDC *)(a1 + 32), v12);
      SysColorBrush = GetSysColorBrush(13);
      FillRect(*(HDC *)(a1 + 32), (const RECT *)(a1 + 40), SysColorBrush);
      v15 = 17;
    }
    else
    {
      v16 = GetSysColor(7);
      SetTextColor(*(HDC *)(a1 + 32), v16);
      v17 = GetSysColorBrush(4);
      FillRect(*(HDC *)(a1 + 32), (const RECT *)(a1 + 40), v17);
      v15 = 16;
    }
    v18 = 6;
    v19 = 1;
    if ( (*(_BYTE *)(a1 + 16) & 6) != 0 )
    {
      v19 = 3;
      v20 = GetSysColor(v15);
      SetTextColor(*(HDC *)(a1 + 32), v20);
    }
    v27 = 0;
    v21 = 0;
    if ( a4 )
    {
      if ( (unsigned int)sub_18057DA6C(a4, &v27, &phimlSmall) )
      {
        sub_18057D8B8(
          a4,
          (*(_DWORD *)(a1 + 16) >> 3) & 1,
          *(_QWORD *)(a1 + 32),
          *(_DWORD *)(a1 + 40) + 6,
          *(_DWORD *)(a1 + 44) + (*(_DWORD *)(a1 + 52) - *(_DWORD *)(a1 + 44) - (int)phimlSmall) / 2,
          v19);
        v21 = v27 + 6;
        v27 += 6;
      }
      else
      {
        v21 = v27;
      }
    }
    rc = *(tagRECT *)(a1 + 40);
    if ( a3 != -1 || !v21 )
    {
      v22 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(0LL, v14) + 56);
      v21 = v27;
      v18 = v22 + 12;
    }
    rc.left += v18 + v21;
    rc.right -= a5;
    do
      ++v9;
    while ( a2[v9] );
    DrawTextW(*(HDC *)(a1 + 32), a2, v9, &rc, 0x8024u);
    if ( a3 != -1 )
    {
      v25 = v27 + *(_DWORD *)(a1 + 40);
      v26 = (*(_DWORD *)(a1 + 44)
           + *(_DWORD *)(a1 + 52)
           - *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v24, v23) + 60))
          / 2;
      Shell_GetImageLists(0LL, &phimlSmall);
      sub_18057D8B8((_DWORD)phimlSmall, a3, *(_QWORD *)(a1 + 32), v25 + 6, v26, v19);
    }
  }
}
