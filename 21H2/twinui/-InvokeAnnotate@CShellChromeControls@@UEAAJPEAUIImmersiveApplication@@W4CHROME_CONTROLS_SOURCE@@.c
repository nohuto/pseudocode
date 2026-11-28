/*
 * XREFs of ?InvokeAnnotate@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x180191EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18002B59C (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellChromeControls::InvokeAnnotate(__int64 a1, __int64 a2)
{
  int v4; // eax
  HRESULT v5; // ebx
  __int64 v6; // rdx
  IUnknown **v7; // rax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // eax
  __int64 v12; // [rsp+30h] [rbp-10h] BYREF
  __int64 v13; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  void *ppvOut; // [rsp+58h] [rbp+18h] BYREF
  __int64 v16; // [rsp+68h] [rbp+28h] BYREF

  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)a2 + 24LL))(
         a2,
         4LL,
         &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
         &v16);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 32LL))(v16, &v13);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 221LL;
      goto LABEL_5;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v7 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk(a1 - 136, &v12);
    v5 = IUnknown_QueryService(
           *v7,
           &GUID_f9fe368b_8033_43a5_9e71_17f6f5385832,
           &GUID_f9fe368b_8033_43a5_9e71_17f6f5385832,
           &ppvOut);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    if ( v5 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v13);
      v5 = v10;
      if ( v10 >= 0 )
      {
        v5 = 0;
        goto LABEL_12;
      }
      v8 = (unsigned int)v10;
      v9 = 225LL;
    }
    else
    {
      v8 = (unsigned int)v5;
      v9 = 224LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)v8);
LABEL_12:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_13;
  }
  v6 = 217LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
    (const char *)(unsigned int)v4);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return (unsigned int)v5;
}
