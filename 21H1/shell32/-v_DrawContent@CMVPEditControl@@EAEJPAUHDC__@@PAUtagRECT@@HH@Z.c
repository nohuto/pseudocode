/*
 * XREFs of ?v_DrawContent@CMVPEditControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BCF20
 * Callers:
 *     ?_BaseDrawContent@CPropertyControlBase@@AAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BC7D3 (-_BaseDrawContent@CPropertyControlBase@@AAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?WindowlessDraw@CPropertyControlBase@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x698BD7C0 (-WindowlessDraw@CPropertyControlBase@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MAEIHHPAUHDC__@@@Z @ 0x698BD0C0 (-v_GetDrawTextFlags@CPropertyControlBase@@MAEIHHPAUHDC__@@@Z.c)
 *     ?IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z @ 0x698BE32B (-IUnknown_GetPropVariant@@YGJPAUIUnknown@@PAUtagPROPVARIANT@@@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CMVPEditControl::v_DrawContent(
        CMVPEditControl *this,
        HDC StackCookie,
        struct tagRECT *StackCookie_4,
        void *a4,
        unsigned int a5)
{
  HRESULT PropVariant; // esi
  int v7; // ecx
  void *v8; // eax
  int v9; // ecx
  int (__thiscall *v10)(_DWORD, _DWORD, LPVOID *); // ecx
  unsigned int (__thiscall *v11)(CPropertyControlBase *__hidden, int, int, HDC); // esi
  int DrawTextFlags; // eax
  COLORREF TextColor; // eax
  struct IUnknown *v15; // [esp+Ch] [ebp-48h]
  struct tagPROPVARIANT *v16; // [esp+10h] [ebp-44h]
  HRESULT v17; // [esp+1Ch] [ebp-38h]
  UINT format; // [esp+20h] [ebp-34h]
  LPVOID pv; // [esp+28h] [ebp-2Ch] BYREF
  PROPVARIANT pvar; // [esp+2Ch] [ebp-28h] BYREF
  tagRECT rc; // [esp+3Ch] [ebp-18h] BYREF

  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(this, 1, &rc);
  pv = 0;
  memset(&pvar, 0, sizeof(pvar));
  PropVariant = IUnknown_GetPropVariant(v15, v16);
  v17 = PropVariant;
  if ( PropVariant < 0 )
    goto LABEL_24;
  v7 = *((_DWORD *)this + 11);
  if ( !v7
    || (PropVariant = (*(int (__thiscall **)(_DWORD, int, PROPVARIANT *, _DWORD, LPVOID *))(*(_DWORD *)v7 + 88))(
                        *(_DWORD *)(*(_DWORD *)v7 + 88),
                        v7,
                        &pvar,
                        *((_DWORD *)this + 19),
                        &pv),
        v17 = PropVariant,
        PropVariant < 0) )
  {
    PropVariant = PropVariantToStringAlloc(&pvar, (PWSTR *)&pv);
    v17 = PropVariant;
  }
  PropVariantClear(&pvar);
  if ( PropVariant < 0 )
  {
LABEL_24:
    v8 = pv;
    v9 = 0;
  }
  else
  {
    v8 = pv;
    v9 = 0;
    if ( *(_WORD *)pv )
      goto LABEL_11;
  }
  if ( (*((_BYTE *)this + 80) & 8) != 0 && *((_DWORD *)this + 11) )
  {
    CoTaskMemFree(v8);
    v10 = *(int (__thiscall **)(_DWORD, _DWORD, LPVOID *))(**((_DWORD **)this + 11) + 28);
    PropVariant = v10(v10, *((_DWORD *)this + 11), &pv);
    v17 = PropVariant;
  }
LABEL_11:
  if ( PropVariant >= 0 )
  {
    v11 = *(unsigned int (__thiscall **)(CPropertyControlBase *__hidden, int, int, HDC))(*(_DWORD *)this + 56);
    if ( v11 == CPropertyControlBase::v_GetDrawTextFlags )
      DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags(this, (int)a4, a5, StackCookie);
    else
      DrawTextFlags = v11(this, (int)a4, a5, StackCookie);
    format = DrawTextFlags;
    rc = *StackCookie_4;
    if ( ((unsigned __int8)a4 & 0x12) != 0 && ((unsigned __int8)a4 & 4) == 0 )
      InflateRect(&rc, -1, 0);
    if ( (*((_DWORD *)this + 20) & 0x100) != 0 )
    {
      TextColor = GetTextColor(StackCookie);
      DUIDrawShadowText(StackCookie, pv, -1, &rc, format, TextColor);
    }
    else
    {
      DrawTextW(StackCookie, (LPCWSTR)pv, -1, &rc, format);
    }
    if ( a5 )
      *StackCookie_4 = rc;
    CoTaskMemFree(pv);
    PropVariant = v17;
  }
  if ( (byte_69D46942 & 2) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v9, 1, &rc);
  return PropVariant;
}
