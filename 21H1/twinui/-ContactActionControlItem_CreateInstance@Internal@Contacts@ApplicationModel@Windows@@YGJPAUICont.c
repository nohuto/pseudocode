/*
 * XREFs of ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContact2@234@PAUHSTRING__@@1PAPAUIContactActionControlItem@1234@@Z @ 0x10220811
 * Callers:
 *     ?ExecuteActionOnContactFromSource@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAGJPAU?$IVectorView@PAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PAUHSTRING__@@1_K2W4ActivationSource@2345@@Z @ 0x10218B60 (-ExecuteActionOnContactFromSource@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AAPAUIContact2@345@AAPAUHSTRING__@@AAPAU8@AAPAUIContactAddress@345@AAPAUIShellItem@@AAPAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YGJPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AAPAUIContact2@567@AAPAUHSTRING__@@2AAPAUIContactAddress@567@AAPAUIShellItem@@AAPAUIContactPreferenceManager@4567@@Z @ 0x1021F33B (--$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContact.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4ControlType@1234@PAUIContact2@234@PAUHSTRING__@@2222PAUIShellItem@@PAUIContactPreferenceManager@1234@PAPAUIContactActionControlItem@1234@@Z @ 0x10220A83 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YGJW4Contro.c)
 *     ?DeserializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PAPAU5@@Z @ 0x10228606 (-DeserializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@.c)
 *     ?DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PAPAUIContactAddress@234@@Z @ 0x10228673 (-DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PA.c)
 *     ?DeserializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PAPAU5@1@Z @ 0x1022896C (-DeserializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__.c)
 */

int __userpurge Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance@<eax>(
        HSTRING a1@<edx>,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2@<ecx>,
        Windows::ApplicationModel::Contacts::Internal *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a4,
        HSTRING a5,
        HSTRING a6,
        struct Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem **a7)
{
  const WCHAR *StringRawBuffer; // ecx
  int v8; // esi
  char v9; // al
  struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *v10; // ebx
  int v11; // edi
  int v12; // esi
  HSTRING v13; // edi
  HSTRING v14; // ebx
  int v15; // esi
  int Instance; // eax
  Windows::ApplicationModel::Contacts::Internal *v18; // [esp+0h] [ebp-98h]
  HSTRING *v19; // [esp+4h] [ebp-94h]
  HSTRING *v20; // [esp+8h] [ebp-90h]
  const WCHAR *v21; // [esp+10h] [ebp-88h]
  struct Windows::ApplicationModel::Contacts::IContact2 *v22; // [esp+14h] [ebp-84h] BYREF
  HSTRING v23; // [esp+18h] [ebp-80h] BYREF
  HSTRING v24; // [esp+1Ch] [ebp-7Ch] BYREF
  struct Windows::ApplicationModel::Contacts::IContactAddress *v25; // [esp+20h] [ebp-78h] BYREF
  struct IShellItem *v26; // [esp+24h] [ebp-74h] BYREF
  UINT32 length; // [esp+28h] [ebp-70h] BYREF
  struct Windows::ApplicationModel::Contacts::IContact2 *v28; // [esp+2Ch] [ebp-6Ch]
  HSTRING v29; // [esp+30h] [ebp-68h]
  _DWORD *v30; // [esp+34h] [ebp-64h]
  Windows::ApplicationModel::Contacts::Internal *v31; // [esp+38h] [ebp-60h]
  HSTRING v32; // [esp+3Ch] [ebp-5Ch]
  struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *v33; // [esp+40h] [ebp-58h] BYREF
  HSTRING string; // [esp+44h] [ebp-54h] BYREF
  char v35; // [esp+4Bh] [ebp-4Dh]
  HSTRING_HEADER hstringHeader; // [esp+4Ch] [ebp-4Ch] BYREF
  int v37; // [esp+60h] [ebp-38h]
  HSTRING_HEADER v38; // [esp+64h] [ebp-34h] BYREF
  int v39; // [esp+78h] [ebp-20h]
  HSTRING_HEADER v40; // [esp+7Ch] [ebp-1Ch] BYREF
  HSTRING v41; // [esp+90h] [ebp-8h]

  v31 = this;
  v30 = a4;
  v29 = a1;
  v28 = a2;
  StringRawBuffer = WindowsGetStringRawBuffer(a1, &length);
  v8 = -2147024809;
  v9 = 0;
  v21 = StringRawBuffer;
  v10 = 0;
  v33 = 0;
  while ( !v9 )
  {
    if ( CompareStringOrdinal(StringRawBuffer, length, *(LPCWCH *)((char *)&off_10024C78 + (_DWORD)v10), -1, 1) != 2 )
    {
      v9 = 0;
      goto LABEL_20;
    }
    v11 = *(int *)((char *)&dword_10024C7C + (_DWORD)v10);
    v9 = 1;
    v35 = 1;
    if ( v11 >= 0 )
    {
      if ( v11 <= 1 )
        goto LABEL_9;
      if ( v11 == 2 )
      {
        WindowsDeleteString(0);
        v32 = 0;
        v8 = Windows::ApplicationModel::Contacts::Internal::DeserializeEmailActivationContext(v18, (HSTRING)v19, v20);
        if ( v8 >= 0 )
        {
          v41 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v40, &pszDefault, 1u, 0);
          v13 = v41;
          v14 = v32;
          v39 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v38, &pszDefault, 1u, 0);
          v15 = v39;
          v37 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
          Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                       2,
                       v28,
                       v37,
                       v29,
                       v15,
                       v14,
                       v13,
                       0,
                       0,
                       v30);
          v10 = v33;
          v8 = Instance;
        }
        WindowsDeleteString(v32);
        goto LABEL_18;
      }
      if ( v11 == 3 )
      {
        string = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&string);
        v8 = Windows::ApplicationModel::Contacts::Internal::DeserializeMapActivationContext(
               v18,
               (HSTRING)v19,
               (struct Windows::ApplicationModel::Contacts::IContactAddress **)v20);
        if ( v8 >= 0 )
        {
          v41 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v40, &pszDefault, 1u, 0);
          v33 = 0;
          v26 = 0;
          v25 = (struct Windows::ApplicationModel::Contacts::IContactAddress *)string;
          v24 = v29;
          v23 = v41;
          v22 = v28;
          v8 = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,Windows::ApplicationModel::Contacts::IContactAddress * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
                 v30,
                 &v22,
                 &v23,
                 &v24,
                 &v25,
                 &v26,
                 &v33);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&string);
        goto LABEL_18;
      }
      if ( v11 <= 5 )
      {
LABEL_9:
        WindowsDeleteString(0);
        string = 0;
        WindowsDeleteString(0);
        v33 = 0;
        v8 = Windows::ApplicationModel::Contacts::Internal::DeserializeServiceActivationContext(
               (Windows::ApplicationModel::Contacts::Internal *)&string,
               (HSTRING)v18,
               v19,
               v20);
        if ( v8 >= 0 )
        {
          v37 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
          v12 = v37;
          v39 = 0;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v38, &pszDefault, 1u, 0);
          v8 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 v11,
                 v28,
                 v39,
                 v29,
                 v12,
                 v33,
                 string,
                 0,
                 0,
                 v30);
        }
        WindowsDeleteString(string);
        WindowsDeleteString((HSTRING)v33);
LABEL_18:
        v9 = v35;
      }
    }
LABEL_20:
    StringRawBuffer = v21;
    v10 = (struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *)((char *)v10 + 12);
    v33 = v10;
    if ( (unsigned int)v10 >= 0x48 )
      return v8;
  }
  return v8;
}
