/*
 * XREFs of ?LookupAnchorPosition@@YGJPAUIUIAutomation@@PBGPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x1039F21C
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ @ 0x103A193F (-_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJXZ.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAEJPAUIUIAutomation@@@Z @ 0x103A2444 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AAE.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x100AE34A (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x100E3B05 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@YGJPAPAUISoftLandingXmlParser@@@Z @ 0x10396182 (--$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@.c)
 *     ?IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YG_NPAUHWND__@@PAUIUIAutomationElement@@@Z @ 0x10398D70 (-IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YG_NPAUHWND__@@PAUIUIAutomationElement@@@Z.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@YGJPAPAUISoftLandingUiaSearch@@@Z @ 0x1039DE95 (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@$$V@Details@WRL@Microsoft@@.c)
 */

void *__userpurge LookupAnchorPosition@<eax>(
        const BYTE *a1@<edx>,
        int a2@<ecx>,
        struct IUIAutomation *a3,
        const unsigned __int16 *a4,
        struct IUIAutomationElement **a5,
        HWND *a6)
{
  void *v7; // eax
  void *v8; // esi
  IStream *v10; // esi
  int v11; // edi
  void *v12; // eax
  int v13; // edx
  void *v14; // eax
  int v15; // edi
  struct IUIAutomationVtbl *v16; // eax
  unsigned int v17; // [esp+0h] [ebp-28h]
  const struct _GUID *v18; // [esp+0h] [ebp-28h]
  unsigned int v19; // [esp+0h] [ebp-28h]
  unsigned int *v20; // [esp+4h] [ebp-24h]
  char *v21; // [esp+4h] [ebp-24h]
  const char *v22; // [esp+4h] [ebp-24h]
  int v23; // [esp+8h] [ebp-20h]
  unsigned __int16 v25[2]; // [esp+10h] [ebp-18h] BYREF
  IStream *v26; // [esp+14h] [ebp-14h] BYREF
  int v27; // [esp+18h] [ebp-10h] BYREF
  int v28; // [esp+1Ch] [ebp-Ch] BYREF
  int v29; // [esp+20h] [ebp-8h] BYREF
  struct IUIAutomationVtbl *v30; // [esp+24h] [ebp-4h] BYREF
  int retaddr; // [esp+2Ch] [ebp+4h]

  a3->lpVtbl = 0;
  *(_DWORD *)a4 = 0;
  v7 = (void *)StringCchLengthW(v25, v17, v20);
  v8 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      401,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      v7,
      (unsigned int)v18,
      v21,
      v23);
    return v8;
  }
  v10 = SHCreateMemStream(a1, 2 * *(_DWORD *)v25);
  v26 = v10;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v26);
  if ( v10 )
  {
    v27 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
    v12 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingXmlParser,ISoftLandingXmlParser,>(&v27);
    v11 = (int)v12;
    if ( (int)v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        408,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        v12,
        (unsigned int)v18,
        v21,
        v23);
LABEL_21:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
      goto LABEL_22;
    }
    v29 = 0;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v29);
    v11 = CEnumerableObjectCollection::CreateInstance(&v29, v18, (void **)v21);
    if ( v11 >= 0 )
    {
      v11 = (*(int (__thiscall **)(_DWORD, int, IStream *, int))(*(_DWORD *)v27 + 12))(
              *(_DWORD *)(*(_DWORD *)v27 + 12),
              v27,
              v10,
              v29);
      if ( v11 >= 0 )
      {
        v28 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
        v14 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,>(&v28);
        v11 = (int)v14;
        if ( (int)v14 >= 0 )
        {
          v30 = 0;
          v15 = v28;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
          v11 = (*(int (__thiscall **)(_DWORD, int, int, int, struct IUIAutomationVtbl **, const unsigned __int16 *))(*(_DWORD *)v15 + 12))(
                  *(_DWORD *)(*(_DWORD *)v15 + 12),
                  v15,
                  a2,
                  v29,
                  &v30,
                  a4);
          if ( v11 >= 0 )
          {
            if ( Windows::Internal::UI::WindowsTip::IsUiaElementOnScreen(*(HWND *)a4, (int)v30) )
            {
              v16 = v30;
              v30 = 0;
              v11 = 0;
              a3->lpVtbl = v16;
            }
            else
            {
              v11 = -2147467259;
              wil::details::in1diag3::Return_Hr(
                421,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
                (void *)0x80004005,
                v19,
                v22,
                v23);
            }
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v30);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            415,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
            v14,
            v19,
            v22,
            v23);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v28);
        goto LABEL_20;
      }
      v13 = 412;
    }
    else
    {
      v13 = 411;
    }
    wil::details::in1diag3::Return_Hr(
      v13,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (void *)v11,
      v19,
      v22,
      v23);
LABEL_20:
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v29);
    goto LABEL_21;
  }
  v11 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    405,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (void *)0x8007000E,
    (unsigned int)v18,
    v21,
    v23);
LABEL_22:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
  return (void *)v11;
}
