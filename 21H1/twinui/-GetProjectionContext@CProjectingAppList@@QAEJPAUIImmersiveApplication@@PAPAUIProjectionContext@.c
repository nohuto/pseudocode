/*
 * XREFs of ?GetProjectionContext@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAPAUIProjectionContext@@@Z @ 0x10340B9A
 * Callers:
 *     ?_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1034353C (-_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$FindEx@VCImmersiveAppFinderByApplication@@@?$CTSimpleFixedArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QBEJABVCImmersiveAppFinderByApplication@@ABV?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@PAII@Z @ 0x1033ECF8 (--$FindEx@VCImmersiveAppFinderByApplication@@@-$CTSimpleFixedArray@V-$ComPtr@UIProjectionContext.c)
 */

int __thiscall CProjectingAppList::GetProjectionContext(
        RTL_SRWLOCK *this,
        struct IImmersiveApplication *a2,
        struct IProjectionContext **a3)
{
  RTL_SRWLOCK *v4; // esi
  int v5; // edi
  int v6; // ecx
  int v8; // [esp+Ch] [ebp-8h] BYREF
  struct IImmersiveApplication *v9; // [esp+10h] [ebp-4h] BYREF

  v4 = this + 4;
  AcquireSRWLockShared(this + 4);
  v5 = -2147319765;
  *a3 = 0;
  if ( this[1].Ptr )
  {
    v9 = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v9);
    v5 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IProjectionContext>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::FindEx<CImmersiveAppFinderByApplication>(
           this,
           (int)&v9,
           v6,
           &v8,
           v6);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
    if ( v5 >= 0 )
      v5 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, struct IProjectionContext **))this->Ptr + v8))(
             ***((_DWORD ***)this->Ptr + v8),
             *((_DWORD *)this->Ptr + v8),
             &_GUID_d0dbbfe2_3d27_4669_8d17_966787361ffb,
             a3);
  }
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return v5;
}
