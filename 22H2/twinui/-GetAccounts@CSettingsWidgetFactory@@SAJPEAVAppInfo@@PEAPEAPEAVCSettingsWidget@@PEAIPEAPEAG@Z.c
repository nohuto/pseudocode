/*
 * XREFs of ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x18037198C
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x18036DF20 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18002DD5C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800AF9B4 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zz_EventWriteTransfer @ 0x1801748D8 (McTemplateU0zz_EventWriteTransfer.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x180370FAC (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z @ 0x1803720C4 (-s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z.c)
 *     ?Clear@CIconCache@@QEAAXXZ @ 0x1803722E4 (-Clear@CIconCache@@QEAAXXZ.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x180372FF8 (-Initialize@CIconCache@@QEAAJI@Z.c)
 *     ?CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PEAPEAVCSettingsWidget@@@Z @ 0x18037340C (-CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4A.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccounts(
        struct AppInfo *a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3,
        unsigned __int16 **a4)
{
  unsigned __int16 **v5; // rdi
  unsigned int *v6; // r14
  struct CSettingsWidget ***v7; // r12
  int v8; // ebx
  struct CSettingsWidget **v9; // rsi
  bool v10; // zf
  unsigned int v11; // r15d
  unsigned __int16 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  unsigned int v15; // edi
  __int64 v16; // rcx
  const wchar_t **v17; // r14
  void *v18; // rcx
  LPVOID pv; // [rsp+58h] [rbp-49h] BYREF
  void *v21; // [rsp+60h] [rbp-41h] BYREF
  __int64 v22; // [rsp+68h] [rbp-39h] BYREF
  _QWORD v23[2]; // [rsp+70h] [rbp-31h] BYREF
  unsigned __int16 *v24; // [rsp+80h] [rbp-21h] BYREF
  __int64 v25; // [rsp+88h] [rbp-19h]
  __int64 v26; // [rsp+90h] [rbp-11h]
  _QWORD Parameter[12]; // [rsp+98h] [rbp-9h] BYREF
  void *v28; // [rsp+108h] [rbp+67h] BYREF
  struct CSettingsWidget ***v29; // [rsp+110h] [rbp+6Fh]
  unsigned int *v30; // [rsp+118h] [rbp+77h]
  unsigned __int16 **v31; // [rsp+120h] [rbp+7Fh]

  v31 = a4;
  v30 = a3;
  v29 = a2;
  v5 = a4;
  v6 = a3;
  *a2 = 0LL;
  v7 = a2;
  *a3 = 0;
  v8 = 0;
  *a4 = 0LL;
  v9 = 0LL;
  v10 = *((_DWORD *)a1 + 4) == 1;
  v11 = 0;
  v21 = 0LL;
  v12 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  if ( !v10 )
    goto LABEL_21;
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    Parameter,
    *((const unsigned __int16 **)a1 + 22),
    0xBB8u);
  v13 = *((_QWORD *)a1 + 3);
  v22 = 0LL;
  v8 = CoreQueryWindowService(v13, &IID_IImmersiveAccountsSettings, &GUID_82cfe484_6292_4c11_8260_b36817031c9b, &v22);
  if ( v8 >= 0 )
  {
    pv = 0LL;
    LODWORD(v28) = 0;
    v14 = v22;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    v25 = -1LL;
    v26 = -1LL;
    v8 = (*(__int64 (__fastcall **)(__int64, LPVOID *, void **, unsigned __int16 **))(*(_QWORD *)v14 + 56LL))(
           v14,
           &pv,
           &v28,
           &v24);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v8 >= 0 )
    {
      v15 = 0;
      v23[0] = 0LL;
      v23[1] = 0LL;
      v8 = CIconCache::Initialize((CIconCache *)v23, (unsigned int)v28);
      if ( v8 >= 0 )
      {
        if ( is_mul_ok((unsigned int)v28, 8uLL) )
        {
          v8 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v28, 1, 8LL * (unsigned int)v28, &v21);
          if ( v8 >= 0 && (v17 = (const wchar_t **)pv, (_DWORD)v28) )
          {
            v9 = (struct CSettingsWidget **)v21;
            do
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0zz_EventWriteTransfer(
                  v16,
                  &Accounts_GetAccountCommands_Info,
                  v17[5 * v15],
                  v17[5 * v15 + 2]);
              if ( (int)CAccountItemWidget::CreateAccount(
                          a1,
                          v23,
                          v15,
                          v17[5 * v15],
                          v17[5 * v15 + 1],
                          v17[5 * v15 + 2],
                          v17[5 * v15 + 3],
                          HIDWORD(v17[5 * v15 + 3]),
                          &v21) >= 0 )
              {
                v16 = v11++;
                v9[v16] = (struct CSettingsWidget *)v21;
              }
              ++v15;
            }
            while ( v15 < (unsigned int)v28 );
            v7 = v29;
          }
          else
          {
            v9 = (struct CSettingsWidget **)v21;
          }
        }
        else
        {
          v8 = -2147024362;
        }
      }
      CIconCache::Clear((CIconCache *)v23);
      v5 = v31;
      v6 = v30;
    }
    CSettingsWidgetFactory::s_FreeAccountSettingMembers((struct tagACCOUNT_SETTING *)pv, (unsigned int)v28);
    v18 = pv;
    pv = 0LL;
    CoTaskMemFree(v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  if ( v8 >= 0 )
  {
    v12 = v24;
LABEL_21:
    *v7 = v9;
    *v6 = v11;
    *v5 = v12;
    v24 = 0LL;
    v26 = 0LL;
    v25 = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
  return (unsigned int)v8;
}
