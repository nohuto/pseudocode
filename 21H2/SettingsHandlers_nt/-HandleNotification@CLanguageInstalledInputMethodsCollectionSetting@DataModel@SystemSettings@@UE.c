/*
 * XREFs of ?HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x1800E4720
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800357D0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800439C0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180043B3C (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004461C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?CreateInstance@CLangugeInputMethodSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@_NPEAPEAV123@@Z @ 0x1800E3814 (-CreateInstance@CLangugeInputMethodSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDAT.c)
 *     swscanf @ 0x180226398 (swscanf.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18022BD4B (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::HandleNotification(
        SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *this,
        struct SInputMethodNotification *a2)
{
  int v4; // ecx
  unsigned int v5; // r12d
  volatile signed __int32 *v6; // rbx
  int (__fastcall *v7)(volatile signed __int32 *, HSTRING *); // rdi
  const WCHAR *StringRawBuffer; // rax
  volatile signed __int32 *v9; // rcx
  volatile signed __int32 *v10; // rcx
  __int64 v11; // rax
  char v12; // si
  __int64 v13; // r8
  __int64 v14; // rax
  const wchar_t *v15; // rcx
  __int16 v16; // bx
  _WORD *v17; // rax
  int v18; // eax
  volatile signed __int32 *v19; // rbx
  unsigned int v20; // [rsp+30h] [rbp-D0h] BYREF
  volatile signed __int32 *v21; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING string[2]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v23[1952]; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t *Buffer[2]; // [rsp+7F0h] [rbp+6F0h] BYREF
  __m128i si128; // [rsp+800h] [rbp+700h]

  if ( *((SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting **)a2 + 1) != this )
    return;
  v4 = *(_DWORD *)a2;
  if ( ((*(_DWORD *)a2 - 1) & 0xFFFFFFFD) != 0 )
  {
    if ( v4 != 4 )
    {
      if ( v4 == 5 )
      {
        v12 = 0;
        *((_BYTE *)a2 + 4) = 0;
        v20 = 0;
        if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                    *((_QWORD *)this + 30),
                    &v20) >= 0
          && v20 > 1 )
        {
          v14 = *((_QWORD *)a2 + 2);
          if ( *(_BYTE *)(v14 + 1405) )
          {
            si128 = _mm_load_si128((const __m128i *)&_xmm);
            LOWORD(Buffer[0]) = 0;
            std::wstring::assign((char **)Buffer, (_WORD *)(v14 + 888), v13);
            LOWORD(v20) = 0;
            v15 = (const wchar_t *)Buffer;
            if ( si128.m128i_i64[1] >= 8uLL )
              v15 = Buffer[0];
            if ( swscanf(v15, L"%04hX", &v20) == 1 )
              v16 = v20;
            else
              v16 = 0;
            std::wstring::~wstring((char **)Buffer);
            if ( *((_DWORD *)this + 62) > 1u )
              goto LABEL_30;
            v17 = &unk_1802B5FC0;
            do
            {
              if ( *v17 == v16 )
                break;
              ++v17;
            }
            while ( v17 != (_WORD *)&unk_1802B5FD8 );
            if ( v17 != (_WORD *)&unk_1802B5FD8 )
LABEL_30:
              v12 = 1;
            *((_BYTE *)a2 + 4) = v12;
          }
          else
          {
            *((_BYTE *)a2 + 4) = *(_DWORD *)(v14 + 1400) != 1;
          }
        }
      }
      return;
    }
    --*((_DWORD *)this + 62);
    v20 = 0;
    if ( (int)Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                *((_QWORD *)this + 30),
                &v20) < 0 )
      return;
    v5 = 0;
    if ( !v20 )
      return;
    while ( 1 )
    {
      v21 = 0LL;
      if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                  *((_QWORD *)this + 30),
                  v5,
                  &v21) >= 0 )
      {
        string[0] = 0LL;
        v6 = v21;
        v7 = *(int (__fastcall **)(volatile signed __int32 *, HSTRING *))(*(_QWORD *)v21 + 48LL);
        WindowsDeleteString(0LL);
        string[0] = 0LL;
        if ( v7(v6, string) >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string[0], 0LL);
          if ( CompareStringOrdinal((LPCWCH)(*((_QWORD *)a2 + 2) + 888LL), -1, StringRawBuffer, -1, 1) == 2 )
          {
            Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
              *((_QWORD *)this + 30),
              v5,
              0);
            WindowsDeleteString(string[0]);
            string[0] = 0LL;
            v10 = v21;
            if ( v21 )
            {
              v21 = 0LL;
              v11 = *(_QWORD *)v10;
              goto LABEL_41;
            }
            return;
          }
        }
        WindowsDeleteString(string[0]);
      }
      v9 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v9 + 16LL))(v9);
      }
      if ( ++v5 >= v20 )
        return;
    }
  }
  v21 = 0LL;
  memcpy_0(v23, *((const void **)a2 + 2), 0x794uLL);
  v18 = SystemSettings::DataModel::CLangugeInputMethodSetting::CreateInstance(v23, 0, &v21);
  v19 = v21;
  if ( v18 >= 0 )
  {
    if ( *(_BYTE *)(*((_QWORD *)a2 + 2) + 1405LL) )
      ++*((_DWORD *)this + 62);
    if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                *((_QWORD *)this + 30),
                0,
                (__int64)v19,
                1) < 0
      && *(_BYTE *)(*((_QWORD *)a2 + 2) + 1405LL) )
    {
      --*((_DWORD *)this + 62);
    }
  }
  if ( v19 )
  {
    v11 = *(_QWORD *)v19;
    v10 = v19;
LABEL_41:
    (*(void (__fastcall **)(volatile signed __int32 *))(v11 + 16))(v10);
  }
}
