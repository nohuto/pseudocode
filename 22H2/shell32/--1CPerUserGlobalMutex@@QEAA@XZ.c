/*
 * XREFs of ??1CPerUserGlobalMutex@@QEAA@XZ @ 0x18041BFA8
 * Callers:
 *     _CPackageInstallStateStoreEnum::Load_::_1_::dtor$1 @ 0x18041D27E (_CPackageInstallStateStoreEnum--Load_--_1_--dtor$1.c)
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$0 @ 0x18041E1D9 (_CPackageInstallStateStore--_GetCurrentInstallationState_--_1_--dtor$0.c)
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$0 @ 0x18041EBF6 (_CPackageInstallStateStore--_WriteInstallationState_--_1_--dtor$0.c)
 *     _CPackageInstallStateStore::_WriteUninstallationState_::_1_::dtor$0 @ 0x18041EEF3 (_CPackageInstallStateStore--_WriteUninstallationState_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPerUserGlobalMutex::~CPerUserGlobalMutex(CPerUserGlobalMutex *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 66);
  if ( v2 )
  {
    if ( *((_BYTE *)this + 536) )
    {
      ReleaseMutex(v2);
      *((_BYTE *)this + 536) = 0;
      v2 = (void *)*((_QWORD *)this + 66);
    }
    CloseHandle(v2);
    *((_QWORD *)this + 66) = 0LL;
  }
}
