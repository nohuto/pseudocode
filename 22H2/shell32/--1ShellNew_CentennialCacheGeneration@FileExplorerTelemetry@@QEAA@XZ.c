/*
 * XREFs of ??1ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAA@XZ @ 0x180036500
 * Callers:
 *     ?RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ @ 0x18005AFEC (-RebuildCacheWorker@StateRepoNewMenuCache@@AEAAJXZ.c)
 *     _StateRepoNewMenuCache::RebuildCacheWorker_::_1_::dtor$0 @ 0x18015FF2A (_StateRepoNewMenuCache--RebuildCacheWorker_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18003643C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_P.c)
 */

void __fastcall FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::~ShellNew_CentennialCacheGeneration(
        FileExplorerTelemetry::ShellNew_CentennialCacheGeneration *this)
{
  *(_QWORD *)this = &FileExplorerTelemetry::ShellNew_CentennialCacheGeneration::`vftable';
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
