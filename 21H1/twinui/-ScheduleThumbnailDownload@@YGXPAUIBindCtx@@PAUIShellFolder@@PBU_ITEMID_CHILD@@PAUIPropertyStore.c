/*
 * XREFs of ?ScheduleThumbnailDownload@@YGXPAUIBindCtx@@PAUIShellFolder@@PBU_ITEMID_CHILD@@PAUIPropertyStore@@@Z @ 0x10304EFB
 * Callers:
 *     ?_ParseAsContact@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z @ 0x10305ADE (-_ParseAsContact@CAppInstanceFolder@@AAEJPBGPAUIBindCtx@@PAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YGJPAPAVCMarshalStream@CMarshaledInterface@@ABU_GUID@@AAPAUIUnknown@@AAW4MARSHAL_KIND@@@Z @ 0x100A567D (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@ABU_GUID@@AAPAUIUnknown@@AAW4MARSH.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x100AAC2A (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?Release@?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@UAGKXZ @ 0x100AB410 (-Release@-$CRefCountedObject@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wi.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$CreateRefCountedObj@V?$CAutoHandle@PAX@@$$V@@YG?AV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PAX@@@@@WRL@Microsoft@@XZ @ 0x1030204D (--$CreateRefCountedObj@V-$CAutoHandle@PAX@@$$V@@YG-AV-$ComPtr@V-$CRefCountedObject@V-$CAutoHandl.c)
 *     ??$GetString@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagpropertykey@@PAPAG@Z @ 0x103020CE (--$GetString@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QBEJU_tagproper.c)
 *     ??$QueueTask@V_lambda_c12f8380709606d643515b7b8316f97d_@@@ComTaskPool@Internal@Windows@@SGJW4TaskApartment@12@$$QAV_lambda_c12f8380709606d643515b7b8316f97d_@@@Z @ 0x10302345 (--$QueueTask@V_lambda_c12f8380709606d643515b7b8316f97d_@@@ComTaskPool@Internal@Windows@@SGJW4Tas.c)
 *     ??0_lambda_c12f8380709606d643515b7b8316f97d_@@QAE@ABV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@ABVCMarshaledInterface@@ABV?$ComPtr@V?$CRefCountedObject@V?$CAutoHandle@PAX@@@@@23@@Z @ 0x10302422 (--0_lambda_c12f8380709606d643515b7b8316f97d_@@QAE@ABV-$ComPtr@V-$CRefCountedObject@V-$NativeStri.c)
 *     ?_GetSyncEventForDownload@@YGJPAUIShellItem@@ABU_tagpropertykey@@PBG_NPAPAX@Z @ 0x103D7555 (-_GetSyncEventForDownload@@YGJPAUIShellItem@@ABU_tagpropertykey@@PBG_NPAPAX@Z.c)
 */

void __userpurge ScheduleThumbnailDownload(
        IShellFolder *a1@<edx>,
        int a2@<ecx>,
        LPCITEMIDLIST pidl,
        struct IShellFolder *a4,
        const struct _ITEMID_CHILD *a5,
        struct IPropertyStore *a6)
{
  int *v8; // ebx
  int v9; // ebx
  int v10; // edi
  int *v11; // eax
  int v12; // ecx
  int v13; // ecx
  volatile signed __int32 *v14; // ecx
  volatile signed __int32 v15; // eax
  signed __int32 (__stdcall *v16)(volatile signed __int32 *); // esi
  volatile signed __int32 v17; // eax
  signed __int32 (__stdcall *v18)(volatile signed __int32 *); // esi
  int v19; // eax
  int v20[5]; // [esp-18h] [ebp-68h] BYREF
  volatile signed __int32 *v21; // [esp-4h] [ebp-54h]
  bool v22; // [esp+0h] [ebp-50h]
  void **v23; // [esp+4h] [ebp-4Ch]
  volatile signed __int32 *v24; // [esp+10h] [ebp-40h] BYREF
  int v25; // [esp+14h] [ebp-3Ch] BYREF
  int v26; // [esp+18h] [ebp-38h]
  HANDLE *v27; // [esp+1Ch] [ebp-34h]
  int v28; // [esp+20h] [ebp-30h] BYREF
  int v29; // [esp+24h] [ebp-2Ch] BYREF
  int v30; // [esp+28h] [ebp-28h] BYREF
  int v31; // [esp+2Ch] [ebp-24h]
  int v32; // [esp+30h] [ebp-20h] BYREF
  struct IShellFolder *v33; // [esp+34h] [ebp-1Ch] BYREF
  int v34; // [esp+38h] [ebp-18h] BYREF
  void *ppvItem; // [esp+3Ch] [ebp-14h] BYREF
  int v36[3]; // [esp+40h] [ebp-10h] BYREF
  int v37; // [esp+4Ch] [ebp-4h]

