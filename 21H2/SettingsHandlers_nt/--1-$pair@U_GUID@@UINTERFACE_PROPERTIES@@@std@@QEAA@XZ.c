/*
 * XREFs of ??1?$pair@U_GUID@@UINTERFACE_PROPERTIES@@@std@@QEAA@XZ @ 0x1801E31F4
 * Callers:
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::dtor$4 @ 0x180241CAD (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall std::pair<_GUID,INTERFACE_PROPERTIES>::~pair<_GUID,INTERFACE_PROPERTIES>(_QWORD *a1)
{
  void *v2; // rcx

  v2 = (void *)a1[4];
  if ( v2 )
  {
    CoTaskMemFree(v2);
    a1[4] = 0LL;
  }
  a1[5] = 0LL;
  a1[6] = 0LL;
}
