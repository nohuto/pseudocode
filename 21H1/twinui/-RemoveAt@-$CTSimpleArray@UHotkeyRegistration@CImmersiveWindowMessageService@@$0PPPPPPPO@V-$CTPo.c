/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UHotkeyRegistration@CImmersiveWindowMessageService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UHotkeyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardCompareHelper@UHotkeyRegistration@CImmersiveWindowMessageService@@@@V?$CSimpleArrayStandardMergeHelper@UHotkeyRegistration@CImmersiveWindowMessageService@@@@@@QAEJI@Z @ 0x1010C53A
 * Callers:
 *     ?UnrequestHotkeys@CImmersiveWindowMessageService@@EAGJK@Z @ 0x1010C460 (-UnrequestHotkeys@CImmersiveWindowMessageService@@EAGJK@Z.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __thiscall CTSimpleArray<CImmersiveWindowMessageService::HotkeyRegistration,4294967294,CTPolicyCoTaskMem<CImmersiveWindowMessageService::HotkeyRegistration>,CSimpleArrayStandardCompareHelper<CImmersiveWindowMessageService::HotkeyRegistration>,CSimpleArrayStandardMergeHelper<CImmersiveWindowMessageService::HotkeyRegistration>>::RemoveAt(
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
    LODWORD(v5) = 8 * (v3 - a2) - 8;
    memmove((void *)(*this + 8 * a2), (const void *)(*this + 8 * a2 + 8), v5);
    v3 = this[1];
  }
  this[1] = v3 - 1;
  return 0;
}
