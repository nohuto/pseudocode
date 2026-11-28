/*
 * XREFs of ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@PEAUHSTRING__@@PEAW4SystemToastPromptResult@@@Z @ 0x1802EE6D0
 * Callers:
 *     ?ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z @ 0x1802EE5D0 (-ShowToastPrompt@CSystemToastPrompt@@UEAAJPEAUHSTRING__@@0PEAW4SystemToastPromptResult@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002AD38 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008EA0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x18009BC14 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C3C2C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18014E440 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ??$?0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z @ 0x18015A13C (--$-0$0CL@@StringReference@Internal@Windows@@QEAA@AEAY0CL@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802ED808 (--$GetActivationFactory@V-$ComPtr@UIToastNotificationFactory@Notifications@UI@Windows@@@WRL@Micr.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1802ED84C (--$GetActivationFactory@V-$ComPtr@UIToastNotificationManagerStatics@Notifications@UI@Windows@@@W.c)
 *     ?_CreateWindowToTakeForeground@CSystemToastPrompt@@AEAAJXZ @ 0x1802EEB14 (-_CreateWindowToTakeForeground@CSystemToastPrompt@@AEAAJXZ.c)
 *     ?_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1802EEE74 (-_SetBannerOnly@CSystemToastPrompt@@AEAAJPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 */

__int64 __fastcall CSystemToastPrompt::ShowToastPrompt(
        CSystemToastPrompt *this,
        struct Windows::Data::Xml::Dom::IXmlDocument *a2,
        HSTRING a3,
        enum SystemToastPromptResult *a4)
{
  int Error; // ebx
  HANDLE EventW; // rax
  char *v10; // rcx
  HANDLE v11; // rbx
  __int64 v12; // rbx
  IAgileReference *v13; // rax
  __int64 v14; // rcx
  IAgileReference *v15; // rdx
  CSystemToastPrompt *v16; // rcx
  __int64 v17; // rbx
  IAgileReference *v18; // rax
  __int64 v19; // rcx
  IAgileReference *v20; // rdx
  HWND v21; // rcx
  IAgileReference *ppAgileReference; // [rsp+20h] [rbp-59h] BYREF
  IUnknown *v24; // [rsp+28h] [rbp-51h] BYREF
  __int64 v25; // [rsp+30h] [rbp-49h] BYREF
  IUnknown *pUnk; // [rsp+38h] [rbp-41h] BYREF
  __int64 v27; // [rsp+40h] [rbp-39h] BYREF
  _RTL_CRITICAL_SECTION *v28; // [rsp+48h] [rbp-31h] BYREF
  _RTL_CRITICAL_SECTION *v29; // [rsp+50h] [rbp-29h] BYREF
  HSTRING string; // [rsp+58h] [rbp-21h] BYREF
  HSTRING v31; // [rsp+78h] [rbp-1h] BYREF

