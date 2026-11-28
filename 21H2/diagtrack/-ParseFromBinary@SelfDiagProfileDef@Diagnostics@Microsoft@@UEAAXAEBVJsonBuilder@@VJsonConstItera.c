/*
 * XREFs of ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801EBA30
 * Callers:
 *     <none>
 * Callees:
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180015A50 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x1800192CC (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180027B50 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800B9B50 (-ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800BED90 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDA10 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800DD220 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800DD300 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x1800E4470 (ConvertToJsonUInt_unsigned_char_.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800F0770 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x1800FC588 (ConvertToJsonUInt_unsigned_long_.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z @ 0x1801E8B4C (-AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SelfDiagProfileDef::ParseFromBinary(
        Microsoft::Diagnostics::SelfDiagProfileDef *a1,
        __int64 *a2,
        __int128 *a3)
{
  __int128 v3; // xmm0
  __int64 *v7; // r15
  __int64 *v8; // r13
  unsigned int i; // r14d
  __int64 result; // rax
  GUID v11; // xmm6
  unsigned int j; // r12d
  __int64 v13; // rbx
  __int64 v14; // rdi
  __int128 v15; // xmm0
  GUID *v16; // rax
  char v17; // al
  char v18; // al
  char v19; // al
  bool Unchecked; // [rsp+30h] [rbp-D0h]
  char v21; // [rsp+31h] [rbp-CFh]
  char v22[14]; // [rsp+32h] [rbp-CEh] BYREF
  struct _GUID v23; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v24; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v25; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v26; // [rsp+68h] [rbp-98h]
  unsigned __int64 v27; // [rsp+70h] [rbp-90h] BYREF
  JsonBuilder *v28; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v29; // [rsp+80h] [rbp-80h]
  __int128 v30; // [rsp+90h] [rbp-70h] BYREF
  Microsoft::Diagnostics::SelfDiagProfileDef *v31; // [rsp+A0h] [rbp-60h]
  __int64 v32[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v33[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v34[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v35[2]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v36[8]; // [rsp+F0h] [rbp-10h] BYREF
  int v37; // [rsp+F8h] [rbp-8h]
  _BYTE v38[8]; // [rsp+100h] [rbp+0h] BYREF
  int v39; // [rsp+108h] [rbp+8h]
  __int128 v40; // [rsp+110h] [rbp+10h] BYREF
  __int128 v41; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v3 = *a3;
  v31 = a1;
  v30 = v3;
  Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary((__int64)a1, (__int64)a2, (__int64)&v30);
  v24.m128i_i64[0] = (__int64)L"sdl";
  v24.m128i_i64[1] = 3LL;
  JsonBuilder::find<>(a2, (__int64)&v25, (__int64)a3, &v24);
  if ( !v26 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x10C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  if ( !ConvertToJsonUInt_unsigned_long_(*v25 + 4LL * v26, (_DWORD *)a1 + 16) )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x10D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  v24.m128i_i64[0] = (__int64)L"sdp";
  v24.m128i_i64[1] = 3LL;
  JsonBuilder::find<>(a2, (__int64)&v25, (__int64)a3, &v24);
  if ( !v26 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x111,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL);
    __debugbreak();
  }
  v7 = v25;
  if ( *(_BYTE *)(*v25 + 4LL * v26 + 7) != 0xFE )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x112,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL);
    __debugbreak();
  }
  JsonBuilder::cbegin(v25, (__int64)&v28, (__int64)&v25);
  v8 = (__int64 *)v28;
  for ( i = v29; ; v29 = i )
  {
    result = JsonBuilder::cend(v7, (__int64)v36, (__int64)&v25);
    if ( i == v37 )
      break;
    if ( *(_BYTE *)(*v8 + 4LL * i + 7) != 0xFF )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x115,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
        (const char *)0x87C52502LL);
      __debugbreak();
    }
    v11 = GUID_NULL;
    v27 = 0LL;
    v21 = 0;
    v22[0] = 0;
    Unchecked = 0;
    JsonBuilder::cbegin(v8, (__int64)&v24, (__int64)&v28);
    JsonBuilder::cend(v8, (__int64)v38, (__int64)&v28);
    for ( j = v24.m128i_u32[2]; j != v39; v24.m128i_i32[2] = j )
    {
      v23 = *(struct _GUID *)&off_1802E8960;
      v13 = *(_QWORD *)v24.m128i_i64[0] + 4LL * j;
      v14 = *(_DWORD *)(v13 + 4) & 0xFFFFFF;
      v32[0] = v13 + 12;
      v32[1] = v14;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v32, (__int64 *)&v23) )
      {
        v33[0] = v13 + 12;
        v33[1] = v14;
        v23 = *(struct _GUID *)&off_1802E8980;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v33, (__int64 *)&v23) )
        {
          v34[0] = v13 + 12;
          v34[1] = v14;
          v23 = *(struct _GUID *)&off_1802E8990;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v34, (__int64 *)&v23) )
          {
            v35[0] = v13 + 12;
            v35[1] = v14;
            v23 = *(struct _GUID *)&off_1802E89B0;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v35, (__int64 *)&v23) )
            {
              *(_QWORD *)&v30 = v13 + 12;
              *((_QWORD *)&v30 + 1) = v14;
              v23 = *(struct _GUID *)&off_1802E89A0;
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v30, (__int64 *)&v23) )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x137,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                  (const char *)0x87C52500LL);
                __debugbreak();
              }
              if ( *(_BYTE *)(v13 + 7) == 0xF9 )
              {
                Unchecked = JsonImplementType<bool>::GetUnchecked(v13);
                v19 = 0;
              }
              else
              {
                Unchecked = 0;
                v19 = 1;
              }
              if ( v19 )
              {
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x133,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                  (const char *)0x87C52502LL);
                __debugbreak();
              }
            }
            else if ( !ConvertToJsonUInt_unsigned_char_(v13, v22) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x12F,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                (const char *)0x87C52502LL);
              __debugbreak();
            }
          }
          else
          {
            if ( *(_BYTE *)(v13 + 7) == 0xF9 )
            {
              v21 = JsonImplementType<bool>::GetUnchecked(v13);
              v18 = 0;
            }
            else
            {
              v21 = 0;
              v18 = 1;
            }
            if ( v18 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x12B,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                (const char *)0x87C52502LL);
              __debugbreak();
            }
          }
        }
        else if ( !JsonImplementType<unsigned __int64>::ConvertTo(v13, &v27) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x127,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
            (const char *)0x87C52502LL);
          __debugbreak();
        }
      }
      else
      {
        if ( *(_BYTE *)(v13 + 7) == 0xFB )
        {
          if ( *(_DWORD *)(v13 + 8) == 16 )
          {
            v15 = *(_OWORD *)JsonValue::Data((JsonValue *)v13, 0LL);
            v16 = (GUID *)&v40;
            v40 = v15;
          }
          else
          {
            v16 = (GUID *)&v41;
            v41 = 0LL;
          }
          v11 = *v16;
          v17 = 0;
        }
        else
        {
          v11 = 0LL;
          v17 = 1;
        }
        if ( v17 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x123,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
            (const char *)0x87C52502LL);
          __debugbreak();
        }
      }
      j = JsonBuilder::NextIndex((JsonBuilder *)v24.m128i_i64[0], j);
    }
    v23 = v11;
    Microsoft::Diagnostics::SelfDiagProfileDef::AddProvider(v31, &v23, v27, v21, v22[0], Unchecked);
    i = JsonBuilder::NextIndex((JsonBuilder *)v8, i);
  }
  return result;
}
