/*
 * XREFs of ?ShowToastPrompt@CSystemToastPrompt@@UAGJPAUIXmlDocument@Dom@Xml@Data@Windows@@PAUHSTRING__@@PAW4SystemToastPromptResult@@@Z @ 0x102FD0E0
 * Callers:
 *     ?ShowToastPrompt@CSystemToastPrompt@@UAGJPAUHSTRING__@@0PAW4SystemToastPromptResult@@@Z @ 0x102FCFE0 (-ShowToastPrompt@CSystemToastPrompt@@UAGJPAUHSTRING__@@0PAW4SystemToastPromptResult@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z @ 0x100AB4CA (-Initialize@AgileGitPtr@@QAEJW4AgileReferenceOptions@@ABU_GUID@@PAUIUnknown@@@Z.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QAE@AAY0DC@$$CBG@Z @ 0x100ADBEF (--$-0$0DC@@StringReference@Internal@Windows@@QAE@AAY0DC@$$CBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QAE@AAY0CL@$$CBG@Z @ 0x101BDAAD (--$-0$0CL@@StringReference@Internal@Windows@@QAE@AAY0CL@$$CBG@Z.c)
 *     ?_CreateWindowToTakeForeground@CSystemToastPrompt@@AAEJXZ @ 0x102FD3FC (-_CreateWindowToTakeForeground@CSystemToastPrompt@@AAEJXZ.c)
 *     ?_SetBannerOnly@CSystemToastPrompt@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x102FD68E (-_SetBannerOnly@CSystemToastPrompt@@AAEJPAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?_WaitForInvokeResult@CSystemToastPrompt@@AAEJXZ @ 0x102FD778 (-_WaitForInvokeResult@CSystemToastPrompt@@AAEJXZ.c)
 */

int __stdcall CSystemToastPrompt::ShowToastPrompt(
        CSystemToastPrompt *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        HSTRING a3,
        enum SystemToastPromptResult *a4)
{
  _RTL_CRITICAL_SECTION *v4; // edi
  int ActivationFactory; // ebx
  HSTRING v6; // esi
  HANDLE EventW; // eax
  CSystemToastPrompt *v8; // esi
  HANDLE v9; // ebx
  void *v10; // ecx
  void *v11; // ecx
  signed int LastError; // eax
  bool v13; // sf
  _RTL_CRITICAL_SECTION *v14; // esi
  int v16; // ebx
  enum AgileReferenceOptions v17; // ecx
  HSTRING v18; // esi
  CSystemToastPrompt *v19; // ecx
  int v20; // ebx
  enum AgileReferenceOptions v21; // ecx
  int v22; // eax
  _BYTE v23[4]; // [esp+10h] [ebp-58h] BYREF
  struct Windows::Data::Xml::Dom::IXmlDocument *v24; // [esp+14h] [ebp-54h]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+1Ch] [ebp-4Ch] BYREF
  int v26; // [esp+20h] [ebp-48h] BYREF
  struct IUnknown *v27; // [esp+24h] [ebp-44h] BYREF
  HSTRING v28; // [esp+28h] [ebp-40h] BYREF
  struct IUnknown *v29; // [esp+2Ch] [ebp-3Ch] BYREF
  CSystemToastPrompt *v30; // [esp+30h] [ebp-38h]
  HSTRING v31; // [esp+34h] [ebp-34h] BYREF
  HSTRING string; // [esp+4Ch] [ebp-1Ch] BYREF

