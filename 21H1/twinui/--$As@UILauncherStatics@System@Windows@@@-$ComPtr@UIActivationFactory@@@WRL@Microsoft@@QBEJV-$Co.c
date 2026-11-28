/*
 * XREFs of ??$As@UILauncherStatics@System@Windows@@@?$ComPtr@UIActivationFactory@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UILauncherStatics@System@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x103535ED
 * Callers:
 *     ?LaunchUri@PenSignalManagerImpl@@AAEJPBG0@Z @ 0x10353DE4 (-LaunchUri@PenSignalManagerImpl@@AAEJPBG0@Z.c)
 *     _anonymous_namespace_::LaunchUriAsyncSimpleHelper @ 0x103FD803 (_anonymous_namespace_--LaunchUriAsyncSimpleHelper.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Microsoft::WRL::ComPtr<IActivationFactory>::As<Windows::System::ILauncherStatics>(_DWORD *this, int *a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(a2);
  return (**(int (__thiscall ***)(_DWORD, _DWORD, GUID *, int *))*this)(
           **(_DWORD **)*this,
           *this,
           &_GUID_277151c3_9e3e_42f6_91a4_5dfdeb232451,
           a2);
}
