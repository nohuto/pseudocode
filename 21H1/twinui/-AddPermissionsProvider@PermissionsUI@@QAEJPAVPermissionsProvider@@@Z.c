/*
 * XREFs of ?AddPermissionsProvider@PermissionsUI@@QAEJPAVPermissionsProvider@@@Z @ 0x104002CE
 * Callers:
 *     ?s_LoadPermissionsProvider@PermissionsController@@CGXPAVPermissionsUI@@PAVPermissionsProvider@@@Z @ 0x10401446 (-s_LoadPermissionsProvider@PermissionsController@@CGXPAVPermissionsUI@@PAVPermissionsProvider@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _TlsGetValue@4 @ 0x10127F1B (_TlsGetValue@4.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD69 (-DUI_SetDescendentElementTextAndAccName@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 *     ?AddSettingToPermissions@PermissionsUI@@AAEJPAUISetting@@PAUISettingsProvider@@PAVElement@DirectUI@@@Z @ 0x10400515 (-AddSettingToPermissions@PermissionsUI@@AAEJPAUISetting@@PAUISettingsProvider@@PAVElement@Direct.c)
 *     ?ShowGroupPolicyMessage@PermissionsUI@@QAEJXZ @ 0x10400AE9 (-ShowGroupPolicyMessage@PermissionsUI@@QAEJXZ.c)
 *     ?GetSettingsCollection@PermissionsProvider@@QAEJPAPAUISettingsCollection@@@Z @ 0x1040164D (-GetSettingsCollection@PermissionsProvider@@QAEJPAPAUISettingsCollection@@@Z.c)
 *     ?GetSettingsProvider@PermissionsProvider@@QAEJPAPAUISettingsProvider@@@Z @ 0x104016A7 (-GetSettingsProvider@PermissionsProvider@@QAEJPAPAUISettingsProvider@@@Z.c)
 */

int __userpurge PermissionsUI::AddPermissionsProvider@<eax>(
        PermissionsUI *this@<ecx>,
        const unsigned __int16 *a2@<edi>,
        struct DirectUI::Element **a3)
{
  struct DirectUI::Element **v3; // ebx
  unsigned __int16 v6; // ax
  OLECHAR *Descendent; // eax
  struct DirectUI::Element *v8; // esi
  int SettingsProvider; // edi
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser *v11; // ecx
  const unsigned __int16 *v12; // ecx
  const unsigned __int16 *v13; // ecx
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // eax
  unsigned __int16 v16; // ax
  unsigned int v17; // eax
  PermissionsUI *v18; // ebx
  struct ISettingsCollection *v19; // edi
  PermissionsUI *v20; // ecx
  const unsigned __int16 *v22; // [esp-4h] [ebp-34h]
  HINSTANCE v23; // [esp+0h] [ebp-30h]
  HINSTANCE v24; // [esp+0h] [ebp-30h]
  _BYTE v25[4]; // [esp+8h] [ebp-28h] BYREF
  LPOLESTR lpsz; // [esp+Ch] [ebp-24h] BYREF
  int v27; // [esp+10h] [ebp-20h] BYREF
  struct DirectUI::Element *v28; // [esp+14h] [ebp-1Ch]
  unsigned int v29; // [esp+18h] [ebp-18h] BYREF
  int v30; // [esp+1Ch] [ebp-14h]
  struct ISettingsProvider *v31; // [esp+20h] [ebp-10h] BYREF
  struct ISettingsCollection *v32; // [esp+24h] [ebp-Ch] BYREF
  PermissionsUI *v33; // [esp+28h] [ebp-8h] BYREF
  struct DirectUI::Element *v34; // [esp+2Ch] [ebp-4h] BYREF

  v3 = a3;
  v33 = this;
  if ( !a3 )
    return -2147024809;
  v6 = StrToID(L"ePermissionsSection");
  Descendent = (OLECHAR *)DirectUI::Element::FindDescendent(this, v6);
  v8 = (struct DirectUI::Element *)Descendent;
  lpsz = Descendent;
  if ( !Descendent )
    return -2147467259;
  DirectUI::Element::SetVisible((DirectUI::Element *)Descendent, 1);
  if ( dword_10439B10 == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dword_10439B10)) == 0 )
    v11 = 0;
  else
    v11 = *Value;
  SettingsProvider = DirectUI::DUIXmlParser::CreateElement(v11, L"permission", 0, v8, 0, &v34);
  if ( SettingsProvider >= 0 )
  {
    DUI_SetDescendentElementTextAndAccName(a3[7], v12, a2, v23);
    if ( a3[8] )
    {
      DUI_SetDescendentElementTextAndAccName(a3[8], v13, v22, v24);
    }
    else
    {
      v14 = StrToID(L"ePermissionDescription");
      v15 = DirectUI::Element::FindDescendent(v34, v14);
      if ( v15 )
        DirectUI::Element::SetVisible(v15, 0);
    }
    v31 = 0;
    v32 = 0;
    v29 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
    SettingsProvider = PermissionsProvider::GetSettingsProvider((PermissionsProvider *)a3, &v31);
    if ( SettingsProvider >= 0 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
      SettingsProvider = PermissionsProvider::GetSettingsCollection((PermissionsProvider *)a3, &v32);
      if ( SettingsProvider >= 0 )
        SettingsProvider = (*(int (__thiscall **)(_DWORD, struct ISettingsCollection *, unsigned int *))(*(_DWORD *)v32 + 16))(
                             *(_DWORD *)(*(_DWORD *)v32 + 16),
                             v32,
                             &v29);
    }
    v16 = StrToID(L"ePermissionSettingsSection");
    v28 = DirectUI::Element::FindDescendent(v34, v16);
    v17 = 0;
    v30 = 0;
    if ( SettingsProvider < 0 )
      goto LABEL_27;
    v18 = v33;
    do
    {
      if ( v17 >= v29 )
        break;
      v19 = v32;
      v33 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v33);
      SettingsProvider = (*(int (__thiscall **)(_DWORD, struct ISettingsCollection *, int, PermissionsUI **))(*(_DWORD *)v19 + 20))(
                           *(_DWORD *)(*(_DWORD *)v19 + 20),
                           v19,
                           v30,
                           &v33);
      if ( SettingsProvider >= 0 )
      {
        SettingsProvider = PermissionsUI::AddSettingToPermissions(v20, v33, v31, v28);
        if ( SettingsProvider >= 0
          && (*(int (__thiscall **)(_DWORD, PermissionsUI *, _BYTE *, int *))(*(_DWORD *)v33 + 28))(
               *(_DWORD *)(*(_DWORD *)v33 + 28),
               v33,
               v25,
               &v27) >= 0
          && v27 )
        {
          PermissionsUI::ShowGroupPolicyMessage(v18);
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v33);
      v17 = ++v30;
    }
    while ( SettingsProvider >= 0 );
    v3 = a3;
    if ( SettingsProvider < 0 )
LABEL_27:
      DirectUI::Element::Destroy(v34, 0);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v32);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v31);
    if ( SettingsProvider >= 0 )
    {
      SettingsProvider = DirectUI::Element::Add((DirectUI::Element *)lpsz, v34);
      if ( SettingsProvider >= 0 && StringFromCLSID((const IID *const)(v3 + 3), &lpsz) >= 0 )
        DirectUI::Element::SetID(v34, (const unsigned __int16 *)lpsz);
    }
  }
  return SettingsProvider;
}
