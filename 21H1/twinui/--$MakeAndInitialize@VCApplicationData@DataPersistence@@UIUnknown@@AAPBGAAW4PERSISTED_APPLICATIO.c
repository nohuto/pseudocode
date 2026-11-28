/*
 * XREFs of ??$MakeAndInitialize@VCApplicationData@DataPersistence@@UIUnknown@@AAPBGAAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@AAPBGAAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x10229A9C
 * Callers:
 *     _lambda_aeb6b560087555ef3789fc8b1433a1d4_::operator() @ 0x10132840 (_lambda_aeb6b560087555ef3789fc8b1433a1d4_--operator().c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CApplicationData@DataPersistence@@QAE@XZ @ 0x10229F12 (--0CApplicationData@DataPersistence@@QAE@XZ.c)
 */

int __fastcall Microsoft::WRL::Details::MakeAndInitialize<DataPersistence::CApplicationData,IUnknown,unsigned short const * &,enum PERSISTED_APPLICATION_DATA_FLAGS &>(
        _DWORD *a1,
        unsigned __int16 **a2,
        _DWORD *a3)
{
  DataPersistence::CApplicationData *v5; // eax
  int v6; // ebx
  int v7; // edi
  unsigned __int16 *v9; // [esp-Ch] [ebp-14h]

  *a1 = 0;
  v5 = (DataPersistence::CApplicationData *)operator new(0x2Cu);
  if ( !v5 )
    return -2147024882;
  v7 = DataPersistence::CApplicationData::CApplicationData(v5);
  v9 = *a2;
  *(_DWORD *)(v7 + 40) = *a3;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (_DWORD *)(v7 + 28),
         v9,
         0xFFFFFFFF);
  if ( v6 >= 0 )
    v6 = (**(int (__thiscall ***)(_DWORD, int, GUID *, _DWORD *))v7)(
           **(_DWORD **)v7,
           v7,
           &_GUID_00000000_0000_0000_c000_000000000046,
           a1);
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v6;
}
