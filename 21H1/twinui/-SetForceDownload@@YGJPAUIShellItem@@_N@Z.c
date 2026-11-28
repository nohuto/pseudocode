/*
 * XREFs of ?SetForceDownload@@YGJPAUIShellItem@@_N@Z @ 0x1028721E
 * Callers:
 *     ?SetForceDownloadIfNeeded@@YGJPAUIShellItem@@_N@Z @ 0x1028727F (-SetForceDownloadIfNeeded@@YGJPAUIShellItem@@_N@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x10285882 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPR_ea_10285882.c)
 */

int __fastcall SetForceDownload(_DWORD **a1, char a2)
{
  int v3; // esi
  __int16 v4; // ax
  _WORD v6[8]; // [esp+8h] [ebp-14h] BYREF
  int v7; // [esp+18h] [ebp-4h] BYREF

  v7 = 0;
  v3 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(&v7, a1, (int)a1);
  if ( v3 >= 0 )
  {
    v6[0] = 11;
    if ( a2 )
      v4 = -1;
    else
      v4 = 0;
    v6[4] = v4;
    v3 = (*(int (__thiscall **)(_DWORD, int, int *, _WORD *))(*(_DWORD *)v7 + 24))(
           *(_DWORD *)(*(_DWORD *)v7 + 24),
           v7,
           PKEY_ExecuteAssociations_ForceDownload,
           v6);
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v7);
  return v3;
}
