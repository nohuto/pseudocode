/*
 * XREFs of ?HideElementOnAnimationComplete@CAnimationCallback@@QAEJPAVElement@DirectUI@@@Z @ 0x69B352A1
 * Callers:
 *     ?_FadeOut@CControlPanelNavModuleInner@@AAEXPAVElement@DirectUI@@HPAVCAnimationCallback@@@Z @ 0x69B35983 (-_FadeOut@CControlPanelNavModuleInner@@AAEXPAVElement@DirectUI@@HPAVCAnimationCallback@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CAnimationCallback::HideElementOnAnimationComplete(
        CAnimationCallback *this,
        struct DirectUI::Element *a2)
{
  DirectUI::Element *v3; // ebx
  struct HGADGET__ *DisplayNode; // eax
  void *v6; // [esp+Ch] [ebp-8h] BYREF

  v3 = (DirectUI::Element *)*((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  if ( v3 )
    DirectUI::Element::Release(v3);
  *((_DWORD *)this + 2) = a2;
  DirectUI::Element::AddRef(a2);
  if ( v3 != a2 )
  {
    *((_BYTE *)this + 12) = 0;
    DirectUI::Element::AddListener(
      *((DirectUI::Element **)this + 2),
      this != 0 ? (CAnimationCallback *)((char *)this + 4) : 0);
  }
  DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 2));
  if ( !DisplayNode || !GetGadgetAnimation(DisplayNode, 1, &_GUID_7aace668_81eb_48d7_8734_267c83ff6dff, &v6) )
    return -2147467259;
  (*(void (__thiscall **)(_DWORD, void *, CAnimationCallback *))(*(_DWORD *)v6 + 24))(
    *(_DWORD *)(*(_DWORD *)v6 + 24),
    v6,
    this);
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  return 0;
}
