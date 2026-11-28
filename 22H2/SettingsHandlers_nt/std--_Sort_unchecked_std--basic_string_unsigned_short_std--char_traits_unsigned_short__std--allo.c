/*
 * XREFs of std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C797C
 * Callers:
 *     ?QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ @ 0x1800C403C (-QueryVoicePackages@AddVoicesSingleton@Speech@SystemSettings@@AEAAJXZ.c)
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C797C (std--_Sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180044A74 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C797C (std--_Sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 *     std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C8660 (std--_Partition_by_median_guess_unchecked_std--basic_string_unsigned_short_std--char_traits_unsi.c)
 *     std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C8A98 (std--_Insertion_sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CA4E4 (std--_Pop_heap_hole_by_index_std--basic_string_unsigned_short_std--char_traits_unsigned_short__s.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char v4; // bl
  __int64 v5; // rsi
  __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 v8; // rax
  __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // r9
  __int64 v12; // r14
  __int64 v13; // r15
  __int64 v14; // rbp
  int v15; // [rsp+20h] [rbp-78h]
  __int128 v16; // [rsp+30h] [rbp-68h] BYREF
  __int128 v17; // [rsp+40h] [rbp-58h]

  v4 = a4;
  v5 = a3;
  v6 = a2;
  v7 = a1;
  v8 = (a2 - a1) >> 5;
  if ( v8 <= 32 )
    goto LABEL_15;
  do
  {
    if ( v5 <= 0 )
      break;
    LOBYTE(a4) = v4;
    std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
      &v16,
      v7,
      v6,
      a4);
    v5 = (v5 >> 2) + (v5 >> 1);
    v9 = *((_QWORD *)&v16 + 1);
    v10 = v16;
    LOBYTE(v11) = v4;
    if ( ((v16 - v7) & 0xFFFFFFFFFFFFFFE0uLL) >= (__int64)((v6 - *((_QWORD *)&v16 + 1)) & 0xFFFFFFFFFFFFFFE0uLL) )
    {
      std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        *((_QWORD *)&v16 + 1),
        v6,
        v5,
        v11);
      v6 = v10;
    }
    else
    {
      std::_Sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        v7,
        v16,
        v5,
        v11);
      v7 = v9;
    }
    v8 = (v6 - v7) >> 5;
  }
  while ( v8 > 32 );
  if ( v8 <= 32 )
  {
LABEL_15:
    if ( v8 >= 2 )
    {
      LOBYTE(a3) = v4;
      std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___(
        v7,
        v6,
        a3);
    }
  }
  else
  {
    v12 = (v6 - v7) >> 6;
    if ( v12 > 0 )
    {
      v13 = v7 + 32 * v12;
      do
      {
        --v12;
        v13 -= 32LL;
        v16 = *(_OWORD *)v13;
        v17 = *(_OWORD *)(v13 + 16);
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = 7LL;
        *(_WORD *)v13 = 0;
        LOBYTE(v15) = v4;
        std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
          v7,
          v12,
          (v6 - v7) >> 5,
          &v16,
          v15);
        std::wstring::~wstring((char **)&v16);
      }
      while ( v12 > 0 );
    }
    if ( (v6 - v7) >> 5 >= 2 )
    {
      v14 = v6 - 32;
      do
      {
        v16 = *(_OWORD *)v14;
        v17 = *(_OWORD *)(v14 + 16);
        *(_QWORD *)(v14 + 16) = 0LL;
        *(_QWORD *)(v14 + 24) = 7LL;
        *(_WORD *)v14 = 0;
        std::wstring::operator=(v14, v7);
        LOBYTE(v15) = v4;
        std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___(
          v7,
          0LL,
          (v14 - v7) >> 5,
          &v16,
          v15);
        std::wstring::~wstring((char **)&v16);
        v14 -= 32LL;
      }
      while ( (32 - v7 + v14) >> 5 >= 2 );
    }
  }
}
