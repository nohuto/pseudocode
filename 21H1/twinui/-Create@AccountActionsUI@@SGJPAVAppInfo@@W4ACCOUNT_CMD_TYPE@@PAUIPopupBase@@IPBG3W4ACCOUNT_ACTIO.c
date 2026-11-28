/*
 * XREFs of ?Create@AccountActionsUI@@SGJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupBase@@IPBG3W4ACCOUNT_ACTION@@PAPAV1@@Z @ 0x103634AC
 * Callers:
 *     ?OnEvent@AccountsSettingsButton@@UAEXPAUEvent@DirectUI@@@Z @ 0x103615D0 (-OnEvent@AccountsSettingsButton@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPAUHINSTANCE__@@HZZ @ 0x101AA19D (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     CreateSettingsPopup @ 0x10360C56 (CreateSettingsPopup.c)
 *     ??$HNewAndZero@VAccountActionsUI@@@DirectUI@@YGPAVAccountActionsUI@@XZ @ 0x1036321B (--$HNewAndZero@VAccountActionsUI@@@DirectUI@@YGPAVAccountActionsUI@@XZ.c)
 *     ?Initialize@AccountActionsUI@@IAEJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupWindow@@IPBG3W4ACCOUNT_ACTION@@@Z @ 0x103635C9 (-Initialize@AccountActionsUI@@IAEJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupWindow@@IPBG3W4ACCOUN.c)
 */

int __fastcall AccountActionsUI::Create(int a1, int a2, int a3, int a4, int a5, int a6, int a7, DirectUI::Element **a8)
{
  int v8; // ebx
  AccountActionsUI *v9; // eax
  DirectUI::Element *v10; // edi
  int v11; // esi
  int v13[3]; // [esp+8h] [ebp-18h] BYREF
  int v14; // [esp+14h] [ebp-Ch]
  int v15; // [esp+18h] [ebp-8h]
  int v16; // [esp+1Ch] [ebp-4h] BYREF

  v15 = a2;
  v14 = a1;
  *a8 = 0;
  if ( !a1 )
    return -2147024809;
  memset(v13, 0, sizeof(v13));
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
         (int)v13,
         (HMODULE)&_ImageBase,
         0x2CBCu);
  if ( v8 >= 0 )
  {
    v16 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
    if ( CreateSettingsPopup(v13[0], a3, &v16) >= 0 )
    {
      v9 = DirectUI::HNewAndZero<AccountActionsUI>();
      v10 = v9;
      if ( v9 )
      {
        if ( (v11 = v16, v15 = AccountActionsUI::Initialize(v9, v14, v15, v16, a4, a5, a6, a7), v15 >= 0)
          && (v15 = (*(int (__thiscall **)(_DWORD, int, DirectUI::Element *))(*(_DWORD *)v11 + 172))(
                      *(_DWORD *)(*(_DWORD *)v11 + 172),
                      v11,
                      v10),
              v15 >= 0)
          || (DirectUI::Element::Destroy(v10, 0), v15 >= 0) )
        {
          *a8 = v10;
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v13);
  return v8;
}