  v29 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 128) & -(__int64)TryEnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 128)));
  if ( v29 )
  {
    v27 = 0LL;
    Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.Notifications.ToastNotificationManager");
    Error = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationManagerStatics>>(
              (__int64)string,
              &v27);
    if ( Error >= 0 )
    {
      pUnk = 0LL;
      v24 = 0LL;
      EventW = CreateEventW(0LL, 1, 0, 0LL);
      v10 = (char *)*((_QWORD *)this + 5);
      v11 = EventW;
      *((_QWORD *)this + 5) = 0LL;
      if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v10);
      *((_QWORD *)this + 5) = v11;
      if ( v11 )
        Error = 0;
      else
        Error = ResultFromKnownLastError();
      Microsoft::WRL::Wrappers::CriticalSection::Lock(&v28, (_RTL_CRITICAL_SECTION *)((char *)this + 88));
      if ( Error >= 0 )
      {
        if ( *((_BYTE *)this + 80) )
        {
          Error = -2147467260;
        }
        else
        {
          v12 = v27;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
          Error = (*(__int64 (__fastcall **)(__int64, HSTRING, IUnknown **))(*(_QWORD *)v12 + 56LL))(v12, a3, &pUnk);
          if ( Error >= 0 )
          {
            v13 = 0LL;
            Error = 0;
            ppAgileReference = 0LL;
            if ( pUnk )
            {
              Error = RoGetAgileReference(
                        AGILEREFERENCE_DEFAULT,
                        &GUID_75927b93_03f3_41ec_91d3_6e5bac1b38e7,
                        pUnk,
                        &ppAgileReference);
              v13 = ppAgileReference;
            }
            v14 = *((_QWORD *)this + 22);
            v15 = 0LL;
            ppAgileReference = 0LL;
            *((_QWORD *)this + 22) = v13;
            if ( v14 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
              v15 = ppAgileReference;
            }
            if ( v15 )
            {
              ppAgileReference = 0LL;
              ((void (__fastcall *)(IAgileReference *))v15->Release)(v15);
            }
            if ( Error >= 0 )
            {
              v25 = 0LL;
              Windows::Internal::StringReference::StringReference(&v31, L"Windows.UI.Notifications.ToastNotification");
              Error = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Notifications::IToastNotificationFactory>>(
                        (__int64)v31,
                        &v25);
              if ( Error >= 0 )
              {
                Error = CSystemToastPrompt::_SetBannerOnly(v16, a2);
                if ( Error >= 0 )
                {
                  v17 = v25;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
                  Error = (*(__int64 (__fastcall **)(__int64, struct Windows::Data::Xml::Dom::IXmlDocument *, IUnknown **))(*(_QWORD *)v17 + 48LL))(
                            v17,
                            a2,
                            &v24);
                  if ( Error >= 0 )
                  {
                    v18 = 0LL;
                    Error = 0;
                    ppAgileReference = 0LL;
                    if ( v24 )
                    {
                      Error = RoGetAgileReference(
                                AGILEREFERENCE_DEFAULT,
                                &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
                                v24,
                                &ppAgileReference);
                      v18 = ppAgileReference;
                    }
                    v19 = *((_QWORD *)this + 21);
                    v20 = 0LL;
                    ppAgileReference = 0LL;
                    *((_QWORD *)this + 21) = v18;
                    if ( v19 )
                    {
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
                      v20 = ppAgileReference;
                    }
                    if ( v20 )
                    {
                      ppAgileReference = 0LL;
                      ((void (__fastcall *)(IAgileReference *))v20->Release)(v20);
                    }
                  }
                }
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
              if ( Error >= 0 )
              {
                Error = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64 *))v24->__vftable[3].Release)(
                          v24,
                          ((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                          &v25);
                if ( Error >= 0 )
                {
                  Error = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64 *))v24->__vftable[3].QueryInterface)(
                            v24,
                            ((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                            &v25);
                  if ( Error >= 0 )
                  {
                    Error = ((__int64 (__fastcall *)(IUnknown *, _QWORD, __int64 *))v24->__vftable[4].AddRef)(
                              v24,
                              ((unsigned __int64)this + 24) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                              &v25);
                    if ( Error >= 0 )
                    {
                      Error = CSystemToastPrompt::_CreateWindowToTakeForeground(this);
                      if ( Error >= 0 )
                      {
                        Error = ((__int64 (__fastcall *)(IUnknown *, IUnknown *))pUnk->__vftable[2].QueryInterface)(
                                  pUnk,
                                  v24);
                        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v28);
                        if ( Error >= 0 )
                        {
                          if ( (unsigned int)SHProcessMessagesUntilEvent(v21, *((void **)this + 5), 0xFFFFFFFF) )
                            Error = ResultFromKnownLastError();
                          else
                            Error = *((_DWORD *)this + 12);
                          if ( Error >= 0 )
                            *(_DWORD *)a4 = *((_DWORD *)this + 17);
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v28);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  }
  else
  {
    Error = -2147418113;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v29);
  return (unsigned int)Error;
}
