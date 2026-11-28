/*
 * XREFs of ?_AddImmersiveAppEntry@CShellFeedbackService@@AAEJPAUIImmersiveApplication@@PAUIObjectCollection@@@Z @ 0x10265650
 * Callers:
 *     ?GetRunningApps@CShellFeedbackService@@UAGJPAPAUIObjectArray@@@Z @ 0x102645A0 (-GetRunningApps@CShellFeedbackService@@UAGJPAPAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAV456@AAY00$$CBGAAV456@@Details@WRL@Microsoft@@YGJPAPAUIFeedbackHubApp@@$$QAW4FEEDBACK_HUB_APP@@AAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AAY00$$CBG2@Z @ 0x10263650 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AAV-$NativeString@V-.c)
 */

int __thiscall CShellFeedbackService::_AddImmersiveAppEntry(
        CShellFeedbackService *this,
        struct IImmersiveApplication *a2,
        struct IObjectCollection *a3)
{
  int v3; // esi
  int v4; // eax
  int v5; // eax
  int v7; // [esp+10h] [ebp-60h] BYREF
  int v8; // [esp+14h] [ebp-5Ch] BYREF
  int v9; // [esp+18h] [ebp-58h]
  int v10; // [esp+1Ch] [ebp-54h]
  int v11; // [esp+20h] [ebp-50h] BYREF
  int v12; // [esp+24h] [ebp-4Ch]
  int v13; // [esp+28h] [ebp-48h]
  int v14; // [esp+2Ch] [ebp-44h] BYREF
  _BYTE v15[60]; // [esp+30h] [ebp-40h] BYREF
  int v16; // [esp+6Ch] [ebp-4h]

  v3 = (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, _BYTE *))(*(_DWORD *)a2 + 40))(
         *(_DWORD *)(*(_DWORD *)a2 + 40),
         a2,
         v15);
  if ( v3 >= 0 )
  {
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v16 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
    v4 = *(_DWORD *)a2;
    v9 = -1;
    v10 = -1;
    v3 = (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, int *))(v4 + 16))(*(_DWORD *)(v4 + 16), a2, &v8);
    if ( v3 >= 0 )
    {
      v11 = 0;
      v12 = 0;
      v13 = 0;
      LOBYTE(v16) = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
      v5 = *(_DWORD *)a2;
      v12 = -1;
      v13 = -1;
      v11 = 0;
      v3 = (*(int (__thiscall **)(_DWORD, struct IImmersiveApplication *, int *))(v5 + 188))(
             *(_DWORD *)(v5 + 188),
             a2,
             &v11);
      if ( v3 >= 0 )
      {
        v14 = 0;
        LOBYTE(v16) = 2;
        v7 = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
        v3 = Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short const (&)[1],Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
               &v14,
               &v7,
               &v11,
               &v8,
               (int)&pszDefault,
               &v8);
        if ( v3 >= 0 )
          v3 = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectCollection *, IUnknown *), struct IObjectCollection *, int))a3->lpVtbl->AddObject)(
                 a3->lpVtbl->AddObject,
                 a3,
                 v14);
        LOBYTE(v16) = 1;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
      }
      LOBYTE(v16) = 0;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
    }
    v16 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
  }
  return v3;
}
