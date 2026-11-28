/*
 * XREFs of ?IShellItem_IsFolder@@YGHPAUIShellItem@@@Z @ 0x1030CBCD
 * Callers:
 *     ?DoesItemMatchViewFilter@CAppInstanceView@@UAG_NPAUIShellItem@@@Z @ 0x1030A660 (-DoesItemMatchViewFilter@CAppInstanceView@@UAG_NPAUIShellItem@@@Z.c)
 *     ?KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@Z @ 0x10337580 (-KeyShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AAEJPAUIShellItem@@PAPAUHKEY__@@1PA_N@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

BOOL __thiscall IShellItem_IsFolder(void *this)
{
  int v2; // [esp+4h] [ebp-4h] BYREF

  return (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)this + 24))(
           *(_DWORD *)(*(_DWORD *)this + 24),
           this,
           541065216,
           &v2) >= 0
      && (v2 & 0x20000000) != 0
      && (v2 & 0x400000) == 0;
}
