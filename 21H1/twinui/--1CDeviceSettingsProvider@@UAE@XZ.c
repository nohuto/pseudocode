/*
 * XREFs of ??1CDeviceSettingsProvider@@UAE@XZ @ 0x1035A6A9
 * Callers:
 *     ??_ECDeviceSettingsProvider@@UAEPAXI@Z @ 0x1035A720 (--_ECDeviceSettingsProvider@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CDeviceSettingsProvider::~CDeviceSettingsProvider(CDeviceSettingsProvider *this)
{
  bool v2; // zf
  unsigned int i; // esi
  int v4; // [esp-Ch] [ebp-18h]

  v2 = *((_DWORD *)this + 7) == 0;
  *(_DWORD *)this = &CDeviceSettingsProvider::`vftable';
  if ( !v2 )
  {
    v4 = *((_DWORD *)this + 6);
    (*(void (__thiscall **)(_DWORD, int, _DWORD, _DWORD))(*(_DWORD *)v4 + 48))(
      *(_DWORD *)(*(_DWORD *)v4 + 48),
      v4,
      *((_DWORD *)this + 7),
      *((_DWORD *)this + 8));
  }
  for ( i = 0; i < *((_DWORD *)this + 10); ++i )
    CoTaskMemFree(*(LPVOID *)(*((_DWORD *)this + 9) + 4 * i));
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 36);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 36);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 6);
  if ( *((_DWORD *)this + 4) )
    WindowsDeleteString(*((HSTRING *)this + 4));
  *((_DWORD *)this + 2) = -1073741823;
}
