/*
 * XREFs of ?SetFocusToFirstItem@CImmersiveOpenWithUI@@AAEXPAVAppItemList@@@Z @ 0x102871C2
 * Callers:
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10286640 (-OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CImmersiveOpenWithUI::SetFocusToFirstItem(CImmersiveOpenWithUI *this, struct AppItemList *a2)
{
  _DWORD *Children; // eax
  _DWORD *v3; // edi
  DirectUI::Value *v4; // ecx
  DirectUI::Value *v5; // [esp+0h] [ebp-4h] BYREF

  v5 = 0;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a2, &v5);
  if ( Children && (*Children & 0xFFFFFFF) != 0 )
  {
    v3 = Children + 1;
    if ( ((unsigned int)&_ImageBase & *Children) != 0 )
      v3 = (_DWORD *)*v3;
    (*(void (__thiscall **)(_DWORD))(*(_DWORD *)*v3 + 84))(*v3);
  }
  v4 = v5;
  if ( v5 )
  {
    v5 = 0;
    DirectUI::Value::Release(v4);
  }
}
