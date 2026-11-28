/*
 * XREFs of ?PaintHWNDHostElement@CopyTileAnimationUtils@@YGJPAVElement@DirectUI@@0PAUHDC__@@@Z @ 0x69C209C1
 * Callers:
 *     ?PaintElementTree@CopyTileAnimationUtils@@YGJPAUHDC__@@QBUtagPOINT@@PBUtagRECT@@PAVElement@DirectUI@@3@Z @ 0x69C207D7 (-PaintElementTree@CopyTileAnimationUtils@@YGJPAUHDC__@@QBUtagPOINT@@PBUtagRECT@@PAVElement@Direc.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$IsSubclassOf@VHWNDHost@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x69C20135 (--$IsSubclassOf@VHWNDHost@DirectUI@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?DUI_GetElementRelativeRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x69CF1E36 (-DUI_GetElementRelativeRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z.c)
 */

unsigned int __userpurge CopyTileAnimationUtils::PaintHWNDHostElement@<eax>(
        DirectUI::Element *a1@<edx>,
        void *a2@<ecx>,
        HDC hdc,
        struct DirectUI::Element *a4,
        struct DirectUI::Element *a5,
        HDC a6)
{
  unsigned int v6; // esi
  int v7; // ecx
  HRGN RectRgn; // eax
  HRGN v9; // edi
  int ClipRgn; // eax
  const struct tagSIZE *Extent; // eax
  DWORD y; // eax
  DirectUI::Value *v13; // ecx
  signed int LastError; // eax
  bool v15; // sf
  signed int v16; // eax
  bool v17; // sf
  HWND v19; // eax
  LPARAM v20; // [esp+0h] [ebp-54h]
  int top; // [esp+14h] [ebp-40h]
  DWORD l; // [esp+18h] [ebp-3Ch]
  int lefta; // [esp+1Ch] [ebp-38h]
  char v26; // [esp+23h] [ebp-31h]
  int v27; // [esp+24h] [ebp-30h] BYREF
  int v28; // [esp+28h] [ebp-2Ch]
  int v29; // [esp+2Ch] [ebp-28h]
  int v30; // [esp+30h] [ebp-24h]
  tagPOINT pt; // [esp+34h] [ebp-20h] BYREF
  struct DirectUI::Value *v32; // [esp+3Ch] [ebp-18h] BYREF
  int v33; // [esp+50h] [ebp-4h]

  v6 = 0;
  if ( !a2 || !IsSubclassOf<DirectUI::HWNDHost>(a2) )
    return v6;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  DUI_GetElementRelativeRect(a2, a1, v7, &v27);
  RectRgn = CreateRectRgn(0, 0, 0, 0);
  v9 = RectRgn;
  if ( !RectRgn )
    return -2147467259;
  ClipRgn = GetClipRgn(hdc, RectRgn);
  if ( !ClipRgn || ClipRgn == -1 )
  {
    DeleteObject(v9);
    v9 = 0;
  }
  l = GetLayout(hdc);
  v26 = 0;
  top = v28;
  if ( DirectUI::Element::IsRTL((DirectUI::Element *)a2) )
  {
    v32 = 0;
    v33 = 0;
    Extent = DirectUI::Element::GetExtent(a1, &v32);
    lefta = Extent->cx - v29;
    y = l | 1;
    pt.y = l | 1;
    v33 = 1;
    v13 = v32;
    if ( v32 )
    {
      v32 = 0;
      DirectUI::Value::Release(v13);
      y = pt.y;
    }
    v33 = -1;
  }
  else
  {
    lefta = v27;
    y = l & 0xFFFFFFFE;
  }
  if ( SetLayout(hdc, y) == -1 )
  {
    LastError = GetLastError();
    v6 = LastError;
    v15 = LastError < 0;
    if ( LastError > 0 )
    {
      v6 = (unsigned __int16)LastError | 0x80070000;
      v15 = 1;
    }
    if ( !v15 )
      goto LABEL_16;
  }
  else
  {
    v26 = 1;
    IntersectClipRect(hdc, lefta, top, lefta + v29 - v27, top + v30 - v28);
    pt.x = 0;
    pt.y = 0;
    OffsetWindowOrgEx(hdc, -lefta, -top, &pt);
    v19 = (HWND)(*(int (__thiscall **)(void *))(*(_DWORD *)a2 + 180))(a2);
    if ( !(unsigned int)SendMessageW(v19, 0x317u, (unsigned int)hdc | 0x1E00000000LL, v20) )
    {
LABEL_16:
      v6 = -2147467259;
      goto LABEL_17;
    }
    v6 = 0;
    SetWindowOrgEx(hdc, pt.x, pt.y, 0);
    ExtSelectClipRgn(hdc, v9, 5);
  }
LABEL_17:
  if ( v9 )
    DeleteObject(v9);
  if ( v26 && SetLayout(hdc, l) == -1 )
  {
    v16 = GetLastError();
    v6 = v16;
    v17 = v16 < 0;
    if ( v16 > 0 )
    {
      v6 = (unsigned __int16)v16 | 0x80070000;
      v17 = 1;
    }
    if ( !v17 )
      return -2147467259;
  }
  return v6;
}
