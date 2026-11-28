/*
 * XREFs of ?WindowlessDraw@CDrawPercentFull@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0DC70
 * Callers:
 *     <none>
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DrawNormal@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z @ 0x69B0E485 (-_DrawNormal@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@.c)
 *     ?v_MakeColor@CDrawPercentFull@@MAEXPAKPAW4FILLSTATES@@KH@Z @ 0x69B101A0 (-v_MakeColor@CDrawPercentFull@@MAEXPAKPAW4FILLSTATES@@KH@Z.c)
 */

int __thiscall CDrawPercentFull::WindowlessDraw(
        void *ecx0,
        CDrawPercentFull *this,
        HDC a3,
        const struct tagRECT *a4,
        int a5)
{
  int v5; // esi
  int v6; // edi
  COLORREF color; // [esp+14h] [ebp-1Ch] BYREF
  enum FILLSTATES v9; // [esp+18h] [ebp-18h] BYREF
  _BYTE v10[16]; // [esp+1Ch] [ebp-14h] BYREF

  v5 = 1;
  v6 = -2147024809;
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Properties_DrawPercentFull_WindowlessDraw_Start,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( !*((_DWORD *)this + 1) )
  {
    CDrawPercentFull::v_MakeColor(this, &color, &v9, *((_DWORD *)this + 11) > 0x5Au ? 4 : 0, a5);
    v6 = CDrawProgressBase::_DrawNormal(this, a3, a4, color, PBBS_PARTIAL, v9, *((_DWORD *)this + 11), 0x64u);
  }
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)ecx0,
      (const EVENT_DESCRIPTOR *)Properties_DrawPercentFull_WindowlessDraw_Stop,
      (int)ecx0,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  if ( v6 )
    return v6;
  return v5;
}
