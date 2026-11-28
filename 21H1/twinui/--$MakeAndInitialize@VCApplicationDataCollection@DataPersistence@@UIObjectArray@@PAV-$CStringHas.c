/*
 * XREFs of ??$MakeAndInitialize@VCApplicationDataCollection@DataPersistence@@UIObjectArray@@PAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Details@WRL@Microsoft@@YGJPAPAUIObjectArray@@$$QAPAV?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@@Z @ 0x10229B18
 * Callers:
 *     ?GetAllPerSessionApplicationData@CDataPersistence@DataPersistence@@UAGJPAPAUIObjectArray@@@Z @ 0x1022A830 (-GetAllPerSessionApplicationData@CDataPersistence@DataPersistence@@UAGJPAPAUIObjectArray@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIObjectArray@@@WRL@Microsoft@@QAE@XZ @ 0x100ADF50 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VFtmBase@23@UIObjectArray@@@WRL@Micros.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_aeb6b560087555ef3789fc8b1433a1d4__const___ @ 0x10229891 (CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CApplicationDataCollection,IObjectArray,CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare> *>(
        _DWORD *a1,
        _DWORD **a2)
{
  _DWORD *v4; // eax
  _DWORD *v5; // esi
  int v6; // edi
  int v7; // ecx
  _DWORD *v8; // ecx
  int v10; // [esp-8h] [ebp-18h]
  _DWORD *v11; // [esp+Ch] [ebp-4h] BYREF

  *a1 = 0;
  v4 = operator new(0x2Cu);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>(v4);
  *v5 = &DataPersistence::CApplicationDataCollection::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v5[4] = &DataPersistence::CApplicationDataCollection::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
  v5[7] = 0;
  v5[8] = 0;
  v5[9] = 0;
  v5[10] = 0;
  v10 = v7;
  v8 = *a2;
  v11 = v5;
  CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::Enum__lambda_aeb6b560087555ef3789fc8b1433a1d4__const___(
    v8,
    v10,
    (int)&v11);
  v6 = (*(int (__thiscall **)(_DWORD, _DWORD *, GUID *, _DWORD *))*v5)(
         *(_DWORD *)*v5,
         v5,
         &_GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
         a1);
  (*(void (__thiscall **)(_DWORD, _DWORD *))(*v5 + 8))(*(_DWORD *)(*v5 + 8), v5);
  return v6;
}
