/*
 * XREFs of ??1?$unique_ptr@UWNF_CONTEXT@@U?$default_delete@UWNF_CONTEXT@@@wistd@@@wistd@@QEAA@XZ @ 0x1801E5B90
 * Callers:
 *     _CWcmListener::_AddNetworkInterfaceMapEntry_::_1_::dtor$0 @ 0x180241C77 (_CWcmListener--_AddNetworkInterfaceMapEntry_--_1_--dtor$0.c)
 *     _CWcmListener::_NetworkInterfaceMapEntryMonitorSignalStrength_::_1_::dtor$0 @ 0x180241D5B (_CWcmListener--_NetworkInterfaceMapEntryMonitorSignalStrength_--_1_--dtor$0.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall wistd::unique_ptr<WNF_CONTEXT,wistd::default_delete<WNF_CONTEXT>>::~unique_ptr<WNF_CONTEXT,wistd::default_delete<WNF_CONTEXT>>(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    operator delete(v1);
}
