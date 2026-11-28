/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMyPeopleSettingsListener@@UIFeedsSettingsListener@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18017A030
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMyPeopleSettingsListener@@UIFeedsSettingsListener@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18017AB40 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMyP_ea_18017AB40.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMyPeopleSettingsListener@@UIFeedsSettingsListener@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ @ 0x18017ABA0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIMyP_ea_18017ABA0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IMyPeopleSettingsListener,IFeedsSettingsListener,Microsoft::WRL::FtmBase>::AddRef(
        __int64 a1)
{
  signed __int32 v1; // r8d
  unsigned int v2; // r9d

  v1 = *(_DWORD *)(a1 + 52);
  v2 = 0x7FFFFFFF;
  if ( v1 != 0x7FFFFFFF )
  {
    do
    {
      if ( v1 == _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 52), v1 + 1, v1) )
        break;
      v1 = *(_DWORD *)(a1 + 52);
    }
    while ( v1 != 0x7FFFFFFF );
    if ( v1 != 0x7FFFFFFF )
      return (unsigned int)(v1 + 1);
  }
  return v2;
}
