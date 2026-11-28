/*
 * XREFs of ??$CreateGitHelper@U?$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@@Details@Internal@Windows@@YGJPAU?$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@2@PAPAU3452@@Z @ 0x10219BE7
 * Callers:
 *     ?Add@?$GitEventSource@U?$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAU?$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@3@PAUEventRegistrationToken@@@Z @ 0x1021B3B4 (-Add@-$GitEventSource@U-$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contacts@Ap.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QAEJXZ @ 0x101FCC68 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QAEJXZ.c)
 *     ??$Make@U?$GitInvokeHelper@U?$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@U?$GitInvokeHelper@U?$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@VGitPtr@Internal@4@$01@Details@Internal@Windows@@@12@XZ @ 0x1021A3DD (--$Make@U-$GitInvokeHelper@U-$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contac.c)
 *     ??$Register@U?$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IAEJPAU?$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@2@@Z @ 0x1021A7E3 (--$Register@U-$VectorChangedEventHandler@PAUIContactActionControl@Internal@Contacts@ApplicationM.c)
 */

int __fastcall Windows::Internal::Details::CreateGitHelper<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Internal::GitPtr>(
        int a1,
        _DWORD *a2)
{
  char *v2; // eax
  int v3; // esi
  int v4; // ecx
  int v5; // edi
  bool v6; // sf
  char v8; // [esp+8h] [ebp-10h] BYREF
  _DWORD *v9; // [esp+Ch] [ebp-Ch]
  int v10; // [esp+10h] [ebp-8h]
  int v11; // [esp+14h] [ebp-4h] BYREF

  v10 = a1;
  v9 = a2;
  *a2 = 0;
  v2 = (char *)Microsoft::WRL::Details::Make<Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>,Windows::Internal::GitPtr,2>,>(&v11);
  v3 = 0;
  if ( &v8 != v2 )
  {
    v3 = *(_DWORD *)v2;
    *(_DWORD *)v2 = 0;
  }
  v4 = v11;
  if ( v11 )
  {
    v11 = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  if ( !v3 )
    return -2147024882;
  v5 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke((_DWORD *)(v3 + 28));
  v6 = v5 < 0;
  if ( v5 >= 0 )
  {
    if ( v10 )
      v5 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Register<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>(v10);
    v6 = v5 < 0;
  }
  if ( !v6 )
    v5 = (**(int (__thiscall ***)(_DWORD, int, GUID *, _DWORD *))v3)(
           **(_DWORD **)v3,
           v3,
           &_GUID_525019b7_f775_5795_9237_6b23381b30a9,
           v9);
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  return v5;
}
