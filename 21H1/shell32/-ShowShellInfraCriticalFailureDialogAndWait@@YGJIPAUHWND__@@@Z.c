/*
 * XREFs of ?ShowShellInfraCriticalFailureDialogAndWait@@YGJIPAUHWND__@@@Z @ 0x69C9214B
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YGJI@Z @ 0x69C923FB (-ShowShellInfrastuctureCriticalFailureDialogWorker@@YGJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z @ 0x69A266BE (-FindAndSize@ResourceString@Internal@Windows@@SG_NPAUHINSTANCE__@@IGPAPBGPAG@Z.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YGJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AAPAUHWND__@@$$QAW4ActivationType@CMessageDialogHelper@@@Z @ 0x69B5B45C (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AAPAUHWND__@@W4ActivationType@1@@Deta_ea_69B5B45C.c)
 *     ?AddButton@CMessageDialogHelper@@QAEJIPBGW4MessageDialogButtonOptions@@@Z @ 0x69B5BF38 (-AddButton@CMessageDialogHelper@@QAEJIPBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QAEJPBG@Z @ 0x69B5CEFD (-SetContent@CMessageDialogHelper@@QAEJPBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QAEJPBG@Z @ 0x69B5CF40 (-SetTitle@CMessageDialogHelper@@QAEJPBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z @ 0x69B5CF83 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QAEJW4tagCOWAIT_FLAGS@@@Z.c)
 */

int __fastcall ShowShellInfraCriticalFailureDialogAndWait(int a1, int a2)
{
  void *v3; // eax
  HINSTANCE v4; // ecx
  int v5; // esi
  int v6; // ebx
  void *v7; // eax
  HINSTANCE v8; // ecx
  unsigned int v9; // edx
  int v10; // edi
  void *v11; // eax
  HINSTANCE v12; // ecx
  void *v13; // eax
  enum tagCOWAIT_FLAGS v14; // ecx
  const unsigned __int16 **v16; // [esp+0h] [ebp-68h]
  const unsigned __int16 **v17; // [esp+0h] [ebp-68h]
  const unsigned __int16 **v18; // [esp+0h] [ebp-68h]
  unsigned int v19; // [esp+0h] [ebp-68h]
  unsigned __int16 *v20; // [esp+4h] [ebp-64h]
  char *v21; // [esp+4h] [ebp-64h]
  unsigned __int16 *v22; // [esp+4h] [ebp-64h]
  const char *v23; // [esp+4h] [ebp-64h]
  int v24; // [esp+8h] [ebp-60h]
  unsigned int v25; // [esp+10h] [ebp-58h] BYREF
  unsigned int v26; // [esp+14h] [ebp-54h] BYREF
  unsigned int v27; // [esp+18h] [ebp-50h] BYREF
  int v28; // [esp+1Ch] [ebp-4Ch] BYREF
  unsigned __int16 v29; // [esp+20h] [ebp-48h] BYREF
  unsigned __int16 v30; // [esp+24h] [ebp-44h] BYREF
  unsigned __int16 v31; // [esp+28h] [ebp-40h] BYREF
  int v32; // [esp+2Ch] [ebp-3Ch] BYREF
  unsigned __int16 *v33[3]; // [esp+30h] [ebp-38h] BYREF
  unsigned __int16 *v34[3]; // [esp+3Ch] [ebp-2Ch] BYREF
  char *v35[3]; // [esp+48h] [ebp-20h] BYREF
  CMessageDialogHelper *v36[4]; // [esp+54h] [ebp-14h] BYREF
  int v37; // [esp+64h] [ebp-4h]

  v32 = a2;
  v36[0] = 0;
  v37 = 0;
  v28 = 0;
  v3 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
                 &v32,
                 &v28,
                 (int *)v36);
  v5 = (int)v3;
  if ( (int)v3 >= 0 )
  {
    memset(v33, 0, sizeof(v33));
    LOBYTE(v37) = 1;
    v5 = -2147467259;
    v6 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(0xC8E1u, g_hinst, v4, (const WCHAR **)&v27, &v31, v16, v20)
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (char **)v33,
                 (const unsigned __int16 *)v27,
                 v31),
          v6 < 0) )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (void *)v6,
        (unsigned int)v17,
        v21,
        v24);
      goto LABEL_26;
    }
    v7 = (void *)CMessageDialogHelper::SetTitle(v36[0], v33[0]);
    v6 = (int)v7;
    if ( (int)v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        v7,
        (unsigned int)v17,
        v21,
        v24);
LABEL_26:
      v5 = v6;
      goto LABEL_27;
    }
    if ( !a1 || (v9 = 51428, a1 != 1) )
      v9 = 51426;
    memset(v34, 0, sizeof(v34));
    LOBYTE(v37) = 2;
    v10 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           v9,
           g_hinst,
           v8,
           (const WCHAR **)&v26,
           &v30,
           v17,
           (unsigned __int16 *)v21)
      && (v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (char **)v34,
                  (const unsigned __int16 *)v26,
                  v30),
          v10 >= 0) )
    {
      v11 = (void *)CMessageDialogHelper::SetContent(v36[0], v34[0]);
      v10 = (int)v11;
      if ( (int)v11 >= 0 )
      {
        memset(v35, 0, sizeof(v35));
        LOBYTE(v37) = 3;
        if ( Windows::Internal::ResourceString::FindAndSize(0xC8E3u, g_hinst, v12, (const WCHAR **)&v25, &v29, v18, v22)
          && (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                     v35,
                     (const unsigned __int16 *)v25,
                     v29),
              v5 >= 0) )
        {
          v13 = (void *)CMessageDialogHelper::AddButton(v36[0], 0, (unsigned __int16 *)v35[0], 0);
          v5 = (int)v13;
          if ( (int)v13 < 0
            || (v13 = (void *)CMessageDialogHelper::ShowMessageDialogAndWait(v36[0], v14), v5 = (int)v13, (int)v13 < 0) )
          {
            wil::details::in1diag3::Return_Hr(
              (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
              v13,
              v19,
              v23,
              v24);
          }
          else
          {
            v5 = 0;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
            (void *)v5,
            v19,
            v23,
            v24);
        }
        LOBYTE(v37) = 4;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v35);
        goto LABEL_24;
      }
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        v11,
        (unsigned int)v18,
        (const char *)v22,
        v24);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (void *)v10,
        (unsigned int)v18,
        (const char *)v22,
        v24);
    }
    v5 = v10;
LABEL_24:
    LOBYTE(v37) = 5;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v34);
LABEL_27:
    LOBYTE(v37) = 6;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v33);
    goto LABEL_28;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
    v3,
    (unsigned int)v16,
    (const char *)v20,
    v24);
LABEL_28:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v36);
  return v5;
}