  v24 = a2;
  v28 = a3;
  v30 = this;
  v4 = TryEnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 76))
     ? (_RTL_CRITICAL_SECTION *)((unsigned int)this + 76)
     : 0;
  if ( v4 )
  {
    v26 = 0;
    Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.Notifications.ToastNotificationManager");
    v6 = string;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
    ActivationFactory = RoGetActivationFactory(v6, &_GUID_50ac103f_d235_4598_bbef_98fe4d1a3ad4, &v26);
    if ( ActivationFactory < 0 )
    {
LABEL_19:
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
      LeaveCriticalSection(v4);
      return ActivationFactory;
    }
    v27 = 0;
    v29 = 0;
    EventW = CreateEventW(0, 1, 0, 0);
    v8 = v30;
    v9 = EventW;
    v10 = (void *)*((_DWORD *)v30 + 6);
    *((_DWORD *)v30 + 6) = 0;
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v10) )
      CloseHandle(v11);
    *((_DWORD *)v8 + 6) = v9;
    if ( v9 )
    {
      ActivationFactory = 0;
    }
    else
    {
      LastError = GetLastError();
      ActivationFactory = LastError;
      v13 = LastError < 0;
      if ( LastError > 0 )
      {
        ActivationFactory = (unsigned __int16)LastError | 0x80070000;
        v13 = 1;
      }
      if ( !v13 )
        ActivationFactory = -2147467259;
    }
    Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)v8 + 52));
    if ( ActivationFactory >= 0 )
    {
      if ( *((_BYTE *)v8 + 48) )
      {
        ActivationFactory = -2147467260;
      }
      else
      {
        v16 = v26;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
        ActivationFactory = (*(int (__thiscall **)(_DWORD, int, HSTRING, struct IUnknown **))(*(_DWORD *)v16 + 28))(
                              *(_DWORD *)(*(_DWORD *)v16 + 28),
                              v16,
                              v28,
                              &v27);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = AgileGitPtr::Initialize(
                                (CSystemToastPrompt *)((char *)v30 + 104),
                                v17,
                                &_GUID_75927b93_03f3_41ec_91d3_6e5bac1b38e7,
                                v27);
          if ( ActivationFactory >= 0 )
          {
            v28 = 0;
            Windows::Internal::StringReference::StringReference(&v31, L"Windows.UI.Notifications.ToastNotification");
            v18 = v31;
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
            ActivationFactory = RoGetActivationFactory(v18, &_GUID_04124b20_82c6_4229_b109_fd9ed4662b53, &v28);
            if ( ActivationFactory >= 0 )
            {
              ActivationFactory = CSystemToastPrompt::_SetBannerOnly(v19, v24);
              if ( ActivationFactory >= 0 )
              {
                v20 = (int)v28;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v29);
                ActivationFactory = (*(int (__thiscall **)(_DWORD, int, struct Windows::Data::Xml::Dom::IXmlDocument *, struct IUnknown **))(*(_DWORD *)v20 + 24))(
                                      *(_DWORD *)(*(_DWORD *)v20 + 24),
                                      v20,
                                      v24,
                                      &v29);
                if ( ActivationFactory >= 0 )
                  ActivationFactory = AgileGitPtr::Initialize(
                                        (CSystemToastPrompt *)((char *)v30 + 100),
                                        v21,
                                        &_GUID_997e2675_059e_4e60_8b06_1760917c8b80,
                                        v29);
              }
            }
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v28);
            if ( ActivationFactory >= 0 )
            {
              ActivationFactory = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, char *, _BYTE *))v29->__vftable[3].Release)(
                                    v29->__vftable[3].Release,
                                    v29,
                                    v30 != 0 ? (char *)v30 + 4 : 0,
                                    v23);
              if ( ActivationFactory >= 0 )
              {
                ActivationFactory = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, char *, _BYTE *))v29->__vftable[3].QueryInterface)(
                                      v29->__vftable[3].QueryInterface,
                                      v29,
                                      v30 != 0 ? (char *)v30 + 8 : 0,
                                      v23);
                if ( ActivationFactory >= 0 )
                {
                  ActivationFactory = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), struct IUnknown *, char *, _BYTE *))v29->__vftable[4].AddRef)(
                                        v29->__vftable[4].AddRef,
                                        v29,
                                        v30 != 0 ? (char *)v30 + 12 : 0,
                                        v23);
                  if ( ActivationFactory >= 0 )
                  {
                    ActivationFactory = CSystemToastPrompt::_CreateWindowToTakeForeground(v30);
                    if ( ActivationFactory >= 0 )
                    {
                      v22 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), struct IUnknown *, struct IUnknown *))v27->__vftable[2].QueryInterface)(
                              v27->__vftable[2].QueryInterface,
                              v27,
                              v29);
                      v14 = lpCriticalSection;
                      ActivationFactory = v22;
                      if ( lpCriticalSection )
                      {
                        LeaveCriticalSection(lpCriticalSection);
                        v14 = 0;
                      }
                      if ( ActivationFactory < 0 )
                        goto LABEL_18;
                      ActivationFactory = CSystemToastPrompt::_WaitForInvokeResult(v30);
                      if ( ActivationFactory < 0 )
                        goto LABEL_18;
                      *(_DWORD *)a4 = *((_DWORD *)v30 + 10);
LABEL_16:
                      if ( v14 )
                        LeaveCriticalSection(v14);
LABEL_18:
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v29);
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
                      goto LABEL_19;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    v14 = lpCriticalSection;
    goto LABEL_16;
  }
  return -2147418113;
}
