/*
 * XREFs of ?s_OnTimer@CShellExperienceDispatcher@@CGJXZ @ 0x1019ED12
 * Callers:
 *     _lambda_843551b658bcd274ae841abcaa0fce12_::_lambda_invoker_stdcall_ @ 0x1019CC60 (_lambda_843551b658bcd274ae841abcaa0fce12_--_lambda_invoker_stdcall_.c)
 *     _lambda_865d3cbcf751252cf4dd15cfd52e6ca3_::_lambda_invoker_stdcall_ @ 0x1019CCA0 (_lambda_865d3cbcf751252cf4dd15cfd52e6ca3_--_lambda_invoker_stdcall_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__stdcall CShellExperienceDispatcher::s_OnTimer()
{
  void *v0; // esi
  int v1; // edx
  LPVOID v2; // edi
  int v3; // edx
  LPVOID v4; // edi
  void *v5; // eax
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  LPVOID v10; // [esp+10h] [ebp-18h] BYREF
  LPVOID ppv; // [esp+14h] [ebp-14h] BYREF
  int v12[3]; // [esp+18h] [ebp-10h] BYREF
  int v13; // [esp+24h] [ebp-4h]
  int retaddr; // [esp+2Ch] [ebp+4h]

  v12[0] = 0;
  v13 = 0;
  if ( !RtlIsMultiSessionSku() )
  {
    v10 = 0;
    LOBYTE(v13) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
    v0 = (void *)CoCreateInstance(
                   &_GUID_3480a401_bde9_4407_bc02_798a866ac051,
                   0,
                   0x404u,
                   &_GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
                   &v10);
    if ( (int)v0 >= 0 )
    {
      v4 = v10;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
      v0 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v4 + 12))(
                     *(_DWORD *)(*(_DWORD *)v4 + 12),
                     v4,
                     &_GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
                     &_GUID_7b191a07_ac17_4cfb_98fb_8de51ab4ad50,
                     v12);
      if ( (int)v0 >= 0 )
      {
        LOBYTE(v13) = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
        goto LABEL_14;
      }
      v3 = 993;
    }
    else
    {
      v3 = 991;
    }
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      v0,
      v7,
      v8,
      v9);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
    goto LABEL_17;
  }
  ppv = 0;
  LOBYTE(v13) = 1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
  v0 = (void *)CoCreateInstance(
                 &_GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0,
                 0x404u,
                 &_GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 &ppv);
  if ( (int)v0 < 0 )
  {
    v1 = 984;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      v1,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      v0,
      v7,
      v8,
      v9);
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
    goto LABEL_17;
  }
  v2 = ppv;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
  v0 = (void *)(*(int (__thiscall **)(_DWORD, LPVOID, GUID *, GUID *, int *))(*(_DWORD *)v2 + 12))(
                 *(_DWORD *)(*(_DWORD *)v2 + 12),
                 v2,
                 &_GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
                 &_GUID_7b191a07_ac17_4cfb_98fb_8de51ab4ad50,
                 v12);
  if ( (int)v0 < 0 )
  {
    v1 = 986;
    goto LABEL_6;
  }
  LOBYTE(v13) = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&ppv);
LABEL_14:
  v5 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v12[0] + 12))(
                 *(_DWORD *)(*(_DWORD *)v12[0] + 12),
                 v12[0]);
  v0 = v5;
  if ( (int)v5 >= 0 )
    v0 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      996,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\l"
                                "ib\\shellexperiencedispatcher.cpp",
      v5,
      v7,
      v8,
      v9);
LABEL_17:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
  return v0;
}
