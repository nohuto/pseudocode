/*
 * XREFs of ?SetInitialFocus@FlowUIBase@@UAEXXZ @ 0x103796C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall FlowUIBase::SetInitialFocus(FlowUIBase *this)
{
  int v2; // ebx

  v2 = *((_DWORD *)this + 56);
  if ( v2 )
  {
    (*(void (__thiscall **)(_DWORD))(*(_DWORD *)v2 + 84))(*((_DWORD *)this + 56));
    *((_DWORD *)this + 56) = 0;
    *((_BYTE *)this + 200) = 1;
  }
  else
  {
    DirectUI::Element::SetActive(this, 2);
    (*(void (__thiscall **)(FlowUIBase *))(*(_DWORD *)this + 84))(this);
  }
}
