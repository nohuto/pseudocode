/*
 * XREFs of _lambda_4cc455746347ff45eaae3436abde72a8_::operator() @ 0x1800C427C
 * Callers:
 *     std::_Partition_by_median_guess_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C8660 (std--_Partition_by_median_guess_unchecked_std--basic_string_unsigned_short_std--char_traits_unsi.c)
 *     std::_Insertion_sort_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800C8A98 (std--_Insertion_sort_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short_.c)
 *     std::_Pop_heap_hole_by_index_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short______std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_____lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CA4E4 (std--_Pop_heap_hole_by_index_std--basic_string_unsigned_short_std--char_traits_unsigned_short__s.c)
 *     std::_Med3_unchecked_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short_______lambda_4cc455746347ff45eaae3436abde72a8___ @ 0x1800CC408 (std--_Med3_unchecked_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allo.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?GetDisplayName@DownloadVoicesHelper@Speech@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAV45@@Z @ 0x1800D0008 (-GetDisplayName@DownloadVoicesHelper@Speech@SystemSettings@@SAJAEBV-$basic_string@GU-$char_trait.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall lambda_4cc455746347ff45eaae3436abde72a8_::operator()(__int64 a1, char **a2, char **a3)
{
  char **v5; // rax
  char **v6; // rcx
  __int64 v7; // r9
  signed __int64 v8; // rcx
  unsigned __int16 v9; // dx
  int v10; // ebx
  char *v12[2]; // [rsp+30h] [rbp-50h] BYREF
  __m128i v13; // [rsp+40h] [rbp-40h]
  char *v14[2]; // [rsp+50h] [rbp-30h] BYREF
  __m128i si128; // [rsp+60h] [rbp-20h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v14[0]) = 0;
  v13 = si128;
  LOWORD(v12[0]) = 0;
  SystemSettings::Speech::DownloadVoicesHelper::GetDisplayName(a2, v14);
  SystemSettings::Speech::DownloadVoicesHelper::GetDisplayName(a3, v12);
  v5 = v12;
  if ( v13.m128i_i64[1] >= 8uLL )
    v5 = (char **)v12[0];
  v6 = v14;
  if ( si128.m128i_i64[1] >= 8uLL )
    v6 = (char **)v14[0];
  v7 = si128.m128i_i64[0];
  if ( v13.m128i_i64[0] < (unsigned __int64)si128.m128i_i64[0] )
    v7 = v13.m128i_i64[0];
  if ( v7 )
  {
    v8 = (char *)v6 - (char *)v5;
    while ( 1 )
    {
      v9 = *(_WORD *)((char *)v5 + v8);
      if ( v9 != *(_WORD *)v5 )
        break;
      v5 = (char **)((char *)v5 + 2);
      if ( !--v7 )
        goto LABEL_11;
    }
    v10 = v9 < *(_WORD *)v5 ? -1 : 1;
  }
  else
  {
LABEL_11:
    v10 = 0;
  }
  if ( !v10 )
  {
    if ( si128.m128i_i64[0] >= (unsigned __int64)v13.m128i_i64[0] )
      v10 = si128.m128i_i64[0] > (unsigned __int64)v13.m128i_i64[0];
    else
      v10 = -1;
  }
  std::wstring::~wstring(v12);
  std::wstring::~wstring(v14);
  std::wstring::~wstring(a2);
  std::wstring::~wstring(a3);
  return v10 < 0;
}
