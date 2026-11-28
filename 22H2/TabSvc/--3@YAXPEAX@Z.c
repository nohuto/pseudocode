/*
 * XREFs of ??3@YAXPEAX@Z @ 0x18000C1A8
 * Callers:
 *     ?_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z @ 0x180002EE0 (-_ProcessScmEvent@CServiceModule@@AEAAJPEAUScmEvent@1@@Z.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x180003D80 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 *     ?StaticWatchDogThreadProc@CServiceModule@@SAKPEAX@Z @ 0x180006680 (-StaticWatchDogThreadProc@CServiceModule@@SAKPEAX@Z.c)
 *     ?Initialize@CPenSession@@QEAAHXZ @ 0x180006F40 (-Initialize@CPenSession@@QEAAHXZ.c)
 *     ?Append@StringBuffer@@QEAAJPEBG@Z @ 0x18000AC40 (-Append@StringBuffer@@QEAAJPEBG@Z.c)
 *     ?_DelayStartTabtip@CServiceModule@@AEAA_NK@Z @ 0x18000AD40 (-_DelayStartTabtip@CServiceModule@@AEAA_NK@Z.c)
 *     ?s_LogonCallback@CServiceModule@@SAXPEAXE@Z @ 0x18000BE10 (-s_LogonCallback@CServiceModule@@SAXPEAXE@Z.c)
 *     ??_V@YAXPEAX@Z @ 0x18000C15C (--_V@YAXPEAX@Z.c)
 *     ??_Gtype_info@@UEAAPEAXI@Z @ 0x18000C9B0 (--_Gtype_info@@UEAAPEAXI@Z.c)
 *     _ATL::CDacl::AddAllowedAce_::_1_::dtor$1 @ 0x18000D760 (_ATL--CDacl--AddAllowedAce_--_1_--dtor$1.c)
 *     _GetCustomSecurityDescriptor_::_1_::dtor$0 @ 0x18000D880 (_GetCustomSecurityDescriptor_--_1_--dtor$0.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$2 @ 0x18000DA00 (_ATL--CDacl--Copy_--_1_--dtor$2.c)
 *     _ATL::CDacl::Copy_::_1_::dtor$3 @ 0x18000DA20 (_ATL--CDacl--Copy_--_1_--dtor$3.c)
 *     ??_E?$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAPEAXI@Z @ 0x180014DF0 (--_E-$__func@V_lambda_8db0ce862824541f40dfb767113f1e28_@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UE.c)
 *     ??_ECPenProcessInfo@@UEAAPEAXI@Z @ 0x180014E20 (--_ECPenProcessInfo@@UEAAPEAXI@Z.c)
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x180014E50 (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ??_ETraceLoggingProvider@wil@@MEAAPEAXI@Z @ 0x180014F50 (--_ETraceLoggingProvider@wil@@MEAAPEAXI@Z.c)
 *     ??_GResultException@wil@@UEAAPEAXI@Z @ 0x180014F90 (--_GResultException@wil@@UEAAPEAXI@Z.c)
 *     ?ServiceMainBegin@CServiceModule@@QEAAHXZ @ 0x180019AB8 (-ServiceMainBegin@CServiceModule@@QEAAHXZ.c)
 *     ??0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z @ 0x18001EDDC (--0CAccessObjectAce@CDacl@ATL@@QEAA@AEBVCSid@2@KE_NPEBU_GUID@@2@Z.c)
 *     ??_ECAccessAce@CDacl@ATL@@UEAAPEAXI@Z @ 0x18001F2E0 (--_ECAccessAce@CDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z @ 0x18001F320 (--_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_GCAce@CAcl@ATL@@UEAAPEAXI@Z @ 0x18001F390 (--_GCAce@CAcl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECAcl@ATL@@UEAAPEAXI@Z @ 0x18001F3D0 (--_ECAcl@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECDacl@ATL@@UEAAPEAXI@Z @ 0x18001F420 (--_ECDacl@ATL@@UEAAPEAXI@Z.c)
 *     ??_GCSid@ATL@@UEAAPEAXI@Z @ 0x18001F4A0 (--_GCSid@ATL@@UEAAPEAXI@Z.c)
 *     ?Release@CPenProcess@@QEAAKXZ @ 0x18001FB58 (-Release@CPenProcess@@QEAAKXZ.c)
 *     ??_GCAtlStringMgr@ATL@@UEAAPEAXI@Z @ 0x180020FC0 (--_GCAtlStringMgr@ATL@@UEAAPEAXI@Z.c)
 *     ??_ECWin32Heap@ATL@@UEAAPEAXI@Z @ 0x180020FF0 (--_ECWin32Heap@ATL@@UEAAPEAXI@Z.c)
 *     ??1StringSd@@QEAA@XZ @ 0x18002C100 (--1StringSd@@QEAA@XZ.c)
 *     ?Allow@StringAce@@YAPEAGPEBGK@Z @ 0x18002C134 (-Allow@StringAce@@YAPEAGPEBGK@Z.c)
 *     ?_ace@StringAce@@YAPEAGPEBG00@Z @ 0x18002C350 (-_ace@StringAce@@YAPEAGPEBG00@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}
