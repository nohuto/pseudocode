/*
 * XREFs of ?_GetModalWindowPosition@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PBUViewInfo@@_NPAUtagRECT@@@Z @ 0x102D22B1
 * Callers:
 *     ?_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@PAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@_N@Z @ 0x102D157C (-_ChangeExperiencePropertiesForView@ModalWindowExperienceManager@@AAEJPAUViewInfo@@PAUIModalExpe.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValue@Foundation@3@AGJPAE@Z1@Z @ 0x100C6347 (--$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AAEJPAUHSTRING__@@P8IPropertyValu.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ??$As@UIPropertySet@Collections@Foundation@Windows@@@?$ComPtr@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x102C83F9 (--$As@UIPropertySet@Collections@Foundation@Windows@@@-$ComPtr@UIModalExperienceDefaultOptions@Mo.c)
 *     ?GetFrameRect@ViewInfo@@QBEJPAUtagRECT@@@Z @ 0x102CCCC8 (-GetFrameRect@ViewInfo@@QBEJPAUtagRECT@@@Z.c)
 *     ?_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AAEJPBUViewInfo@@PAUtagSIZE@@@Z @ 0x102D2162 (-_GetDefaultWindowRelativeSize@ModalWindowExperienceManager@@AAEJPBUViewInfo@@PAUtagSIZE@@@Z.c)
 */

void *__thiscall ModalWindowExperienceManager::_GetModalWindowPosition(
        ModalWindowExperienceManager *this,
        struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *a2,
        HWND *a3,
        bool a4,
        struct tagRECT *a5)
{
  int v5; // edx
  ModalWindowExperienceManager *v6; // ecx
  LONG cx; // esi
  LONG cy; // eax
  void *DefaultWindowRelativeSize; // eax
  void *v10; // esi
  int v11; // ecx
  int v12; // eax
  int v13; // eax
  int v14; // edx
  int v15; // ecx
  LONG left; // edi
  LONG top; // ebx
  LONG v18; // esi
  LONG v19; // eax
  LONG v20; // edi
  LONG v21; // ebx
  LONG v22; // eax
  struct tagRECT *v23; // edi
  HWND v25; // [esp-8h] [ebp-A8h]
  void *v26; // [esp+0h] [ebp-A0h]
  const char *v27; // [esp+4h] [ebp-9Ch]
  const char *v28; // [esp+8h] [ebp-98h]
  float v29[2]; // [esp+10h] [ebp-90h] BYREF
  float v30[2]; // [esp+18h] [ebp-88h] BYREF
  struct tagRECT *v31; // [esp+20h] [ebp-80h]
  const struct ViewInfo *v32; // [esp+24h] [ebp-7Ch]
  struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *v33; // [esp+28h] [ebp-78h] BYREF
  int v34; // [esp+2Ch] [ebp-74h] BYREF
  int v35; // [esp+30h] [ebp-70h] BYREF
  LONG v36; // [esp+34h] [ebp-6Ch]
  struct tagSIZE v37; // [esp+38h] [ebp-68h] BYREF
  LONG v38; // [esp+40h] [ebp-60h]
  char v39; // [esp+46h] [ebp-5Ah] BYREF
  char v40; // [esp+47h] [ebp-59h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+48h] [ebp-58h] BYREF
  HSTRING v42; // [esp+5Ch] [ebp-44h]
  struct tagRECT v43; // [esp+60h] [ebp-40h] BYREF
  _DWORD v44[4]; // [esp+70h] [ebp-30h] BYREF
  tagRECT Rect; // [esp+80h] [ebp-20h] BYREF
  int v46; // [esp+9Ch] [ebp-4h]
  void *retaddr; // [esp+A4h] [ebp+4h]

