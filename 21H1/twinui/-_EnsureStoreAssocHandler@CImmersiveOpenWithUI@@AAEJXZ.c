/*
 * XREFs of ?_EnsureStoreAssocHandler@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028962A
 * Callers:
 *     ?_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ @ 0x10289759 (-_FillListByEnumHandlers@CImmersiveOpenWithUI@@AAEIXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UITouchpadGestureComponentSettingsManager@@UITouchpadSettingsManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x1011FEF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Ch_ea_1011FEF0.c)
 *     ??$As@UIAssociationElement@@@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x10282B9E (--$As@UIAssociationElement@@@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComP.c)
 *     ??$Make@VCStoreHandler@@PAUIAssociationElement@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCStoreHandler@@@12@$$QAPAUIAssociationElement@@@Z @ 0x1028311D (--$Make@VCStoreHandler@@PAUIAssociationElement@@@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCStoreHan.c)
 *     ?IsAppStoreEnabled@WindowsStoreHelpers@@YG_NXZ @ 0x10285F34 (-IsAppStoreEnabled@WindowsStoreHelpers@@YG_NXZ.c)
 */

int __thiscall CImmersiveOpenWithUI::_EnsureStoreAssocHandler(CImmersiveOpenWithUI *this)
{
  int v2; // esi
  int *v3; // eax
  int v4; // ecx
  int v5; // eax
  int v7; // [esp-4h] [ebp-24h]
  char v8; // [esp+Ch] [ebp-14h] BYREF
  struct IAssociationElement *v9; // [esp+10h] [ebp-10h] BYREF
  int v10; // [esp+14h] [ebp-Ch] BYREF
  struct IAssociationElement *v11; // [esp+18h] [ebp-8h] BYREF
  int v12; // [esp+1Ch] [ebp-4h] BYREF

  v2 = 0;
  if ( *((_BYTE *)this + 304) && (*((_BYTE *)this + 308) & 0x20) == 0 )
    return -2147467259;
  if ( !*((_DWORD *)this + 342) )
  {
    if ( SHWindowsPolicy(POLID_NoUseStoreOpenWith) || !WindowsStoreHelpers::IsAppStoreEnabled() )
    {
      return -2147024891;
    }
    else
    {
      v12 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
      if ( (int)AssocCreateElement(
                  &CLSID_AssocProtocolElementIgnoreUnknown,
                  &_GUID_3c44ba76_de0e_4049_b6e4_6b31a5262707,
                  &v12) < 0
        || (*(int (__thiscall **)(_DWORD, int, const WCHAR *))(*(_DWORD *)v12 + 16))(
             *(_DWORD *)(*(_DWORD *)v12 + 16),
             v12,
             L"ms-windows-store") < 0 )
      {
        v2 = -2147467259;
      }
      else
      {
        v11 = 0;
        v2 = Microsoft::WRL::ComPtr<IPersistString2>::As<IAssociationElement>(&v12, (int *)&v11);
        if ( v2 >= 0 )
        {
          v9 = v11;
          v3 = Microsoft::WRL::Details::Make<CStoreHandler,IAssociationElement *>(&v10, &v9);
          v4 = 0;
          if ( &v8 != (char *)v3 )
          {
            v4 = *v3;
            *v3 = 0;
          }
          v5 = *((_DWORD *)this + 342);
          *((_DWORD *)this + 342) = v4;
          if ( v5 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(v5);
          if ( v10 )
          {
            v7 = v10;
            v10 = 0;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::ChainInterfaces<ITouchpadGestureComponentSettingsManager,ITouchpadSettingsManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(v7);
          }
          v2 = *((_DWORD *)this + 342) != 0 ? 0 : -2147024882;
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v12);
    }
  }
  return v2;
}
