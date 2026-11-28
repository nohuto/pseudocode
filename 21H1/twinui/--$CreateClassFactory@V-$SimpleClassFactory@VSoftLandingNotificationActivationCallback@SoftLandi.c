/*
 * XREFs of ??$CreateClassFactory@V?$SimpleClassFactory@VSoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YGJPAIPBUCreatorMap@012@ABU_GUID@@PAPAUIUnknown@@@Z @ 0x1038E380
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$MakeAndInitialize@V?$SimpleClassFactory@VSoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@$0A@@WRL@Microsoft@@V123@$$V@Details@WRL@Microsoft@@YGJPAPAV?$SimpleClassFactory@VSoftLandingNotificationActivationCallback@SoftLanding@UI@Internal@Windows@@$0A@@12@@Z @ 0x1038E40D (--$MakeAndInitialize@V-$SimpleClassFactory@VSoftLandingNotificationActivationCallback@SoftLandin.c)
 */

int __stdcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback,0>>(
        _DWORD *a1,
        int a2,
        int a3,
        int a4)
{
  int v4; // eax
  int v5; // esi
  int v6; // edi
  int v7; // eax
  bool v8; // zf
  int v10; // [esp+Ch] [ebp-4h] BYREF

  v10 = 0;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<Microsoft::WRL::SimpleClassFactory<Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback,0>,Microsoft::WRL::SimpleClassFactory<Windows::Internal::UI::SoftLanding::SoftLandingNotificationActivationCallback,0>,>(&v10);
  v5 = v10;
  v6 = v4;
  if ( v4 >= 0 )
  {
    *(_DWORD *)(v10 + 16) = *a1;
    v7 = (**(int (__thiscall ***)(_DWORD, int, int, int))v5)(**(_DWORD **)v5, v5, a3, a4);
    v8 = (*(_BYTE *)a1 & 1) == 0;
    v6 = v7;
    v10 = v7;
    if ( !v8 )
    {
      if ( v7 < 0 )
      {
        *(_DWORD *)(v5 + 16) &= 0xFFFFFFFA;
      }
      else if ( (*(_BYTE *)a1 & 4) != 0 )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4))(
          *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 4),
          Microsoft::WRL::Details::ModuleBase::module_);
        v6 = v10;
      }
      else
      {
        v5 = 0;
      }
    }
  }
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  return v6;
}
