/*
 * XREFs of ??1PiiSafeShellitemParsingNameProperties@@QEAA@XZ @ 0x180204BD8
 * Callers:
 *     _FileExplorerTelemetry::FolderViewModeAndImageSize__::_1_::dtor$1 @ 0x18015F37B (_FileExplorerTelemetry--FolderViewModeAndImageSize__--_1_--dtor$1.c)
 *     _PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties_::_1_::dtor$0 @ 0x18015F3C3 (_PiiSafeShellitemParsingNameProperties--PiiSafeShellitemParsingNameProperties_--_1_--dtor$0.c)
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$6 @ 0x180162506 (_FileExplorerTelemetry--CommandHandlerInvoke__--_1_--dtor$6.c)
 *     _FileExplorerTelemetry::CommandHandlerInvoke__::_1_::dtor$7 @ 0x180162518 (_FileExplorerTelemetry--CommandHandlerInvoke__--_1_--dtor$7.c)
 *     _PiiSafeShellitemParsingNameProperties::PiiSafeShellitemParsingNameProperties_::_1_::dtor$0_1 @ 0x18016252A (_PiiSafeShellitemParsingNameProperties--PiiSafeShellitemParsingNameProperties_--_1_--dtor$0_1.c)
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$9 @ 0x180205A23 (_FileExplorerTelemetry--ActionSourceWithShellItemAndDetails__--_1_--dtor$9.c)
 *     _FileExplorerTelemetry::ActionSourceWithShellItemAndDetails__::_1_::dtor$10 @ 0x180205A2F (_FileExplorerTelemetry--ActionSourceWithShellItemAndDetails__--_1_--dtor$10.c)
 *     _FileExplorerTelemetry::FolderCalculatedTypeAndItemCount__::_1_::dtor$2 @ 0x18047D9F0 (_FileExplorerTelemetry--FolderCalculatedTypeAndItemCount__--_1_--dtor$2.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall PiiSafeShellitemParsingNameProperties::~PiiSafeShellitemParsingNameProperties(
        PiiSafeShellitemParsingNameProperties *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  v2 = (void *)*((_QWORD *)this + 11);
  if ( v2 )
    CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 10);
  if ( v3 )
    CoTaskMemFree(v3);
  v4 = (void *)*((_QWORD *)this + 9);
  if ( v4 )
    CoTaskMemFree(v4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 24);
  v5 = (void *)*((_QWORD *)this + 2);
  if ( v5 )
    CoTaskMemFree(v5);
}
