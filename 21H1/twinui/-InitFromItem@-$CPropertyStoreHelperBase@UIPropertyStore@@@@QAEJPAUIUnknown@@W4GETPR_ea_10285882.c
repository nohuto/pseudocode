/*
 * XREFs of ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEJPAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x10285882
 * Callers:
 *     ?GetForceDownload@@YGJPAUIShellItem@@PA_N@Z @ 0x10284FC8 (-GetForceDownload@@YGJPAUIShellItem@@PA_N@Z.c)
 *     ?SetForceDownload@@YGJPAUIShellItem@@_N@Z @ 0x1028721E (-SetForceDownload@@YGJPAUIShellItem@@_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(void *this, _DWORD **a2, int a3)
{
  int v4; // edi
  int v6; // [esp+Ch] [ebp-4h] BYREF

  v4 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a2)(
         **a2,
         a2,
         &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, int, int, GUID *, void *))(*(_DWORD *)v6 + 32))(
           *(_DWORD *)(*(_DWORD *)v6 + 32),
           v6,
           4,
           &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           this);
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
