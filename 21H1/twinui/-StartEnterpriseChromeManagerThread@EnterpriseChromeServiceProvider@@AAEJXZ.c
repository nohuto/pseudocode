/*
 * XREFs of ?StartEnterpriseChromeManagerThread@EnterpriseChromeServiceProvider@@AAEJXZ @ 0x102397D3
 * Callers:
 *     ?EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AAEJXZ @ 0x10123020 (-EnsureEnterpriseChromeManagerThreadState@EnterpriseChromeServiceProvider@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x100A1596 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$?0VEnterpriseChromeServiceProvider@@@?$ComPtr@UIEnterpriseChromeServiceProvider@@@WRL@Microsoft@@QAE@PAVEnterpriseChromeServiceProvider@@@Z @ 0x102394A7 (--$-0VEnterpriseChromeServiceProvider@@@-$ComPtr@UIEnterpriseChromeServiceProvider@@@WRL@Microso.c)
 */

int __thiscall EnterpriseChromeServiceProvider::StartEnterpriseChromeManagerThread(
        EnterpriseChromeServiceProvider *this)
{
  int *v2; // eax
  int *v3; // edi
  int *v4; // esi
  int v5; // ebx
  int v6; // edx
  int v7; // eax
  void *v8; // eax
  HANDLE EventW; // eax
  EnterpriseChromeServiceProvider *v10; // ebx
  void *v11; // ecx
  int v12; // edx
  void *v13; // ecx
  int LastError; // eax
  void *v15; // ecx
  void *v16; // ecx
  void *v18; // [esp+4h] [ebp-40h]
  const char *v19; // [esp+8h] [ebp-3Ch]
  const char *v20; // [esp+Ch] [ebp-38h]
  int v21; // [esp+14h] [ebp-30h] BYREF
  int v22; // [esp+18h] [ebp-2Ch] BYREF
  int v23; // [esp+1Ch] [ebp-28h] BYREF
  int v24; // [esp+20h] [ebp-24h] BYREF
  int v25; // [esp+24h] [ebp-20h] BYREF
  int v26; // [esp+28h] [ebp-1Ch] BYREF
  int v27; // [esp+2Ch] [ebp-18h] BYREF
  int *v28; // [esp+30h] [ebp-14h]
  EnterpriseChromeServiceProvider *v29; // [esp+34h] [ebp-10h]
  int v30; // [esp+40h] [ebp-4h]
  int retaddr; // [esp+48h] [ebp+4h]

  v29 = this;
  v2 = (int *)operator new(0x10u);
  v3 = v2;
  v4 = 0;
  if ( v2 )
  {
    v2[3] = 0;
    *v2 = 0;
    v2[1] = 0;
    v2[2] = 0;
  }
  else
  {
    v3 = 0;
  }
  v28 = v3;
  v30 = 0;
  if ( !v3 )
  {
    v5 = -2147024882;
    v6 = 175;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      (void *)v5,
      (unsigned int)v18,
      v19,
      (int)v20);
    v4 = v28;
    goto LABEL_25;
  }
  v7 = *((_DWORD *)this + 22);
  v26 = 2;
  v25 = v7;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v3);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         v3,
         (int)&_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
         &v25,
         &v26);
  if ( v5 < 0 )
  {
    v6 = 177;
    goto LABEL_10;
  }
  v24 = 2;
  v23 = *((_DWORD *)v29 + 24);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v3 + 2);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
         v3 + 2,
         (int)&_GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
         &v23,
         &v24);
  if ( v5 < 0 )
  {
    v6 = 178;
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<IEnterpriseChromeServiceProvider>::ComPtr<IEnterpriseChromeServiceProvider>(&v27, (int)v29);
  LOBYTE(v30) = 1;
  v22 = 2;
  v21 = v27;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v3 + 1);
  v8 = (void *)Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                 v3 + 1,
                 (int)&_GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba,
                 &v21,
                 &v22);
  v5 = (int)v8;
  if ( (int)v8 >= 0 )
  {
    EventW = CreateEventW(0, 1, 0, 0);
    v10 = v29;
    v21 = (int)EventW;
    v11 = (void *)*((_DWORD *)v29 + 27);
    *((_DWORD *)v29 + 27) = 0;
    if ( !CAutoHandle_Policy<void *>::IsEmpty(v11) )
    {
      CloseHandle(v13);
      v12 = v21;
    }
    *((_DWORD *)v10 + 27) = v12;
    if ( v12 )
    {
      v3[3] = v12;
      v28 = 0;
      if ( SHCreateThread(EnterpriseChromeServiceProvider::s_EnterpriseChromeManagerThreadProc, v3, 8u, 0) )
      {
        *((_BYTE *)v10 + 106) = 1;
        v5 = 0;
        goto LABEL_24;
      }
      v15 = (void *)*((_DWORD *)v10 + 27);
      *((_DWORD *)v10 + 27) = 0;
      if ( !CAutoHandle_Policy<void *>::IsEmpty(v15) )
        CloseHandle(v16);
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v3 + 2);
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v3 + 1);
      Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v3);
      operator delete(v3);
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
                    v18,
                    (unsigned int)v19,
                    v20);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
                    v18,
                    (unsigned int)v19,
                    v20);
    }
    v5 = LastError;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      181,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      v8,
      (unsigned int)v18,
      v19,
      (int)v20);
  }
  v4 = v28;
LABEL_24:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v27);
LABEL_25:
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v4 + 2);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v4 + 1);
    Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v4);
    operator delete(v4);
  }
  return v5;
}
