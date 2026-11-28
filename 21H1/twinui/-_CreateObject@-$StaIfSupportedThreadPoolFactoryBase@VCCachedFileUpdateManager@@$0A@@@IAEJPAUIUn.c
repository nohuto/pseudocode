/*
 * XREFs of ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IAEJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1032D1EC
 * Callers:
 *     ?ActivateInstance@?$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNil@Details@WRL@Microsoft@@@@UAGJPAPAUIInspectable@@@Z @ 0x1032AEE0 (-ActivateInstance@-$StaIfSupportedThreadPoolActivationFactory@VCCachedFileUpdateManager@@$0A@VNi.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z @ 0x100A55B8 (-_Unmarshal@CMarshaledInterface@@AAEJABU_GUID@@PAPAX_N@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$QueueTask@V_lambda_971605dda311f0c850cfb8b052242987_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@W4TaskOptions@12@K$$QAV_lambda_971605dda311f0c850cfb8b052242987_@@@Z @ 0x103297BD (--$QueueTask@V_lambda_971605dda311f0c850cfb8b052242987_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 *     ?GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z @ 0x103E2BAE (-GetCallingProcessId@CallerIdentity@@YGJW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PAK@Z.c)
 */

int __thiscall StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::_CreateObject(
        void *this,
        int a2,
        int a3,
        void **a4)
{
  int CallingProcessId; // eax
  int UniqueContext; // ecx
  int v7; // esi
  _DWORD v9[3]; // [esp+10h] [ebp-20h] BYREF
  int v10; // [esp+1Ch] [ebp-14h] BYREF
  CMarshaledInterface::CMarshalStream *v11[3]; // [esp+20h] [ebp-10h] BYREF
  int v12; // [esp+2Ch] [ebp-4h]

  *a4 = 0;
  CallingProcessId = CallerIdentity::GetCallingProcessId(1, &v10);
  UniqueContext = v10 | 0x40000000;
  if ( CallingProcessId < 0 )
    UniqueContext = SHTaskPoolGetUniqueContext();
  v10 = 0;
  v11[0] = 0;
  v12 = 1;
  v9[1] = v11;
  v9[2] = &v10;
  v9[0] = this;
  v7 = Windows::Internal::ComTaskPool::QueueTask<_lambda_971605dda311f0c850cfb8b052242987_>(
         UniqueContext,
         33,
         UniqueContext,
         v9);
  if ( v7 >= 0 )
  {
    v7 = v10;
    if ( v10 >= 0 )
      v7 = CMarshaledInterface::_Unmarshal(v11, &_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a4, 0);
  }
  v12 = 2;
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((int *)v11);
  return v7;
}
