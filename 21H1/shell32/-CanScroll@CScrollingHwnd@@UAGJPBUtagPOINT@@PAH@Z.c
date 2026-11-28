/*
 * XREFs of ?CanScroll@CScrollingHwnd@@UAGJPBUtagPOINT@@PAH@Z @ 0x69A8E820
 * Callers:
 *     <none>
 * Callees:
 *     ?SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z @ 0x698BE13D (-SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CanScroll@CScrollingHwnd@@AAEHHH@Z @ 0x69A8FDF4 (-_CanScroll@CScrollingHwnd@@AAEHHH@Z.c)
 */

int __stdcall CScrollingHwnd::CanScroll(CScrollingHwnd *this, const struct tagPOINT *a2, int *a3)
{
  LONG v3; // ecx
  int v4; // eax
  int CanScroll; // eax
  LONG y; // eax
  HWND v8; // [esp-8h] [ebp-48h]
  int v9; // [esp+0h] [ebp-40h]
  int v10; // [esp+0h] [ebp-40h]
  int v11; // [esp+0h] [ebp-40h]
  int v12; // [esp+0h] [ebp-40h]
  int *v13; // [esp+4h] [ebp-3Ch]
  int *v14; // [esp+4h] [ebp-3Ch]
  int *v15; // [esp+4h] [ebp-3Ch]
  int *v16; // [esp+4h] [ebp-3Ch]
  HWND__ v17; // [esp+10h] [ebp-30h] BYREF
  int dy; // [esp+14h] [ebp-2Ch] BYREF
  LONG WindowLongW; // [esp+18h] [ebp-28h]
  tagRECT rc; // [esp+1Ch] [ebp-24h] BYREF
  tagRECT Rect; // [esp+2Ch] [ebp-14h] BYREF

  *a3 = 0;
  v8 = (HWND)*((_DWORD *)this + 2);
  dy = (int)this;
  GetClientRect(v8, &Rect);
  WindowLongW = GetWindowLongW(*((HWND *)this + 2), -16);
  rc = Rect;
  SHLogicalToPhysicalDPIMetric(49, *((struct HWND__ **)this + 2), &v17, v9, v13);
  SHLogicalToPhysicalDPIMetric(49, *((struct HWND__ **)this + 2), (HWND)&dy, v10, v14);
  InflateRect(&rc, v17.unused, dy);
  SHLogicalToPhysicalDPIMetric(11, *((struct HWND__ **)this + 2), (HWND)&dy, v11, v15);
  SHLogicalToPhysicalDPIMetric(12, *((struct HWND__ **)this + 2), &v17, v12, v16);
  InflateRect(&Rect, -dy, -v17.unused);
  if ( !PtInRect(&Rect, *a2) && PtInRect(&rc, *a2) )
  {
    v3 = WindowLongW;
    if ( (WindowLongW & 0x100000) != 0 )
    {
      if ( a2->x >= Rect.left )
      {
        if ( a2->x > Rect.right )
        {
          CanScroll = CScrollingHwnd::_CanScroll(this, 0, 1);
          v3 = WindowLongW;
          if ( CanScroll )
            *a3 |= 8u;
        }
      }
      else
      {
        v4 = CScrollingHwnd::_CanScroll(this, 0, 0);
        v3 = WindowLongW;
        if ( v4 )
          *a3 |= 4u;
      }
    }
    if ( (v3 & 0x200000) != 0 )
    {
      y = a2->y;
      if ( y >= Rect.top )
      {
        if ( y > Rect.bottom && CScrollingHwnd::_CanScroll(this, 1, 1) )
          *a3 |= 2u;
      }
      else if ( CScrollingHwnd::_CanScroll(this, 1, 0) )
      {
        *a3 |= 1u;
      }
    }
  }
  return 0;
}
