/*
 * XREFs of ?Timeout@CWakeUI@@UAGXXZ @ 0x69C42AC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHFormatResMessageArgAlloc @ 0x698C3157 (_SHFormatResMessageArgAlloc.c)
 *     ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x698DE3A7 (-DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_SetPopupCommand@CWakeUI@@AAEJI@Z @ 0x69C42F72 (-_SetPopupCommand@CWakeUI@@AAEJI@Z.c)
 */

void __stdcall CWakeUI::Timeout(CWakeUI *this)
{
  int v1; // ecx
  DirectUI::Element *v2; // esi
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // eax
  const unsigned __int16 *v5; // [esp+0h] [ebp-21Ch]
  HINSTANCE v6; // [esp+4h] [ebp-218h]
  HLOCAL hMem; // [esp+8h] [ebp-214h] BYREF
  unsigned int v8; // [esp+Ch] [ebp-210h] BYREF
  WCHAR Buffer[260]; // [esp+10h] [ebp-20Ch] BYREF

  v1 = *((_DWORD *)this + 10);
  *((_DWORD *)this + 8) = -2140602359;
  if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v1 + 176))(
         *(_DWORD *)(*(_DWORD *)v1 + 176),
         v1,
         &v8) >= 0 )
  {
    if ( SHFormatResMessageArgAlloc((int)&_ImageBase, 35211, (LPWSTR)&hMem, *((_DWORD *)this + 9)) >= 0 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, HLOCAL))(**((_DWORD **)this + 10) + 16))(
        *(_DWORD *)(**((_DWORD **)this + 10) + 16),
        *((_DWORD *)this + 10),
        hMem);
      LocalFree(hMem);
    }
    CWakeUI::_SetPopupCommand(this, 0x898Du);
    v2 = (DirectUI::Element *)*((_DWORD *)this + 7);
    v3 = StrToID(L"ProgressRing");
    Descendent = DirectUI::Element::FindDescendent(v2, v3);
    if ( Descendent )
      DirectUI::Element::SetLayoutPos(Descendent, -3);
    if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x898Cu, Buffer, 260) - 1) <= 0x103 )
      DUI_SetDescendentElementText(
        (int)L"DisplayText",
        *((DirectUI::Element **)this + 7),
        (struct DirectUI::Element *)Buffer,
        0,
        v5,
        v6);
    (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 10) + 180))(
      *(_DWORD *)(**((_DWORD **)this + 10) + 180),
      *((_DWORD *)this + 10),
      v8);
  }
}
