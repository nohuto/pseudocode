/*
 * XREFs of ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YGJPAUIUIAutomation@@PBG_NPAPAUIUIAutomationElement@@PAPAUHWND__@@@Z @ 0x10398E78
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ @ 0x103992D3 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJXZ.c)
 *     ?UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPAUIUIAutomation@@@Z @ 0x1039CD1E (-UpdatePositionForUIAutomationChange@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AAEJPA.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ @ 0x100AD743 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x100AE34A (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z @ 0x100E3B05 (-CreateInstance@CEnumerableObjectCollection@@SGJHABU_GUID@@PAPAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@AA_N@Details@WRL@Microsoft@@YGJPAPAUISoftLandingUiaSearch@@AA_N@Z @ 0x103960DE (--$MakeAndInitialize@VCSoftLandingUiaSearch@@UISoftLandingUiaSearch@@AA_N@Details@WRL@Microsoft@.c)
 *     ??$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@YGJPAPAUISoftLandingXmlParser@@@Z @ 0x10396182 (--$MakeAndInitialize@VCSoftLandingXmlParser@@UISoftLandingXmlParser@@$$V@Details@WRL@Microsoft@@.c)
 *     ?IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YG_NPAUHWND__@@PAUIUIAutomationElement@@@Z @ 0x10398D70 (-IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YG_NPAUHWND__@@PAUIUIAutomationElement@@@Z.c)
 */

void *__userpurge Windows::Internal::UI::WindowsTip::LookupAnchorPosition@<eax>(
        const BYTE *a1@<edx>,
        int a2@<ecx>,
        Windows::Internal::UI::WindowsTip *this,
        struct IUIAutomation *a4,
        HWND *a5,
        bool a6,
        struct IUIAutomationElement **a7,
        HWND *a8)
{
  HWND *v8; // ebx
  void *v10; // eax
  void *v11; // esi
  IStream *v13; // esi
  int v14; // edi
  void *v15; // eax
  int v16; // edx
  void *v17; // eax
  int v18; // edi
  struct IUIAutomationVtbl *v19; // eax
  unsigned int v20; // [esp+0h] [ebp-2Ch]
  const struct _GUID *v21; // [esp+0h] [ebp-2Ch]
  unsigned int v22; // [esp+0h] [ebp-2Ch]
  unsigned int *v23; // [esp+4h] [ebp-28h]
  char *v24; // [esp+4h] [ebp-28h]
  const char *v25; // [esp+4h] [ebp-28h]
  int v26; // [esp+8h] [ebp-24h]
  unsigned __int16 v28[2]; // [esp+14h] [ebp-18h] BYREF
  IStream *v29; // [esp+18h] [ebp-14h] BYREF
  int v30; // [esp+1Ch] [ebp-10h] BYREF
  int v31; // [esp+20h] [ebp-Ch] BYREF
  int v32; // [esp+24h] [ebp-8h] BYREF
  struct IUIAutomationVtbl *v33; // [esp+28h] [ebp-4h] BYREF
  int retaddr; // [esp+30h] [ebp+4h]

  v8 = a5;
  a4->lpVtbl = 0;
  *v8 = 0;
  v10 = (void *)StringCchLengthW(v28, v20, v23);
  v11 = v10;
  if ( (int)v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      353,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      v10,
      (unsigned int)v21,
      v24,
      v26);
    return v11;
  }
  v13 = SHCreateMemStream(a1, 2 * *(_DWORD *)v28);
  v29 = v13;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v29);
  if ( v13 )
  {
    v30 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
    v15 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingXmlParser,ISoftLandingXmlParser,>(&v30);
    v14 = (int)v15;
    if ( (int)v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        360,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        v15,
        (unsigned int)v21,
        v24,
        v26);
LABEL_21:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v30);
      goto LABEL_22;
    }
    v32 = 0;
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v32);
    v14 = CEnumerableObjectCollection::CreateInstance(&v32, v21, (void **)v24);
    if ( v14 >= 0 )
    {
      v14 = (*(int (__thiscall **)(_DWORD, int, IStream *, int))(*(_DWORD *)v30 + 12))(
              *(_DWORD *)(*(_DWORD *)v30 + 12),
              v30,
              v13,
              v32);
      if ( v14 >= 0 )
      {
        v31 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
        v17 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CSoftLandingUiaSearch,ISoftLandingUiaSearch,bool &>(
                        &v31,
                        &this);
        v14 = (int)v17;
        if ( (int)v17 >= 0 )
        {
          v33 = 0;
          v18 = v31;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v33);
          v14 = (*(int (__thiscall **)(_DWORD, int, int, int, struct IUIAutomationVtbl **, HWND *))(*(_DWORD *)v18 + 12))(
                  *(_DWORD *)(*(_DWORD *)v18 + 12),
                  v18,
                  a2,
                  v32,
                  &v33,
                  v8);
          if ( v14 >= 0 )
          {
            if ( Windows::Internal::UI::WindowsTip::IsUiaElementOnScreen(*v8, (int)v33) )
            {
              v19 = v33;
              v33 = 0;
              v14 = 0;
              a4->lpVtbl = v19;
            }
            else
            {
              v14 = -2147467259;
              wil::details::in1diag3::Return_Hr(
                373,
                retaddr,
                (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
                (void *)0x80004005,
                v22,
                v25,
                v26);
            }
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v33);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            367,
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
            v17,
            v22,
            v25,
            v26);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v31);
        goto LABEL_20;
      }
      v16 = 364;
    }
    else
    {
      v16 = 363;
    }
    wil::details::in1diag3::Return_Hr(
      v16,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (void *)v14,
      v22,
      v25,
      v26);
LABEL_20:
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)&v32);
    goto LABEL_21;
  }
  v14 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    357,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
    (void *)0x8007000E,
    (unsigned int)v21,
    v24,
    v26);
LABEL_22:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v29);
  return (void *)v14;
}