  v32 = (const struct ViewInfo *)a3;
  v31 = a5;
  v33 = a2;
  if ( a2 )
    (*(void (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *))(*(_DWORD *)a2 + 4))(
      *(_DWORD *)(*(_DWORD *)a2 + 4),
      a2);
  v46 = 0;
  v37.cx = 752 * (int)a3[17] / 100;
  v5 = 768 * (int)a3[17] % 100;
  v37.cy = 768 * (int)a3[17] / 100;
  if ( (*(int (__fastcall **)(_DWORD, int, struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, float *))(*(_DWORD *)a2 + 28))(
         *(_DWORD *)(*(_DWORD *)a2 + 28),
         v5,
         a2,
         v30) >= 0 )
  {
    cx = (int)a3[17] * (int)v30[0] / 100;
    cy = (int)a3[17] * (int)v30[1] / 100;
LABEL_5:
    v37.cx = cx;
    v37.cy = cy;
    goto LABEL_12;
  }
  if ( !a4
    && (*(int (__thiscall **)(_DWORD, HWND, _DWORD *))(*(_DWORD *)a3[1] + 28))(
         *(_DWORD *)(*(_DWORD *)a3[1] + 28),
         a3[1],
         v44) >= 0 )
  {
    cx = v44[2] - v44[0];
    cy = v44[3] - v44[1];
    goto LABEL_5;
  }
  DefaultWindowRelativeSize = ModalWindowExperienceManager::_GetDefaultWindowRelativeSize(
                                v6,
                                (const struct ViewInfo *)a3,
                                &v37);
  v10 = DefaultWindowRelativeSize;
  if ( (int)DefaultWindowRelativeSize >= 0 )
  {
    cy = v37.cy;
    cx = v37.cx;
LABEL_12:
    v34 = 0;
    v38 = cy;
    LOBYTE(v46) = 1;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions>::As<Windows::Foundation::Collections::IPropertySet>(
      &v33,
      &v34);
    v35 = v34;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v35);
    LOBYTE(v46) = 2;
    v42 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ModalExperienceOption.ObscureCallerApp",
      0x27u,
      0x26u);
    LOBYTE(v46) = 3;
    v12 = Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v35,
            v42,
            v11,
            &v40);
    v40 = v12 < 0 ? 0 : v40;
    LOBYTE(v46) = 2;
    v42 = 0;
    Rect.left = 0;
    Rect.top = 0;
    Rect.bottom = v38;
    v25 = a3[8];
    Rect.right = cx;
    if ( !GetWindowRect(v25, &Rect) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        v26,
        (unsigned int)v27,
        v28);
    v13 = 16 * (int)a3[17] / 100;
    v14 = 16 * (int)a3[17] % 100;
    v39 = 0;
    v15 = *(_DWORD *)a2;
    v38 = v13;
    v36 = v13;
    if ( (*(int (__fastcall **)(_DWORD, int, struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, char *))(v15 + 44))(
           *(_DWORD *)(v15 + 44),
           v14,
           a2,
           &v39) >= 0
      && v39 )
    {
      left = Rect.left;
      top = Rect.top;
      v18 = (Rect.right - Rect.left - v37.cx) / 2;
      v19 = (Rect.bottom - Rect.top - v37.cy) / 2;
LABEL_26:
      v20 = v18 + left;
      v21 = v19 + top;
      v22 = v20 + v37.cx;
      Rect.left = v20;
      v23 = v31;
      Rect.right = v22;
      Rect.top = v21;
      Rect.bottom = v21 + v37.cy;
      v31->left = Rect.left;
      v23 = (struct tagRECT *)((char *)v23 + 4);
      v23->left = Rect.top;
      v23 = (struct tagRECT *)((char *)v23 + 4);
      v23->left = Rect.right;
      v23->top = Rect.bottom;
      v10 = 0;
      LOBYTE(v46) = 4;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v35);
      LOBYTE(v46) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v34);
      goto LABEL_27;
    }
    if ( v40 )
    {
      left = Rect.left;
      v38 = 0;
      v36 = 0;
      top = Rect.top;
      v37.cx = 100 * (Rect.right - Rect.left) / (unsigned int)a3[17];
      v37.cy = (unsigned int)(100 * (Rect.bottom - Rect.top)) / *((_DWORD *)v32 + 17);
    }
    else
    {
      if ( (*(int (__thiscall **)(_DWORD, struct Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions *, float *))(*(_DWORD *)a2 + 36))(
             *(_DWORD *)(*(_DWORD *)a2 + 36),
             a2,
             v29) >= 0 )
      {
        v18 = (int)v29[0];
        v19 = (int)v29[1];
        top = Rect.top;
        left = Rect.left;
        goto LABEL_26;
      }
      if ( !a4 && ViewInfo::GetFrameRect((ViewInfo *)a3, &v43) >= 0 )
      {
        left = Rect.left;
        v18 = v43.left - Rect.left;
        top = Rect.top;
        v19 = v43.top - Rect.top;
        goto LABEL_26;
      }
      top = Rect.top;
      left = Rect.left;
    }
    v19 = v36;
    v18 = v38;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    2123,
    (int)retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    DefaultWindowRelativeSize,
    (unsigned int)v26,
    v27,
    (int)v28);
LABEL_27:
  v46 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v33);
  return v10;
}
