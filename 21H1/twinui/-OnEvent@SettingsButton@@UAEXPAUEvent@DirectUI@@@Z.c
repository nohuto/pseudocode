/*
 * XREFs of ?OnEvent@SettingsButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x1035E840
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??8@YG_NABQ6G?AVUID@@XZABV0@@Z @ 0x10283F58 (--8@YG_NABQ6G-AVUID@@XZABV0@@Z.c)
 */

void __thiscall SettingsButton::OnEvent(SettingsButton *this, struct DirectUI::Event *a2)
{
  void (__thiscall ***v3)(_DWORD, _DWORD); // eax
  void (__thiscall ***v4)(_DWORD, _DWORD); // [esp+8h] [ebp-4h] BYREF

  if ( !*((_DWORD *)a2 + 3) )
  {
    v4 = (void (__thiscall ***)(_DWORD, _DWORD))DirectUI::TouchButton::Click;
    if ( operator==(&v4, (_DWORD *)a2 + 1) )
    {
      v3 = (void (__thiscall ***)(_DWORD, _DWORD))*((_DWORD *)this + 65);
      v4 = v3;
      if ( v3 )
      {
        (**v3)(v4, *((_DWORD *)this + 64));
        *((_BYTE *)a2 + 8) = 1;
      }
    }
  }
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::TouchButton::OnEvent(this, a2);
}
