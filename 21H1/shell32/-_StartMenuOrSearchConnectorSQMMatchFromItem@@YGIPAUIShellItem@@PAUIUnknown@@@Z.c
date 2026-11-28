/*
 * XREFs of ?_StartMenuOrSearchConnectorSQMMatchFromItem@@YGIPAUIShellItem@@PAUIUnknown@@@Z @ 0x69CB4A10
 * Callers:
 *     _GetKnownFolderMatchForSQM@8 @ 0x69CB4B86 (_GetKnownFolderMatchForSQM@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsSearchConnector@@YGHPAUIShellItem@@@Z @ 0x69B42A24 (-IsSearchConnector@@YGHPAUIShellItem@@@Z.c)
 */

int __usercall _StartMenuOrSearchConnectorSQMMatchFromItem@<eax>(IUnknown *a1@<edx>, void *a2@<ecx>, int a3@<esi>)
{
  int v3; // edi
  unsigned int v6; // [esp+8h] [ebp-8h] BYREF
  void *ppvOut; // [esp+Ch] [ebp-4h] BYREF

  v3 = 9;
  if ( IUnknown_QueryService(a1, &IID_IBrowserSettings, &_GUID_dd1e21cc_e2c7_402c_bf05_10328d3f6bad, &ppvOut) < 0 )
    goto LABEL_11;
  if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)ppvOut + 16))(
         *(_DWORD *)(*(_DWORD *)ppvOut + 16),
         ppvOut,
         &v6,
         a3) >= 0
    && (v6 & 0x40) != 0 )
  {
    v3 = 15;
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 8))(*(_DWORD *)(*(_DWORD *)ppvOut + 8), ppvOut);
  if ( v3 == 9 )
  {
LABEL_11:
    if ( IsSearchConnector(a2) )
      return 17;
  }
  return v3;
}
