/*
 * XREFs of ?WindowlessDraw@CDrawProgressBar@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0DD30
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DrawMarquee@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4FILLSTATES@@IH@Z @ 0x69B0E355 (-_DrawMarquee@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4FILLSTATES@@IH@Z.c)
 *     ?_DrawNormal@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z @ 0x69B0E485 (-_DrawNormal@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@.c)
 *     ?v_MakeColor@CDrawProgressBase@@MAEXPAKPAW4FILLSTATES@@KH@Z @ 0x69B101F0 (-v_MakeColor@CDrawProgressBase@@MAEXPAKPAW4FILLSTATES@@KH@Z.c)
 */

int __thiscall CDrawProgressBar::WindowlessDraw(void *ecx0, CDrawProgressBar *this, HDC a3, struct tagRECT *a4, int a5)
{
  int v5; // ebx
  int v6; // edi
  unsigned int v7; // eax
  int v8; // eax
  enum FILLSTATES v10; // [esp+10h] [ebp-28h] BYREF
  COLORREF color; // [esp+14h] [ebp-24h] BYREF
  struct tagRECT *v12; // [esp+18h] [ebp-20h]
  HDC hdc; // [esp+1Ch] [ebp-1Ch]
  _BYTE v14[20]; // [esp+20h] [ebp-18h] BYREF

  v5 = -2147024809;
  hdc = a3;
  v6 = 1;
  v12 = a4;
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Properties_DrawProgressBar_WindowlessDraw_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  if ( !*((_DWORD *)this + 14) )
  {
    CDrawProgressBase::v_MakeColor(this, &color, &v10, *((_DWORD *)this + 11), a5);
    v7 = *((_DWORD *)this + 11);
    if ( (v7 & 1) != 0 )
      v8 = CDrawProgressBase::_DrawMarquee(this, hdc, v12, color, v10, *((_DWORD *)this + 12), (v7 >> 1) & 1);
    else
      v8 = CDrawProgressBase::_DrawNormal(
             this,
             hdc,
             v12,
             color,
             PBBS_NORMAL,
             v10,
             *((_DWORD *)this + 12),
             *((_DWORD *)this + 13));
    v5 = v8;
  }
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Properties_DrawProgressBar_WindowlessDraw_Stop,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  if ( v5 )
    return v5;
  return v6;
}
