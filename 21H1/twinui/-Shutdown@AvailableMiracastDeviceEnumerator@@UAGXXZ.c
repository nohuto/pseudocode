/*
 * XREFs of ?Shutdown@AvailableMiracastDeviceEnumerator@@UAGXXZ @ 0x103757C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ?RemoveAll@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QAEXXZ @ 0x10374167 (-RemoveAll@-$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PP.c)
 */

void __stdcall AvailableMiracastDeviceEnumerator::Shutdown(AvailableMiracastDeviceEnumerator *this)
{
  int v1; // ecx
  unsigned int v2; // ebx
  void **v3; // esi
  int v4; // ecx
  int v5; // edx
  int v6; // [esp+4h] [ebp-4h]

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(
      11,
      (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  }
  v1 = *((_DWORD *)this + 16);
  v2 = 0;
  if ( v1 )
  {
    if ( *((_BYTE *)this + 76) )
    {
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v1 + 24))(
        *(_DWORD *)(*(_DWORD *)v1 + 24),
        v1,
        *((_DWORD *)this + 18));
      v1 = *((_DWORD *)this + 16);
      *((_BYTE *)this + 76) = 0;
    }
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 32))(*(_DWORD *)(*(_DWORD *)v1 + 32), v1);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 16);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(
        12,
        (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
    }
  }
  v3 = (void **)((char *)this + 80);
  if ( *((_DWORD *)this + 21) )
  {
    v4 = 0;
    v6 = 0;
    do
    {
      v5 = *(_DWORD *)((char *)*v3 + v4 + 4);
      if ( v5 )
      {
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v5 + 12))(
          *(_DWORD *)(*(_DWORD *)v5 + 12),
          *(_DWORD *)((char *)*v3 + v4 + 4));
        v4 = v6;
        v3 = (void **)((char *)this + 80);
      }
      ++v2;
      v4 += 12;
      v6 = v4;
    }
    while ( v2 < *((_DWORD *)this + 21) );
  }
  CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::RemoveAll(v3);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(
      13,
      (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 15);
}
