/*
 * XREFs of ?WindowlessDraw@CPropertyControlBase@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x698BD7C0
 * Callers:
 *     ?Paint@CDisplayElement@@UAEXPAUHDC__@@PBUtagRECT@@1PAU3@2@Z @ 0x698BF2A0 (-Paint@CDisplayElement@@UAEXPAUHDC__@@PBUtagRECT@@1PAU3@2@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?v_DrawContent@CMVPEditControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BCF20 (-v_DrawContent@CMVPEditControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BD8B0 (-v_DrawContent@CIconListControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CPropertyControlBase::WindowlessDraw(
        void *ecx0,
        CPropertyControlBase *this,
        HDC hdc,
        const struct tagRECT *a4,
        int a5)
{
  CIconListControl *v5; // edi
  HRESULT (__thiscall *v6)(CMVPEditControl *, HDC, struct tagRECT *, void *, unsigned int); // esi
  HRESULT v7; // eax
  int v8; // ecx
  HRESULT v9; // esi
  void *v11; // [esp-8h] [ebp-44h]
  COLORREF color; // [esp+10h] [ebp-2Ch]
  HGDIOBJ h; // [esp+14h] [ebp-28h]
  RECT rcSrc; // [esp+18h] [ebp-24h] BYREF
  _BYTE v15[16]; // [esp+28h] [ebp-14h] BYREF

  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(ecx0, 1, v15);
  color = -1;
  if ( *((_DWORD *)this + 18) != -1879048193 )
    color = SetTextColor(hdc, *((_DWORD *)this + 18));
  h = 0;
  if ( *((_DWORD *)this + 25) )
    h = SelectObject(hdc, *((HGDIOBJ *)this + 25));
  rcSrc = *a4;
  v5 = (CPropertyControlBase *)((char *)this - 36);
  v6 = *(HRESULT (__thiscall **)(CMVPEditControl *, HDC, struct tagRECT *, void *, unsigned int))(*((_DWORD *)this - 9)
                                                                                                + 40);
  v11 = (void *)(a5 & 0xFFFFFFF9);
  if ( (char *)v6 == (char *)CIconListControl::v_DrawContent )
  {
    v7 = CIconListControl::v_DrawContent(v5, hdc, &rcSrc, (int)v11, 0);
  }
  else if ( v6 == CMVPEditControl::v_DrawContent )
  {
    v7 = CMVPEditControl::v_DrawContent(v5, hdc, &rcSrc, v11, 0);
  }
  else
  {
    v7 = v6((CPropertyControlBase *)((char *)this - 36), hdc, &rcSrc, v11, 0);
  }
  v9 = v7;
  if ( h )
    SelectObject(hdc, h);
  if ( color != -1879048193 )
    SetTextColor(hdc, color);
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v8, 1, v15);
  return v9;
}
