/*
 * XREFs of ??$invoke@P6AXPEAX@ZAEAPEAG@wistd@@YAX$$QEAP6AXPEAX@ZAEAPEAG@Z @ 0x140034FCC
 * Callers:
 *     ??1RegDeleteStackFrame@@QEAA@XZ @ 0x14003CBE0 (--1RegDeleteStackFrame@@QEAA@XZ.c)
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z @ 0x14003D37C (-SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x14003D6DC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU.c)
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip@@AEAAXXZ @ 0x140044304 (-end_update@-$shared_data@$00$0A@$0A@@details@tip@@AEAAXXZ.c)
 *     ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip@@AEAAX_J@Z @ 0x140044764 (-evaluate_and_report@-$shared_data@$00$0A@$0A@@details@tip@@AEAAX_J@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1400459D8 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip@@AEAA?AU_GUID@@XZ @ 0x140046480 (-start@-$shared_data@$00$0A@$0A@@details@tip@@AEAA-AU_GUID@@XZ.c)
 *     ?ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z @ 0x140047134 (-ConfirmCredKeyAvailablePostProfileLoad@CUser@@QEAAJPEAH@Z.c)
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x140047898 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_po.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::invoke<void (*)(void *),unsigned short * &>(__int64 (__fastcall **a1)(_QWORD), _QWORD *a2)
{
  return (*a1)(*a2);
}
