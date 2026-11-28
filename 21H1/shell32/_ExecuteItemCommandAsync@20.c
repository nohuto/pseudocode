/*
 * XREFs of _ExecuteItemCommandAsync@20 @ 0x69C59CDA
 * Callers:
 *     ?ExecuteCommand@CObservableItem@@UAGJPAUHSTRING__@@0@Z @ 0x69BC8CD0 (-ExecuteCommand@CObservableItem@@UAGJPAUHSTRING__@@0@Z.c)
 *     ?Execute@CItemCommand@@UAGJPAUIInspectable@@@Z @ 0x69C57F20 (-Execute@CItemCommand@@UAGJPAUIInspectable@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x698C6C61 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x698E08D6 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z @ 0x698EFB0E (-GetWindowFromSite@@YGJPAUIUnknown@@PAPAUHWND__@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SetICIKeyModifiers@@YGXPAK@Z @ 0x69A45669 (-SetICIKeyModifiers@@YGXPAK@Z.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x69C56718 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3fd7e60e82f0b8cda9bb760875d0d62a___ @ 0x69C56E5A (Windows--Internal--ComTaskPool--QueueTask__lambda_3fd7e60e82f0b8cda9bb760875d0d62a___.c)
 *     _lambda_3fd7e60e82f0b8cda9bb760875d0d62a_::_lambda_3fd7e60e82f0b8cda9bb760875d0d62a__0 @ 0x69C5710B (_lambda_3fd7e60e82f0b8cda9bb760875d0d62a_--_lambda_3fd7e60e82f0b8cda9bb760875d0d62a__0.c)
 *     _lambda_3fd7e60e82f0b8cda9bb760875d0d62a_::__lambda_3fd7e60e82f0b8cda9bb760875d0d62a_ @ 0x69C574C7 (_lambda_3fd7e60e82f0b8cda9bb760875d0d62a_--__lambda_3fd7e60e82f0b8cda9bb760875d0d62a_.c)
 *     ?_GetHWNDForSearchView@@YGXPAUIUnknown@@W4SearchView@@PAPAUHWND__@@@Z @ 0x69C5994A (-_GetHWNDForSearchView@@YGXPAUIUnknown@@W4SearchView@@PAPAUHWND__@@@Z.c)
 *     _GetLastActiveQueryFormulationView@4 @ 0x69D035F3 (_GetLastActiveQueryFormulationView@4.c)
 */

int __fastcall ExecuteItemCommandAsync(
        IUnknown *punk,
        int a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        char a5)
{
  const unsigned __int16 *v5; // esi
  int v7; // eax
  IUnknown *LastActiveQueryFormulationView; // esi
  int v9; // ebx
  void *v10; // edi
  void *v11; // esi
  int *v12; // eax
  int v13; // ecx
  int v15[9]; // [esp+Ch] [ebp-58h] BYREF
  const unsigned __int16 *v16; // [esp+30h] [ebp-34h]
  int v17; // [esp+34h] [ebp-30h] BYREF
  int v18; // [esp+38h] [ebp-2Ch] BYREF
  int v19; // [esp+3Ch] [ebp-28h]
  int v20; // [esp+40h] [ebp-24h] BYREF
  HWND v21; // [esp+44h] [ebp-20h] BYREF
  int v22; // [esp+48h] [ebp-1Ch] BYREF
  IUnknown *punka; // [esp+4Ch] [ebp-18h] BYREF
  int v24; // [esp+50h] [ebp-14h] BYREF
  void *ppvOut; // [esp+54h] [ebp-10h] BYREF
  void *v26; // [esp+58h] [ebp-Ch] BYREF
  void *ppv; // [esp+5Ch] [ebp-8h] BYREF

  v5 = a3;
  v22 = a2;
  v26 = a3;
  v16 = a4;
  v20 = 68157440;
  SetICIKeyModifiers(&v20);
  v7 = v20;
  if ( a5 )
  {
    v7 = v20 | 0x400;
    v20 |= 0x400u;
  }
  if ( !a3 )
    v20 = v7 | 1;
  GetWindowFromSite(punk, &v21);
  v19 = 4;
  v17 = 0;
  v18 = 0;
  ppvOut = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
  if ( IUnknown_QueryService(
         punk,
         &_GUID_db993c09_9f95_4973_8782_25491e171afe,
         &_GUID_db993c09_9f95_4973_8782_25491e171afe,
         &ppvOut) >= 0 )
  {
    v19 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppvOut + 64))(*(_DWORD *)(*(_DWORD *)ppvOut + 64), ppvOut);
    ppv = 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppv);
    if ( IUnknown_GetSite((IUnknown *)ppvOut, &_GUID_00000000_0000_0000_c000_000000000046, &ppv) >= 0 )
    {
      punka = 0;
      LastActiveQueryFormulationView = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&punka);
      if ( IUnknown_QueryService(
             (IUnknown *)ppv,
             &_GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
             &_GUID_3b228825_95e7_4ad9_8616_5f94bf6ea1fd,
             (void **)&punka) >= 0 )
        LastActiveQueryFormulationView = (IUnknown *)GetLastActiveQueryFormulationView(punka);
      _GetHWNDForSearchView((IUnknown *)ppv, LastActiveQueryFormulationView, &v17);
      _GetHWNDForSearchView((IUnknown *)ppv, (IUnknown *)1, &v18);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&punka);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&ppv);
    v5 = (const unsigned __int16 *)v26;
  }
  v24 = 0;
  v26 = (void *)2;
  punka = punk;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v24);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         &v24,
         (int)&_GUID_00000000_0000_0000_c000_000000000046,
         &punka,
         &v26);
  if ( v9 >= 0 )
  {
    punka = 0;
    v26 = (void *)2;
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)&punka);
    v9 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
           &punka,
           (int)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           &v22,
           &v26);
    if ( v9 >= 0 )
    {
      CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>((int *)&v26);
      v10 = v26;
      if ( v26 )
        v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (char **)v26 + 1,
               v5,
               0xFFFFFFFF);
      else
        v9 = -2147024882;
      if ( v9 >= 0 )
      {
        CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>((int *)&ppv);
        v11 = ppv;
        if ( ppv )
          v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (char **)ppv + 1,
                 v16,
                 0xFFFFFFFF);
        else
          v9 = -2147024882;
        if ( v9 >= 0 )
        {
          v12 = lambda_3fd7e60e82f0b8cda9bb760875d0d62a_::_lambda_3fd7e60e82f0b8cda9bb760875d0d62a__0(
                  v15,
                  &v24,
                  (int *)&punka,
                  (int *)&v21,
                  (int *)&v26,
                  (int *)&ppv,
                  &v20,
                  &v17);
          v9 = Windows::Internal::ComTaskPool::QueueTask__lambda_3fd7e60e82f0b8cda9bb760875d0d62a___(v13, (int)v12);
          lambda_3fd7e60e82f0b8cda9bb760875d0d62a_::__lambda_3fd7e60e82f0b8cda9bb760875d0d62a_(v15);
        }
        if ( v11 )
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
      if ( v10 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
    }
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)&punka);
  }
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v24);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
  return v9;
}
