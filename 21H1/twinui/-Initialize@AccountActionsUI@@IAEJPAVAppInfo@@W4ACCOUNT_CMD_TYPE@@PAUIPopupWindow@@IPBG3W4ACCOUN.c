/*
 * XREFs of ?Initialize@AccountActionsUI@@IAEJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupWindow@@IPBG3W4ACCOUNT_ACTION@@@Z @ 0x103635C9
 * Callers:
 *     ?Create@AccountActionsUI@@SGJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupBase@@IPBG3W4ACCOUNT_ACTION@@PAPAV1@@Z @ 0x103634AC (-Create@AccountActionsUI@@SGJPAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PAUIPopupBase@@IPBG3W4ACCOUNT_ACTIO.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z @ 0x100C5FC2 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QAEAAV012@PAUIExtensionListItem@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 *     ?GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x10238A12 (-GetColor@CImmersiveColor@@SGKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QAEAAV012@PAVAppInfo@@@Z @ 0x1035EF9E (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QAEAAV012@PAVAppInfo@@@Z.c)
 *     ?_EnableActionButtons@AccountActionsUI@@AAEJW4ACCOUNT_ACTION@@@Z @ 0x10363C15 (-_EnableActionButtons@AccountActionsUI@@AAEJW4ACCOUNT_ACTION@@@Z.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_AccountActionsDUIResourceManager@@3VCDUIResourceManager@@A@@IAEJXZ @ 0x10363CAF (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_AccountActionsDUIResourceManage.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD69 (-DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 */

int __userpurge AccountActionsUI::Initialize@<eax>(
        int a1@<ecx>,
        const unsigned __int16 *a2@<ebx>,
        volatile signed __int32 *a3,
        int a4,
        int *a5,
        int a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        int a9)
{
  int result; // eax
  int v11; // esi
  int Color; // eax
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser *v14; // ecx
  const unsigned __int16 *v15; // ecx
  const unsigned __int16 *v16; // ecx
  const unsigned __int16 *v17; // [esp-4h] [ebp-10h]
  HINSTANCE v18; // [esp+0h] [ebp-Ch]
  HINSTANCE v19; // [esp+0h] [ebp-Ch]
  struct DirectUI::Element *v20; // [esp+8h] [ebp-4h] BYREF

  if ( !a3 || !a5 )
    return -2147024809;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (_DWORD *)(a1 + 152),
             a7,
             0xFFFFFFFF);
  if ( result >= 0 )
  {
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (_DWORD *)(a1 + 164),
               a8,
               0xFFFFFFFF);
    if ( result >= 0 )
    {
      *(_DWORD *)(a1 + 184) = a6;
      *(_DWORD *)(a1 + 148) = a4;
      Microsoft::WRL::ComPtr<AppInfo>::operator=((AppInfo **)(a1 + 176), a3);
      Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((int *)(a1 + 180), (int)a5);
      v11 = *a5;
      Color = CImmersiveColor::GetColor((void *)0x159);
      result = (*(int (__thiscall **)(_DWORD, int *, int))(v11 + 100))(*(_DWORD *)(v11 + 100), a5, Color);
      if ( result >= 0 )
      {
        result = CThreadAffineObjectWithDUIResource<&CDUIResourceManager g_AccountActionsDUIResourceManager>::_EnsureInitializedDUI(a1 + 136);
        if ( result >= 0 )
        {
          result = RegisterPVLBehaviorFactory();
          if ( result >= 0 )
          {
            result = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, 0, 0);
            if ( result >= 0 )
            {
              if ( dword_10439A40 == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dword_10439A40)) == 0 )
                v14 = 0;
              else
                v14 = *Value;
              if ( v14 )
              {
                result = DirectUI::DUIXmlParser::CreateElement(v14, L"main", (struct DirectUI::Element *)a1, 0, 0, &v20);
                if ( result >= 0 )
                {
                  DUI_SetDescendentElementTextAndAccName((struct DirectUI::Element *)a7, v15, a2, v18);
                  if ( a8 )
                  {
                    if ( *a8 )
                      DUI_SetDescendentElementTextAndAccName((struct DirectUI::Element *)a8, v16, v17, v19);
                  }
                  return AccountActionsUI::_EnableActionButtons(a1, a9);
                }
              }
              else
              {
                return -2147467259;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
