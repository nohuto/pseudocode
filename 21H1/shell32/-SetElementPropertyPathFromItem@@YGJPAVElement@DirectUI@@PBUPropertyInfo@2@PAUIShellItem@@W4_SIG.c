/*
 * XREFs of ?SetElementPropertyPathFromItem@@YGJPAVElement@DirectUI@@PBUPropertyInfo@2@PAUIShellItem@@W4_SIGDN@@@Z @ 0x69C2EB78
 * Callers:
 *     ?_SetItemName@ConfirmationInterruptElement@@AAEJPAUIShellItem@@@Z @ 0x69B2A527 (-_SetItemName@ConfirmationInterruptElement@@AAEJPAUIShellItem@@@Z.c)
 *     ?SetTarget@ShellItemLink@@QAEJPAUIShellItem@@@Z @ 0x69C2ECAD (-SetTarget@ShellItemLink@@QAEJPAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SetElementPropertyPath@@YGJPAVElement@DirectUI@@PBUPropertyInfo@2@PBG@Z @ 0x69C2EADD (-SetElementPropertyPath@@YGJPAVElement@DirectUI@@PBUPropertyInfo@2@PBG@Z.c)
 */

int __userpurge SetElementPropertyPathFromItem@<eax>(
        const struct DirectUI::PropertyInfo *a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        struct DirectUI::Element *a3,
        const struct DirectUI::PropertyInfo *a4,
        struct IShellItem *a5,
        enum _SIGDN a6)
{
  struct DirectUI::Element *v7; // eax
  int (__thiscall *v8)(_DWORD, struct DirectUI::Element *, const struct DirectUI::PropertyInfo *, LPVOID *); // esi
  int v9; // esi
  const struct DirectUI::PropertyInfo *v11; // [esp+0h] [ebp-28h]
  const unsigned __int16 *v12; // [esp+4h] [ebp-24h]
  LPVOID pv[4]; // [esp+14h] [ebp-14h] BYREF
  int v15; // [esp+24h] [ebp-4h]

  v7 = 0;
  pv[0] = 0;
  v15 = 0;
  if ( !a3 )
    goto LABEL_4;
  v8 = *(int (__thiscall **)(_DWORD, struct DirectUI::Element *, const struct DirectUI::PropertyInfo *, LPVOID *))(*(_DWORD *)a3 + 20);
  CoTaskMemFree(0);
  v9 = v8(v8, a3, a4, pv);
  if ( v9 >= 0 )
  {
    v7 = (struct DirectUI::Element *)pv[0];
LABEL_4:
    v9 = SetElementPropertyPath(a1, a2, v7, v11, v12);
  }
  v15 = 1;
  CoTaskMemFree(pv[0]);
  return v9;
}
