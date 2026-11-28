/*
 * XREFs of ?GetIdentityItemName@@YGJPAUIShellItem@@W4_SIGDN@@PAPAG@Z @ 0x10324066
 * Callers:
 *     ?_ValidateInitialLocation@CPickerController@@IAEJXZ @ 0x103285C5 (-_ValidateInitialLocation@CPickerController@@IAEJXZ.c)
 *     ?IsNetworkOrURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z @ 0x103331DB (-IsNetworkOrURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z.c)
 *     ?IsURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z @ 0x10337517 (-IsURLItem@NamespaceRestrictionHelper@@AAE_NPAUIShellItem@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z @ 0x103227E1 (--$GetRelatedItem@UIIdentityName@@@@YGJPAUIShellItem@@PAUIBindCtx@@_NABU_GUID@@PAPAX@Z.c)
 */

int __userpurge GetIdentityItemName@<eax>(
        int a1@<edx>,
        _DWORD **a2@<ecx>,
        struct IShellItem *a3,
        enum _SIGDN a4,
        unsigned __int16 **a5)
{
  int Related; // edi
  int v8; // [esp+Ch] [ebp-4h] BYREF

  a3->lpVtbl = 0;
  Related = GetRelatedItem<IIdentityName>(a2, (int)a2, (int)a2, &v8);
  if ( Related >= 0 )
  {
    Related = (*(int (__thiscall **)(_DWORD, int, int, struct IShellItem *))(*(_DWORD *)v8 + 20))(
                *(_DWORD *)(*(_DWORD *)v8 + 20),
                v8,
                a1,
                a3);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
  }
  return Related;
}
