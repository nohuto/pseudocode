/*
 * XREFs of ??$AsWeak@UISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@@WRL@Microsoft@@YGJPAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PAVWeakRef@01@@Z @ 0x1024B864
 * Callers:
 *     ?Show@CSharePickerExperienceManager@@UAGJPAUISharingOperation@DataTransfer@Internal@ApplicationModel@Windows@@PAUIShareExperienceCallbacks@Share@Shell@46@PAUHSTRING__@@@Z @ 0x1024D730 (-Show@CSharePickerExperienceManager@@UAGJPAUISharingOperation@DataTransfer@Internal@ApplicationM.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Microsoft::WRL::AsWeak<Windows::ApplicationModel::Internal::DataTransfer::ISharingOperation>(
        _DWORD *a1,
        int *a2)
{
  _DWORD *v2; // eax
  int v4; // edi
  int v5; // esi
  int v6; // eax
  int v7; // edx
  int v9; // [esp+Ch] [ebp-10h] BYREF
  int v10; // [esp+10h] [ebp-Ch] BYREF
  int v11; // [esp+14h] [ebp-8h] BYREF
  int v12; // [esp+18h] [ebp-4h] BYREF

  v2 = (_DWORD *)*a1;
  v12 = 0;
  v4 = ((int (__thiscall *)(_DWORD, _DWORD *, GUID *, int *))*v2)(
         *v2,
         a1,
         &_GUID_00000038_0000_0000_c000_000000000046,
         &v12);
  if ( v4 >= 0 )
  {
    v10 = 0;
    v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v12 + 12))(*(_DWORD *)(*(_DWORD *)v12 + 12), v12, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      v11 = v10;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v11);
      v6 = *a2;
      v11 = 0;
      v9 = v6;
      *a2 = v5;
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v9);
      Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v11);
      v4 = 0;
    }
    Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(&v10);
  }
  v7 = v12;
  if ( v12 )
  {
    v12 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  }
  return v4;
}
