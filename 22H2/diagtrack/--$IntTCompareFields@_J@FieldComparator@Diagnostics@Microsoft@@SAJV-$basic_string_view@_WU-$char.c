/*
 * XREFs of ??$IntTCompareFields@_J@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@_J0012@Z @ 0x1801257A8
 * Callers:
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18004AEA4 (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$ToIntT@_J@String@Utils@Diagnostics@Microsoft@@SA_JV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004B8C0 (--$ToIntT@_J@String@Utils@Diagnostics@Microsoft@@SA_JV-$basic_string_view@_WU-$char_traits@_W@st.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FieldComparator::IntTCompareFields<__int64>(
        __m128i *a1,
        __m128i *a2,
        unsigned __int64 a3,
        __int64 a4,
        __m128i *a5,
        __m128i *a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // r8
  int v17; // ebp
  unsigned __int64 v19; // rbx
  int v20; // ebx
  int v21; // ebx
  __m128i v22[2]; // [rsp+20h] [rbp-28h] BYREF

  v22[0] = *a1;
  v11 = Microsoft::Diagnostics::Utils::String::ToIntT<__int64>(v22, (__int64)a2, a3);
  v22[0] = *a5;
  v15 = Microsoft::Diagnostics::Utils::String::ToIntT<__int64>(v22, v12, v13);
  v17 = 0;
  if ( a2->m128i_i64[1] )
  {
    v22[0] = *a2;
    v11 &= Microsoft::Diagnostics::Utils::String::ToIntT<__int64>(v22, v14, v16);
  }
  if ( a6->m128i_i64[1] )
  {
    v22[0] = *a6;
    v15 &= Microsoft::Diagnostics::Utils::String::ToIntT<__int64>(v22, v14, v16);
  }
  if ( (_BYTE)a3 )
  {
    v19 = HIDWORD(a3);
    if ( (_DWORD)v19 )
    {
      v20 = v19 - 1;
      if ( v20 )
      {
        v21 = v20 - 1;
        if ( v21 )
        {
          if ( v21 == 1 && a4 )
            v11 /= a4;
        }
        else
        {
          v11 *= a4;
        }
      }
      else
      {
        v11 -= a4;
      }
    }
    else
    {
      v11 += a4;
    }
  }
  if ( (_BYTE)a7 )
  {
    if ( HIDWORD(a7) )
    {
      if ( HIDWORD(a7) == 1 )
      {
        v15 -= a8;
      }
      else if ( HIDWORD(a7) == 2 )
      {
        v15 *= a8;
      }
      else if ( HIDWORD(a7) == 3 && a8 )
      {
        v15 /= a8;
      }
    }
    else
    {
      v15 += a8;
    }
  }
  if ( v11 > v15 )
    return 1LL;
  LOBYTE(v17) = v11 >= v15;
  return (unsigned int)(v17 - 1);
}
