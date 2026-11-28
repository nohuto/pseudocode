/*
 * XREFs of ?OnListenedEvent@PermissionsToggleController@@MAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10401B30
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x101A9B9B (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 *     ?_ShowErrorText@PermissionsToggleController@@IAEXPBG@Z @ 0x10401C8B (-_ShowErrorText@PermissionsToggleController@@IAEXPBG@Z.c)
 */

void __thiscall PermissionsToggleController::OnListenedEvent(
        PermissionsToggleController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  int v4; // ecx
  int v5; // eax
  BOOL v6; // ebx
  int v8; // [esp+Ch] [ebp-108h] BYREF
  WCHAR Buffer[128]; // [esp+10h] [ebp-104h] BYREF

  if ( a3 && (!*((_DWORD *)a3 + 3) || *((_DWORD *)a3 + 3) == 2) )
  {
    v8 = DirectUI::TouchSlider::SliderUpdated;
    if ( operator==((_DWORD *)a3 + 1, &v8) )
    {
      v4 = *((_DWORD *)this + 1);
      v8 = *((_DWORD *)a3 + 5);
      if ( (*(int (__thiscall **)(_DWORD, int, bool))(*(_DWORD *)v4 + 52))(*(_DWORD *)(*(_DWORD *)v4 + 52), v4, v8 == 1) >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 2) + 28))(
               *(_DWORD *)(**((_DWORD **)this + 2) + 28),
               *((_DWORD *)this + 2),
               *((_DWORD *)this + 1));
        if ( v5 == 1 )
        {
          v6 = v8 != 1;
          DirectUI::TouchSwitch::SetToggleValue(*((DirectUI::TouchSwitch **)this + 3), v6, 0);
          (*(void (__thiscall **)(_DWORD, _DWORD, BOOL))(**((_DWORD **)this + 1) + 52))(
            *(_DWORD *)(**((_DWORD **)this + 1) + 52),
            *((_DWORD *)this + 1),
            v6);
        }
        else if ( v5 < 0 )
        {
          DirectUI::Element::SetEnabled(*((DirectUI::Element **)this + 3), 0);
          LoadStringW((HINSTANCE)&_ImageBase, 0x1599u, Buffer, 128);
          PermissionsToggleController::_ShowErrorText(this, (const unsigned __int16 *)Buffer);
        }
      }
      *((_BYTE *)a3 + 8) = 1;
    }
  }
}
