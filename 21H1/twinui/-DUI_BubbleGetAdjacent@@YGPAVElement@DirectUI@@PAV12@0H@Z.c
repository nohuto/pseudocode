/*
 * XREFs of ?DUI_BubbleGetAdjacent@@YGPAVElement@DirectUI@@PAV12@0H@Z @ 0x103E1ADC
 * Callers:
 *     ?_HideElement@CExtensionListContextMenuBehavior@@AAEXPAVElement@DirectUI@@@Z @ 0x101BCD33 (-_HideElement@CExtensionListContextMenuBehavior@@AAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

struct DirectUI::Element *__userpurge DUI_BubbleGetAdjacent@<eax>(
        DirectUI::Element *a1@<edx>,
        struct DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        struct DirectUI::Element *a4,
        int a5)
{
  int v5; // esi
  DirectUI::Element *Parent; // edi
  struct DirectUI::Element *v8; // eax
  _BYTE v10[12]; // [esp+Ch] [ebp-10h] BYREF
  DirectUI::Element *v11; // [esp+18h] [ebp-4h]

  v5 = 0;
  v11 = a1;
  DirectUI::NavReference::Init((DirectUI::NavReference *)v10, a2, 0);
  Parent = a2;
  do
  {
    if ( !Parent || Parent == v11 )
      break;
    v8 = Parent == a2 ? Parent : DirectUI::Element::GetImmediateChild(Parent, a2);
    v5 = (*(int (__thiscall **)(DirectUI::Element *, struct DirectUI::Element *, int, _BYTE *, int))(*(_DWORD *)Parent + 76))(
           Parent,
           v8,
           12,
           v10,
           1);
    Parent = DirectUI::Element::GetParent(Parent);
  }
  while ( !v5 );
  return (struct DirectUI::Element *)v5;
}
