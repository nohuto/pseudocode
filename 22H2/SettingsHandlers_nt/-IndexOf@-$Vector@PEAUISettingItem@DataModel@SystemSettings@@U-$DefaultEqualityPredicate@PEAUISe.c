/*
 * XREFs of ?IndexOf@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAUISettingItem@DataModel@SystemSettings@@PEAIPEAE@Z @ 0x1800418E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV?$GitStorageType@UIInspectable@@@detail@1@@Z @ 0x18003A4D8 (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAV-$GitStorageType@UIInspectable.c)
 *     ?IndexOfInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJPEAV?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@IPEAUISettingItem@DataModel@SystemSettings@@PEAIPEAE@Z @ 0x1800416D8 (-IndexOfInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295F0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::IndexOf(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __m128i *),
        unsigned int *a3,
        _BYTE *a4)
{
  unsigned int *v5; // r12
  __m128i *v7; // rdi
  __int64 v8; // rbp
  _DWORD *v9; // rbx
  RTL_SRWLOCK *v10; // r14
  int v11; // esi
  __int64 v12; // rcx
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // rax
  __m128i *v15; // rax
  unsigned int v16; // r12d
  __int8 v17; // al
  __int64 v18; // rbx
  __m128i v20; // [rsp+30h] [rbp-58h]
  _DWORD *v21; // [rsp+90h] [rbp+8h]
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __m128i *); // [rsp+98h] [rbp+10h]

  v22 = a2;
  v5 = a3;
  *a3 = 0;
  *a4 = 0;
  v7 = 0LL;
  v8 = 0LL;
  v9 = (_DWORD *)(a1 + 120);
  v21 = (_DWORD *)(a1 + 120);
  v10 = (RTL_SRWLOCK *)(a1 + 128);
  if ( *(_DWORD *)(a1 + 120) == 1 )
  {
    if ( SLODWORD(v10->Ptr) >= 0 )
      ++LODWORD(v10->Ptr);
  }
  else
  {
    AcquireSRWLockShared((PSRWLOCK)(a1 + 128));
    a2 = v22;
  }
  v11 = 0;
  if ( *(_DWORD *)(a1 + 96) )
  {
    v13 = *(unsigned int *)(a1 + 88);
    v14 = 16 * v13;
    if ( !is_mul_ok(v13, 0x10uLL) )
      v14 = -1LL;
    v15 = (__m128i *)operator new[](v14, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v15;
    if ( v15 )
    {
      for ( ; v13; --v13 )
      {
        v15->m128i_i64[0] = 0LL;
        v15->m128i_i8[8] = 0;
        ++v15;
      }
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v16 = 0;
      if ( *(_DWORD *)(a1 + 88) )
      {
        v11 = 0;
        do
        {
          v20 = *(__m128i *)(*(_QWORD *)(a1 + 104) + 16LL * v16);
          v17 = _mm_cvtsi128_si32(_mm_srli_si128(v20, 8));
          v7[v16].m128i_i8[8] = v17;
          if ( v17 )
          {
            v7[v16].m128i_i64[0] = v20.m128i_i64[0];
            _InterlockedIncrement((volatile signed __int32 *)v20.m128i_i64[0]);
          }
          else
          {
            v12 = v20.m128i_i64[0];
            v7[v16].m128i_i64[0] = v20.m128i_i64[0];
            if ( v20.m128i_i64[0] )
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20.m128i_i64[0] + 8LL))(v20.m128i_i64[0]);
          }
          v8 = (unsigned int)(v8 + 1);
          ++v16;
        }
        while ( v16 < *(_DWORD *)(a1 + 88) );
        v9 = v21;
      }
    }
    else
    {
      v11 = -2147024882;
    }
    v5 = a3;
  }
  else
  {
    v11 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::IndexOfInternal(
            -1LL,
            *(__m128i **)(a1 + 104),
            *(_DWORD *)(a1 + 88),
            a2,
            v5,
            a4);
  }
  if ( v9 )
  {
    if ( *v9 == 1 )
      --LODWORD(v10->Ptr);
    else
      ReleaseSRWLockShared(v10);
  }
  if ( v11 >= 0 )
  {
    if ( !(_DWORD)v8 )
      goto LABEL_35;
    v11 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::IndexOfInternal(
            v12,
            v7,
            v8,
            v22,
            v5,
            a4);
  }
  if ( (_DWORD)v8 )
  {
    v18 = (__int64)v7;
    do
    {
      XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(v18);
      v18 += 16LL;
      --v8;
    }
    while ( v8 );
  }
LABEL_35:
  operator delete(v7);
  return (unsigned int)v11;
}
