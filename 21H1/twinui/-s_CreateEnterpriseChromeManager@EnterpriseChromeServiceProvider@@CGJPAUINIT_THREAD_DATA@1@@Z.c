/*
 * XREFs of ?s_CreateEnterpriseChromeManager@EnterpriseChromeServiceProvider@@CGJPAUINIT_THREAD_DATA@1@@Z @ 0x10239AE3
 * Callers:
 *     ?s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CGKPAX@Z @ 0x10239C50 (-s_EnterpriseChromeManagerThreadProc@EnterpriseChromeServiceProvider@@CGKPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?EnterpriseChromeManager_CreateInstance@@YGJPAUIApplicationViewCollection@@PAUIImmersiveApplicationNotificationService@@ABU_GUID@@PAPAX@Z @ 0x1023A416 (-EnterpriseChromeManager_CreateInstance@@YGJPAUIApplicationViewCollection@@PAUIImmersiveApplicat.c)
 */

void *__thiscall EnterpriseChromeServiceProvider::s_CreateEnterpriseChromeManager(
        CMarshaledInterface::CMarshalStream **this)
{
  void *v2; // eax
  void *Instance; // esi
  void *v4; // eax
  void *v5; // eax
  struct IApplicationViewCollection *v6; // ecx
  int v7; // edx
  const struct _GUID *v9; // [esp+0h] [ebp-2Ch]
  unsigned int v10; // [esp+0h] [ebp-2Ch]
  char *v11; // [esp+4h] [ebp-28h]
  const char *v12; // [esp+4h] [ebp-28h]
  int v13; // [esp+8h] [ebp-24h]
  void *v14; // [esp+10h] [ebp-1Ch] BYREF
  void *v15; // [esp+14h] [ebp-18h] BYREF
  void *v16; // [esp+18h] [ebp-14h] BYREF
  int v17[3]; // [esp+1Ch] [ebp-10h] BYREF
  int v18; // [esp+28h] [ebp-4h]
  int retaddr; // [esp+30h] [ebp+4h]

  v14 = 0;
  v18 = 0;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v14);
  v2 = (void *)CMarshaledInterface::_Unmarshal(this, &_GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5, &v14, 0);
  Instance = v2;
  if ( (int)v2 >= 0 )
  {
    v15 = 0;
    LOBYTE(v18) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
    v4 = (void *)CMarshaledInterface::_Unmarshal(this + 1, &_GUID_b41c09aa_0e12_4da0_829e_0ba17fca01ba, &v15, 0);
    Instance = v4;
    if ( (int)v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        222,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
        v4,
        (unsigned int)v9,
        v11,
        v13);
LABEL_15:
      LOBYTE(v18) = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
      goto LABEL_16;
    }
    v16 = 0;
    LOBYTE(v18) = 2;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v16);
    v5 = (void *)CMarshaledInterface::_Unmarshal(this + 2, &_GUID_7860c098_fb29_49aa_a512_adacc0ffee84, &v16, 0);
    Instance = v5;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        225,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
        v5,
        (unsigned int)v9,
        v11,
        v13);
LABEL_14:
      LOBYTE(v18) = 1;
      Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v16);
      goto LABEL_15;
    }
    v17[0] = 0;
    LOBYTE(v18) = 3;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
    Instance = (void *)EnterpriseChromeManager_CreateInstance(
                         v6,
                         (struct IImmersiveApplicationNotificationService *)v17,
                         v9,
                         (void **)v11);
    if ( (int)Instance >= 0 )
    {
      Instance = (void *)(*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v15 + 12))(
                           *(_DWORD *)(*(_DWORD *)v15 + 12),
                           v15,
                           v17[0]);
      if ( (int)Instance >= 0 )
      {
        Instance = 0;
        goto LABEL_13;
      }
      v7 = 230;
    }
    else
    {
      v7 = 228;
    }
    wil::details::in1diag3::Return_Hr(
      v7,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
      Instance,
      v10,
      v12,
      v13);
LABEL_13:
    LOBYTE(v18) = 2;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v17);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    219,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\enterprisechromeserviceprovider.cpp",
    v2,
    (unsigned int)v9,
    v11,
    v13);
LABEL_16:
  v18 = -1;
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)&v14);
  return Instance;
}
