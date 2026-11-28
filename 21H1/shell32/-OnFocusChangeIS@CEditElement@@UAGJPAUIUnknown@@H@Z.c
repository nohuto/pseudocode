/*
 * XREFs of ?OnFocusChangeIS@CEditElement@@UAGJPAUIUnknown@@H@Z @ 0x69BF3D70
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_PostTriggerEditEvent@CEditElement@@AAEXW4STATEEVENT_REASON@EditStateEvent@@PBG@Z @ 0x69BF4062 (-_PostTriggerEditEvent@CEditElement@@AAEXW4STATEEVENT_REASON@EditStateEvent@@PBG@Z.c)
 */

int __stdcall CEditElement::OnFocusChangeIS(CEditElement *this, struct IUnknown *a2, int a3)
{
  int v3; // eax

  if ( a3 )
  {
    (*(void (__thiscall **)(char *))(*((_DWORD *)this - 54) + 84))((char *)this - 216);
    v3 = 3;
  }
  else
  {
    v3 = 2;
  }
  CEditElement::_PostTriggerEditEvent((char *)this - 216, v3, 0);
  return 0;
}
