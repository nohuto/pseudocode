/*
 * XREFs of ?ExecuteAction@VideoCallActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJ_K0W4ActivationSource@2345@PAUHSTRING__@@@Z @ 0x10221050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ @ 0x100A6346 (-InternalRelease@-$ComPtr@VCLaunchActivatedEventArgs@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PBGPBGPAUIContact2@Contacts@45@@Details@WRL@Microsoft@@YGJPAPAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QAPBG1$$QAPAUIContact2@Contacts@56@@Z @ 0x1021F02E (--$MakeAndInitialize@VCContactVideoCallActivatedEventArgs@@UIActivatedEventArgs@Activation@Appli.c)
 *     ?JoinActionAndServiceId@@YGJPAUHSTRING__@@0PAPAU1@@Z @ 0x10222193 (-JoinActionAndServiceId@@YGJPAUHSTRING__@@0PAPAU1@@Z.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IAEJPAUIActivatedEventArgs@Activation@45@PAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PAUHWND__@@1@Z @ 0x10222927 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 */

int __stdcall Windows::ApplicationModel::Contacts::Internal::VideoCallActionControlItem::ExecuteAction(
        _DWORD *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  const unsigned __int16 *StringRawBuffer; // eax
  int v8; // esi
  _DWORD *v9; // ebx
  HSTRING v11; // [esp-8h] [ebp-24h]
  HSTRING v12; // [esp-8h] [ebp-24h]
  HSTRING v13; // [esp+0h] [ebp-1Ch]
  HSTRING *v14; // [esp+4h] [ebp-18h]
  const unsigned __int16 *v15; // [esp+Ch] [ebp-10h] BYREF
  const unsigned __int16 *v16; // [esp+10h] [ebp-Ch] BYREF
  struct IUnknown *v17; // [esp+14h] [ebp-8h] BYREF
  CLaunchActivatedEventArgs *v18; // [esp+18h] [ebp-4h] BYREF

  v18 = 0;
  v11 = (HSTRING)a1[10];
  v17 = (struct IUnknown *)a1[3];
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(v11, 0);
  v12 = (HSTRING)a1[11];
  v16 = StringRawBuffer;
  v15 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v12, 0);
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease(&v18);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<CContactVideoCallActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,unsigned short const *,unsigned short const *,Windows::ApplicationModel::Contacts::IContact2 *>(
         &v18,
         &v15,
         &v16,
         &v17);
  if ( v8 >= 0 )
  {
    v9 = a1 + 8;
    if ( !a1[8] )
    {
      WindowsDeleteString(0);
      *v9 = 0;
      v8 = JoinActionAndServiceId((HSTRING)a1 + 8, v13, v14);
    }
    if ( v8 >= 0 )
      v8 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
             a1 - 5,
             v18,
             *v9,
             2,
             a2,
             a3,
             a6,
             a7,
             a4,
             0);
  }
  Microsoft::WRL::ComPtr<CLaunchActivatedEventArgs>::InternalRelease(&v18);
  return v8;
}
