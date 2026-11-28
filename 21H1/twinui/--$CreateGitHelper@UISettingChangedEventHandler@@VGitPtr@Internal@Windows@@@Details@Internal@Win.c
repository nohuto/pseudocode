/*
 * XREFs of ??$CreateGitHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@@Details@Internal@Windows@@YGJPAUISettingChangedEventHandler@@PAPAU3@@Z @ 0x101F211F
 * Callers:
 *     ?Add@?$GitEventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QAEJPAUISettingChangedEventHandler@@PAUEventRegistrationToken@@@Z @ 0x101F7664 (-Add@-$GitEventSource@UISettingChangedEventHandler@@U-$InvokeModeOptions@$0-1@WRL@Microsoft@@@In.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??$Make@U?$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Internal@Windows@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@U?$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Internal@Windows@@@12@XZ @ 0x101F247D (--$Make@U-$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@I.c)
 *     ??$Register@UISettingChangedEventHandler@@@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@IAEJPAUISettingChangedEventHandler@@@Z @ 0x101F3E9E (--$Register@UISettingChangedEventHandler@@@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Wind.c)
 *     ?Revoke@?$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QAEJXZ @ 0x101FCC68 (-Revoke@-$GitPtrImpl@VGitPtr@Internal@Windows@@@Internal@Windows@@QAEJXZ.c)
 */

int __fastcall Windows::Internal::Details::CreateGitHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr>(
        int a1,
        _DWORD *a2)
{
  char *v2; // eax
  _DWORD **v3; // esi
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
  v2 = (char *)Microsoft::WRL::Details::Make<Windows::Internal::Details::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2>,>(&v11);
  v3 = 0;
  if ( &v8 != v2 )
  {
    v3 = *(_DWORD ***)v2;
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
  v5 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Revoke(v3 + 7);
  v6 = v5 < 0;
  if ( v5 >= 0 )
  {
    if ( v10 )
      v5 = Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::Register<ISettingChangedEventHandler>(v10);
    v6 = v5 < 0;
  }
  if ( !v6 )
    v5 = ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, _DWORD *))**v3)(
           **v3,
           v3,
           &_GUID_d399e891_895f_4063_8c38_8eb5592513c6,
           v9);
  ((void (__thiscall *)(_DWORD, _DWORD **))(*v3)[2])((*v3)[2], v3);
  return v5;
}
