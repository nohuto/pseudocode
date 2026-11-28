/*
 * XREFs of ?GetExtensionAndLookupExplorerCommandWithTable@@YG?AW4EXPLORER_COMMAND_SQM_ID@@PAUIShellItem2@@@Z @ 0x69C6C944
 * Callers:
 *     ?InvokeCommand@CSendToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z @ 0x69C6CA90 (-InvokeCommand@CSendToMenu@@UAGJPAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?LookupExplorerCommandWithTable@@YG?AW4EXPLORER_COMMAND_SQM_ID@@QBUExplorerCommandNameIDPair@@HQBGW41@@Z @ 0x69A41C1D (-LookupExplorerCommandWithTable@@YG-AW4EXPLORER_COMMAND_SQM_ID@@QBUExplorerCommandNameIDPair@@HQ.c)
 */

int __thiscall GetExtensionAndLookupExplorerCommandWithTable(void *this)
{
  int v1; // esi
  size_t v3; // [esp-4h] [ebp-23Ch]
  PROPVARIANT propvar; // [esp+10h] [ebp-228h] BYREF
  WCHAR psz[266]; // [esp+20h] [ebp-218h] BYREF
  int v6; // [esp+234h] [ebp-4h]

  propvar.vt = 0;
  v6 = 0;
  if ( (*(int (__thiscall **)(_DWORD, void *, const PROPERTYKEY *, PROPVARIANT *))(*(_DWORD *)this + 52))(
         *(_DWORD *)(*(_DWORD *)this + 52),
         this,
         &PKEY_ItemType,
         &propvar) < 0 )
  {
    v1 = 40990;
  }
  else
  {
    LODWORD(v3) = 520;
    memset(psz, 0, v3);
    PropVariantToString(&propvar, psz, 0x104u);
    v1 = LookupExplorerCommandWithTable((int)&off_6982A5F0, 5, psz, 40990);
  }
  PropVariantClear(&propvar);
  return v1;
}
