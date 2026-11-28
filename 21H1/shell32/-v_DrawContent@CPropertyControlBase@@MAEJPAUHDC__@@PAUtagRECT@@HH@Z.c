/*
 * XREFs of ?v_DrawContent@CPropertyControlBase@@MAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BF0B0
 * Callers:
 *     ?_BaseDrawContent@CPropertyControlBase@@AAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x698BC7D3 (-_BaseDrawContent@CPropertyControlBase@@AAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 *     ?v_DrawContent@CStaticPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z @ 0x69B2DAE0 (-v_DrawContent@CStaticPropertyControl@@EAEJPAUHDC__@@PAUtagRECT@@HH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MAEIHHPAUHDC__@@@Z @ 0x698BD0C0 (-v_GetDrawTextFlags@CPropertyControlBase@@MAEIHHPAUHDC__@@@Z.c)
 *     ?GetDisplayText@CPropertyControlBase@@UAGJPAPAG@Z @ 0x698BD6D0 (-GetDisplayText@CPropertyControlBase@@UAGJPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CPropertyControlBase::v_DrawContent(
        CPropertyControlBase *this,
        HDC hdc,
        struct tagRECT *a3,
        void *a4,
        unsigned int a5)
{
  CPropertyControlBase *v6; // ecx
  int (__stdcall *v7)(CPropertyControlBase *, unsigned __int16 **); // ebx
  int result; // eax
  unsigned int (__thiscall *v9)(CPropertyControlBase *__hidden, int, int, HDC); // ebx
  UINT DrawTextFlags; // eax
  UINT v11; // ebx
  COLORREF TextColor; // eax
  int v13; // [esp+Ch] [ebp-10h]
  LPCWSTR lpchText; // [esp+14h] [ebp-8h] BYREF

  v6 = (CPropertyControlBase *)((char *)this + 36);
  v7 = *(int (__stdcall **)(CPropertyControlBase *, unsigned __int16 **))(*(_DWORD *)v6 + 76);
  if ( v7 == CPropertyControlBase::GetDisplayText )
    result = CPropertyControlBase::GetDisplayText(v6, (unsigned __int16 **)&lpchText);
  else
    result = ((int (__thiscall *)(int (__stdcall *)(CPropertyControlBase *, unsigned __int16 **), CPropertyControlBase *, LPCWSTR *))v7)(
               v7,
               v6,
               &lpchText);
  v13 = result;
  if ( result >= 0 )
  {
    v9 = *(unsigned int (__thiscall **)(CPropertyControlBase *__hidden, int, int, HDC))(*(_DWORD *)this + 56);
    if ( v9 == CPropertyControlBase::v_GetDrawTextFlags )
      DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags(this, (int)a4, a5, hdc);
    else
      DrawTextFlags = v9(this, (int)a4, a5, hdc);
    v11 = DrawTextFlags;
    if ( (*((_DWORD *)this + 20) & 0x100) != 0 )
    {
      TextColor = GetTextColor(hdc);
      DUIDrawShadowText(hdc, lpchText, -1, a3, v11, TextColor);
    }
    else
    {
      DrawTextW(hdc, lpchText, -1, a3, DrawTextFlags);
    }
    CoTaskMemFree((LPVOID)lpchText);
    return v13;
  }
  return result;
}
