/*
 * XREFs of ?Initialize@CAccountItemWidget@@IAEJPAVAppInfo@@PAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x10366D2A
 * Callers:
 *     ?CreateAccount@CAccountItemWidget@@SGJPAVAppInfo@@PAVCIconCache@@IPBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PAPAVCSettingsWidget@@@Z @ 0x10366B98 (-CreateAccount@CAccountItemWidget@@SGJPAVAppInfo@@PAVCIconCache@@IPBG22W4tagACCOUNTSTATE@@W4ACCO.c)
 *     ?CreateAccountProvider@CAccountItemWidget@@SGJPAVAppInfo@@PAVCIconCache@@IPBG2PAPAVCSettingsWidget@@@Z @ 0x10366C20 (-CreateAccountProvider@CAccountItemWidget@@SGJPAVAppInfo@@PAVCIconCache@@IPBG2PAPAVCSettingsWidg.c)
 *     ?CreateCredential@CAccountItemWidget@@SGJPAVAppInfo@@PAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PBG3PAPAVCSettingsWidget@@@Z @ 0x10366CA4 (-CreateCredential@CAccountItemWidget@@SGJPAVAppInfo@@PAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PBG3PAP.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     CAccountWidget::Initialize__lambda_7910b3cf3c09dc7cded3701c9fcf59ed___ @ 0x10366A0B (CAccountWidget--Initialize__lambda_7910b3cf3c09dc7cded3701c9fcf59ed___.c)
 */

int __thiscall CAccountItemWidget::Initialize(
        void *this,
        int *a2,
        CIconCache *a3,
        int a4,
        int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        int a9,
        int a10)
{
  const wchar_t *v10; // eax
  int v11; // esi
  unsigned __int16 *v13[3]; // [esp+1Ch] [ebp-10h] BYREF
  void *v14; // [esp+28h] [ebp-4h]

  v14 = this;
  memset(v13, 0, sizeof(v13));
  if ( a4 )
  {
    v10 = L"eApplicationAccountButton";
    if ( a4 != 1 )
      v10 = L"eApplicationCredentialButton";
  }
  else
  {
    v10 = L"eApplicationAccountProviderButton";
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    (int)v13,
    (int)L"%s%u",
    v10,
    a5 + 1);
  v11 = CAccountWidget::Initialize__lambda_7910b3cf3c09dc7cded3701c9fcf59ed___(
          v14,
          a3,
          a5,
          (struct AppInfo *)a2,
          a4,
          v13[0],
          a6,
          a7,
          a8,
          a9,
          a10,
          a2[3],
          a5,
          a4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v13);
  return v11;
}
