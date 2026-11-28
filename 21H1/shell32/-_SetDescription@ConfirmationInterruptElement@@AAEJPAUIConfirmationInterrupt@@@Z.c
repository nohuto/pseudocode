/*
 * XREFs of ?_SetDescription@ConfirmationInterruptElement@@AAEJPAUIConfirmationInterrupt@@@Z @ 0x69B29E35
 * Callers:
 *     ?_Initialize@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt@@@Z @ 0x69B262FB (-_Initialize@ConfirmationInterruptElement@@AAEJABVCDUIResourceManager@@PAUIConfirmationInterrupt.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall ConfirmationInterruptElement::_SetDescription(
        ConfirmationInterruptElement *this,
        struct IConfirmationInterrupt *a2)
{
  int (__thiscall *v3)(_DWORD, struct IConfirmationInterrupt *, LPVOID *); // esi
  int v4; // esi
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // eax
  LPVOID pv[4]; // [esp+10h] [ebp-14h] BYREF
  int v9; // [esp+20h] [ebp-4h]

  pv[0] = 0;
  v9 = 0;
  v3 = *(int (__thiscall **)(_DWORD, struct IConfirmationInterrupt *, LPVOID *))(*(_DWORD *)a2 + 16);
  CoTaskMemFree(0);
  v4 = v3(v3, a2, pv);
  if ( v4 >= 0 )
  {
    v5 = StrToID(L"eltInterruptDescription");
    Descendent = DirectUI::Element::FindDescendent(this, v5);
    v4 = DirectUI::Element::SetContentString(Descendent, (const unsigned __int16 *)pv[0]);
  }
  v9 = 1;
  CoTaskMemFree(pv[0]);
  return v4;
}
