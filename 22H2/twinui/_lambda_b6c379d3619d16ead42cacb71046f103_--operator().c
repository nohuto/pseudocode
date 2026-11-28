/*
 * XREFs of _lambda_b6c379d3619d16ead42cacb71046f103_::operator() @ 0x1803D8F10
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b6c379d3619d16ead42cacb71046f103___::Run @ 0x1803D9CB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b6c379d3619d16ead42cacb71046f103___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180031740 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@?$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801C2A2C (--$As@UIXmlNodeSerializer@Dom@Xml@Data@Windows@@@-$ComPtr@UIXmlNode@Dom@Xml@Data@Windows@@@WRL@M.c)
 *     ??$As@UIWpnToastFeedback@@@?$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWpnToastFeedback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803D8B80 (--$As@UIWpnToastFeedback@@@-$ComPtr@VTabletModeToast@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1803D9668 (-CreateXml@TabletModeToast@@AEAAJW4_TMCTRIGGER@@PEAPEAUIXmlDocument@Dom@Xml@Data@Windows@@@Z.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803D9C58 (-RemoveToast@TabletModeToast@@SAJXZ.c)
 *     ?ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ @ 0x1803DA100 (-ShowTabletModeAvailabilityToast@TabletModeToast@@AEAAJXZ.c)
 */

__int64 __fastcall lambda_b6c379d3619d16ead42cacb71046f103_::operator()(__int64 a1)
{
  int v2; // eax
  LSTATUS DWORD; // eax
  TabletModeToast *v4; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  unsigned __int64 v13; // rbx
  HRESULT v14; // eax
  LPVOID v15; // rdi
  int v16; // eax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rsi
  _QWORD *v20; // rbx
  __int64 v21; // rdi
  PCWSTR StringRawBuffer; // rax
  unsigned int v23; // [rsp+98h] [rbp-29h] BYREF
  _QWORD *v24; // [rsp+A0h] [rbp-21h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp-19h] BYREF
  HSTRING string; // [rsp+B0h] [rbp-11h] BYREF
  __int64 v27; // [rsp+B8h] [rbp-9h] BYREF
  __int64 v28; // [rsp+C0h] [rbp-1h] BYREF
  __int64 v29[2]; // [rsp+C8h] [rbp+7h] BYREF
  _DWORD v30[4]; // [rsp+D8h] [rbp+17h] BYREF
  _FILETIME FileTime; // [rsp+E8h] [rbp+27h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+F0h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v2 = TabletModeToast::RemoveToast();
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA0,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v2);
  if ( *(_DWORD *)(a1 + 12) != 5 )
  {
    v27 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
    v8 = TabletModeToast::CreateXml(*(_QWORD *)a1, *(unsigned int *)(a1 + 12), &v27);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAC,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v8);
LABEL_30:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
      return v9;
    }
    v29[0] = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNode>::As<Windows::Data::Xml::Dom::IXmlNodeSerializer>(
            &v27,
            v29);
    v9 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAE,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v10);
LABEL_29:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
      goto LABEL_30;
    }
    v11 = v29[0];
    WindowsDeleteString(0LL);
    string = 0LL;
    v12 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v11 + 48LL))(v11, &string);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB0,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v12);
LABEL_28:
      WindowsDeleteString(string);
      string = 0LL;
      goto LABEL_29;
    }
    GetSystemTime(&SystemTime);
    SystemTimeToFileTime(&SystemTime, &FileTime);
    v30[0] = 1;
    v30[1] = FileTime.dwLowDateTime + 300000000;
    v13 = (unsigned __int64)(*(_QWORD *)&FileTime + 300000000LL) >> 32;
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    v14 = CoCreateInstance(
            &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
            0LL,
            0x17u,
            &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
            &ppv);
    v9 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC1,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v14);
LABEL_27:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      goto LABEL_28;
    }
    v15 = ppv;
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    v16 = (*(__int64 (__fastcall **)(LPVOID, _QWORD **))(*(_QWORD *)v15 + 24LL))(v15, &v24);
    v9 = v16;
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC3,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
        (const char *)(unsigned int)v16);
LABEL_26:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      goto LABEL_27;
    }
    v28 = 0LL;
    v17 = Microsoft::WRL::ComPtr<TabletModeToast>::As<IWpnToastFeedback>(a1 + 16, &v28);
    v9 = v17;
    if ( v17 >= 0 )
    {
      v19 = v28;
      v23 = 0;
      v30[2] = v13;
      v20 = v24;
      v21 = *v24;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v17 = (*(__int64 (__fastcall **)(_QWORD *, const wchar_t *, const wchar_t *, _QWORD, int, PCWSTR, _QWORD, _QWORD, _DWORD *, _DWORD, _DWORD, _QWORD, __int64, _QWORD, _DWORD, unsigned int *))(v21 + 64))(
              v20,
              L"NonImmersivePackage",
              L"Windows.System.Continuum",
              0LL,
              1,
              StringRawBuffer,
              0LL,
              0LL,
              v30,
              0,
              0,
              0LL,
              v19,
              0LL,
              0,
              &v23);
      v9 = v17;
      if ( v17 >= 0 )
      {
LABEL_25:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
        goto LABEL_26;
      }
      v18 = 217LL;
    }
    else
    {
      v18 = 198LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_25;
  }
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Continuum",
            (const WCHAR *)L"AvailabilityToastCount",
            &v23);
  v4 = (TabletModeToast *)v23;
  if ( DWORD < 0 )
    v4 = 0LL;
  if ( (unsigned int)v4 > 5 )
    return 0LL;
  v6 = TabletModeToast::ShowTabletModeAvailabilityToast(v4);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA6,
    (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    (const char *)(unsigned int)v6);
  return v7;
}
