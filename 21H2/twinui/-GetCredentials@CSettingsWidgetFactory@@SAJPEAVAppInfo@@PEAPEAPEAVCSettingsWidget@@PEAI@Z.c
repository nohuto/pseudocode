/*
 * XREFs of ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x18037402C
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x180370140 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18002E0EC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800AFC94 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zz_EventWriteTransfer @ 0x180176838 (McTemplateU0zz_EventWriteTransfer.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x1803731CC (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z @ 0x1803742E4 (-s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z.c)
 *     ?Clear@CIconCache@@QEAAXXZ @ 0x180374504 (-Clear@CIconCache@@QEAAXXZ.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x180375218 (-Initialize@CIconCache@@QEAAJI@Z.c)
 *     ?CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3PEAPEAVCSettingsWidget@@@Z @ 0x1803758A4 (-CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetCredentials(
        struct AppInfo *a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3)
{
  unsigned int *v3; // rsi
  struct CSettingsWidget ***v4; // r15
  bool v6; // zf
  int v7; // ebx
  struct CSettingsWidget **v8; // rdi
  unsigned int v9; // r14d
  __int64 v10; // rcx
  __int64 v11; // rcx
  const wchar_t **v12; // r12
  __int64 v13; // rsi
  void *v14; // rcx
  void *v16; // [rsp+40h] [rbp-29h] BYREF
  __int64 v17; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD Parameter[12]; // [rsp+60h] [rbp-9h] BYREF
  void *v20; // [rsp+D0h] [rbp+67h] BYREF
  struct CSettingsWidget ***v21; // [rsp+D8h] [rbp+6Fh]
  unsigned int *v22; // [rsp+E0h] [rbp+77h]
  LPVOID pv; // [rsp+E8h] [rbp+7Fh] BYREF

  v22 = a3;
  v21 = a2;
  v3 = a3;
  *a2 = 0LL;
  v4 = a2;
  *a3 = 0;
  v6 = *((_DWORD *)a1 + 4) == 1;
  v7 = 0;
  v8 = 0LL;
  v16 = 0LL;
  v9 = 0;
  if ( !v6 )
    goto LABEL_20;
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    Parameter,
    *((const unsigned __int16 **)a1 + 22),
    0xBB8u);
  v10 = *((_QWORD *)a1 + 3);
  v17 = 0LL;
  v7 = CoreQueryWindowService(v10, &IID_IImmersiveAccountsSettings, &GUID_82cfe484_6292_4c11_8260_b36817031c9b, &v17);
  if ( v7 >= 0 )
  {
    pv = 0LL;
    LODWORD(v20) = 0;
    v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *, void **))(*(_QWORD *)v17 + 64LL))(v17, &pv, &v20);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v7 >= 0 )
    {
      v18[0] = 0LL;
      v18[1] = 0LL;
      v7 = CIconCache::Initialize((CIconCache *)v18, (unsigned int)v20);
      if ( v7 >= 0 )
      {
        if ( is_mul_ok((unsigned int)v20, 8uLL) )
        {
          v7 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v20, 1, 8LL * (unsigned int)v20, &v16);
          if ( v7 >= 0 && (v12 = (const wchar_t **)pv, v13 = 0LL, (_DWORD)v20) )
          {
            v8 = (struct CSettingsWidget **)v16;
            do
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0zz_EventWriteTransfer(
                  v11,
                  &Accounts_GetCredentialCommands_Info,
                  v12[5 * v13],
                  v12[5 * v13 + 2]);
              if ( (int)CAccountItemWidget::CreateCredential(
                          a1,
                          v18,
                          (unsigned int)v13,
                          LODWORD(v12[5 * v13 + 4]),
                          v12[5 * v13],
                          v12[5 * v13 + 2],
                          &v16) >= 0 )
              {
                v11 = v9++;
                v8[v11] = (struct CSettingsWidget *)v16;
              }
              v13 = (unsigned int)(v13 + 1);
            }
            while ( (unsigned int)v13 < (unsigned int)v20 );
            v4 = v21;
          }
          else
          {
            v8 = (struct CSettingsWidget **)v16;
          }
        }
        else
        {
          v7 = -2147024362;
        }
      }
      CIconCache::Clear((CIconCache *)v18);
      v3 = v22;
    }
    CSettingsWidgetFactory::s_FreeAccountSettingMembers((struct tagACCOUNT_SETTING *)pv, (unsigned int)v20);
    v14 = pv;
    pv = 0LL;
    CoTaskMemFree(v14);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  if ( v7 >= 0 )
  {
LABEL_20:
    *v4 = v8;
    *v3 = v9;
  }
  return (unsigned int)v7;
}
