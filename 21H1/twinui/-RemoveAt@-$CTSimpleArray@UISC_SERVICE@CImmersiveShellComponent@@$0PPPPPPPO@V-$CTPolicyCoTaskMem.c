/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UISC_SERVICE@CImmersiveShellComponent@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UISC_SERVICE@CImmersiveShellComponent@@@@V?$CSimpleArrayStandardCompareHelper@UISC_SERVICE@CImmersiveShellComponent@@@@V?$CSimpleArrayStandardMergeHelper@UISC_SERVICE@CImmersiveShellComponent@@@@@@QAEJI@Z @ 0x1019E5A7
 * Callers:
 *     ?ShutdownServices@CImmersiveShellComponent@@UAGJPAUIProfferService@@@Z @ 0x1019E760 (-ShutdownServices@CImmersiveShellComponent@@UAGJPAUIProfferService@@@Z.c)
 *     ?UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EAGJK@Z @ 0x103BC6B0 (-UnrequestPowerSettingNotification@CImmersiveWindowMessageService@@EAGJK@Z.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __thiscall CTSimpleArray<CImmersiveShellComponent::ISC_SERVICE,4294967294,CTPolicyCoTaskMem<CImmersiveShellComponent::ISC_SERVICE>,CSimpleArrayStandardCompareHelper<CImmersiveShellComponent::ISC_SERVICE>,CSimpleArrayStandardMergeHelper<CImmersiveShellComponent::ISC_SERVICE>>::RemoveAt(
        _DWORD *this,
        unsigned int a2)
{
  unsigned int v3; // edx
  size_t v5; // [esp-4h] [ebp-Ch]

  v3 = this[1];
  if ( a2 >= v3 )
    return -2147316575;
  if ( a2 != v3 - 1 )
  {
    LODWORD(v5) = 24 * (v3 - a2) - 24;
    memmove((void *)(*this + 24 * a2), (const void *)(*this + 24 * a2 + 24), v5);
    v3 = this[1];
  }
  this[1] = v3 - 1;
  return 0;
}