  v34 = 0;
  v37 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v34);
  if ( (*(int (__thiscall **)(_DWORD, int, const wchar_t *, int *))(*(_DWORD *)a2 + 40))(
         *(_DWORD *)(*(_DWORD *)a2 + 40),
         a2,
         L"ApplicationFileThumbnail",
         &v34) >= 0 )
  {
    ppvItem = 0;
    LOBYTE(v37) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvItem);
    if ( SHCreateItemWithParent(0, a1, pidl, &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem) >= 0 )
    {
      CreateRefCountedObj<CAutoHandle<void *>,>(&v30);
      LOBYTE(v37) = 2;
      v8 = (int *)v30;
      v31 = v30;
      if ( v30 )
      {
        v27 = (HANDLE *)(v30 + 4);
        if ( _GetSyncEventForDownload(
               (struct IShellItem *)&stru_10047CA0,
               (const struct _tagpropertykey *)1,
               (const unsigned __int16 *)(v30 + 4),
               v22,
               v23) >= 0 )
        {
          CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v32);
          LOBYTE(v37) = 3;
          v9 = v32;
          if ( !v32 )
            goto LABEL_17;
          v33 = a4;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)&v33);
          LOBYTE(v37) = 4;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v9 + 4);
          *(_DWORD *)(v9 + 8) = -1;
          *(_DWORD *)(v9 + 12) = -1;
          qmemcpy(v20, &PKEY_ImageParsingName, sizeof(v20));
          v10 = wil::PropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(
                  (int *)&v33,
                  v20[0],
                  v20[1],
                  v20[2],
                  v20[3],
                  v20[4],
                  (unsigned __int16 **)(v9 + 4));
          if ( v10 >= 0 )
          {
            v36[0] = 0;
            LOBYTE(v37) = 6;
            v29 = 1;
            v28 = v34;
            Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v36);
            v10 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                    v36,
                    (int)&_GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
                    &v28,
                    &v29);
            if ( v10 >= 0 )
            {
              v11 = _lambda_c12f8380709606d643515b7b8316f97d_::_lambda_c12f8380709606d643515b7b8316f97d_(
                      (int *)&v24,
                      &v32,
                      v36,
                      &v30);
              LOBYTE(v37) = 7;
              v10 = Windows::Internal::ComTaskPool::QueueTask<_lambda_c12f8380709606d643515b7b8316f97d_>(v12, (int)v11);
              LOBYTE(v37) = 8;
              v13 = v26;
              if ( v26 )
              {
                v26 = 0;
                (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
              }
              LOBYTE(v37) = 9;
              Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v25);
              LOBYTE(v37) = 8;
              v14 = v24;
              if ( v24 )
              {
                v24 = 0;
                v15 = *v14;
                v21 = v14;
                v16 = *(signed __int32 (__stdcall **)(volatile signed __int32 *))(v15 + 8);
                if ( v16 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
                  CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v21);
                else
                  ((void (__thiscall *)(_DWORD, volatile signed __int32 *))v16)(*(_DWORD *)(v15 + 8), v21);
              }
              LOBYTE(v37) = 6;
            }
            LOBYTE(v37) = 10;
            Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(v36);
            LOBYTE(v37) = 4;
          }
          LOBYTE(v37) = 3;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v33);
          if ( v10 < 0 )
LABEL_17:
            SetEvent(*v27);
          LOBYTE(v37) = 2;
          if ( v9 )
          {
            v17 = *(_DWORD *)v9;
            v32 = 0;
            v21 = (volatile signed __int32 *)v9;
            v18 = *(signed __int32 (__stdcall **)(volatile signed __int32 *))(v17 + 8);
            if ( v18 == CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release )
              CRefCountedObject<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::Release(v21);
            else
              ((void (__thiscall *)(_DWORD, volatile signed __int32 *))v18)(*(_DWORD *)(v17 + 8), v21);
          }
          v8 = (int *)v31;
        }
      }
      LOBYTE(v37) = 1;
      if ( v8 )
      {
        v19 = *v8;
        v30 = 0;
        (*(void (__thiscall **)(_DWORD, int *))(v19 + 8))(*(_DWORD *)(v19 + 8), v8);
      }
    }
    LOBYTE(v37) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvItem);
  }
  v37 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v34);
}
