/*
 * XREFs of ?_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x18006B6DC
 * Callers:
 *     ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x18006BC28 (-_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV-$vecto.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180032A9C (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_ComputeLocaleMatchScore(
        SystemSettings::DataModel::CNarratorVoicesSetting *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  __int64 v4; // r8
  char **v5; // rsi
  char *v6; // r10
  unsigned __int64 v7; // r11
  char **v8; // rax
  __int64 v9; // rdx
  char **v10; // rcx
  char **v11; // rdi
  __int64 v12; // r14
  char v13; // bl
  unsigned __int64 v14; // r15
  signed __int64 v15; // rsi
  char **v16; // r14
  char *v17; // r8
  unsigned __int64 v18; // r9
  char **v19; // rax
  __int64 v20; // r12
  char **v21; // rcx
  char **v22; // rdi
  __int64 v23; // r15
  unsigned __int64 v24; // rsi
  signed __int64 v25; // r14
  char **v26; // rax
  char **v27; // rcx
  signed __int64 v28; // rcx
  unsigned __int16 v29; // r8
  int v30; // eax
  unsigned int v31; // ebx
  char **v32; // rax
  char **v33; // rcx
  char *v34; // rdx
  signed __int64 v35; // rcx
  unsigned __int16 v36; // r8
  int v37; // eax
  char **v38; // rax
  char **v39; // rcx
  char *v40; // rdx
  signed __int64 v41; // rcx
  unsigned __int16 v42; // r8
  int v43; // eax
  char *v45[2]; // [rsp+20h] [rbp-A9h] BYREF
  __m128i si128; // [rsp+30h] [rbp-99h]
  char *v47[2]; // [rsp+40h] [rbp-89h] BYREF
  __m128i v48; // [rsp+50h] [rbp-79h]
  char *v49[4]; // [rsp+60h] [rbp-69h] BYREF
  char *v50[2]; // [rsp+80h] [rbp-49h] BYREF
  char *v51; // [rsp+90h] [rbp-39h]
  unsigned __int64 v52; // [rsp+98h] [rbp-31h]
  char *v53[4]; // [rsp+A0h] [rbp-29h] BYREF
  char *v54[2]; // [rsp+C0h] [rbp-9h] BYREF
  char *v55; // [rsp+D0h] [rbp+7h]
  unsigned __int64 v56; // [rsp+D8h] [rbp+Fh]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v45[0]) = 0;
  std::wstring::assign(v45, a2, (__int64)a3);
  v48 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v47[0]) = 0;
  std::wstring::assign(v47, a3, v4);
  v5 = v45;
  v6 = v45[0];
  v7 = si128.m128i_u64[1];
  if ( si128.m128i_i64[1] >= 8uLL )
    v5 = (char **)v45[0];
  v8 = v45;
  if ( si128.m128i_i64[1] >= 8uLL )
    v8 = (char **)v45[0];
  v9 = si128.m128i_i64[0];
  v10 = (char **)((char *)v8 + 2 * si128.m128i_i64[0]);
  v11 = v45;
  if ( si128.m128i_i64[1] >= 8uLL )
    v11 = (char **)v45[0];
  v12 = 0LL;
  v13 = 1;
  v14 = (unsigned __int64)((char *)v10 - (char *)v11 + 1) >> 1;
  if ( v11 > v10 )
    v14 = 0LL;
  if ( v14 )
  {
    v15 = (char *)v5 - (char *)v11;
    do
    {
      *(_WORD *)((char *)v11 + v15) = _o_towlower(*(unsigned __int16 *)v11);
      v11 = (char **)((char *)v11 + 2);
      ++v12;
    }
    while ( v12 != v14 );
    v7 = si128.m128i_u64[1];
    v9 = si128.m128i_i64[0];
    v6 = v45[0];
  }
  v16 = v47;
  v17 = v47[0];
  v18 = v48.m128i_u64[1];
  if ( v48.m128i_i64[1] >= 8uLL )
    v16 = (char **)v47[0];
  v19 = v47;
  if ( v48.m128i_i64[1] >= 8uLL )
    v19 = (char **)v47[0];
  v20 = v48.m128i_i64[0];
  v21 = (char **)((char *)v19 + 2 * v48.m128i_i64[0]);
  v22 = v47;
  if ( v48.m128i_i64[1] >= 8uLL )
    v22 = (char **)v47[0];
  v23 = 0LL;
  v24 = (unsigned __int64)((char *)v21 - (char *)v22 + 1) >> 1;
  if ( v22 > v21 )
    v24 = 0LL;
  if ( v24 )
  {
    v25 = (char *)v16 - (char *)v22;
    do
    {
      *(_WORD *)((char *)v22 + v25) = _o_towlower(*(unsigned __int16 *)v22);
      v22 = (char **)((char *)v22 + 2);
      ++v23;
    }
    while ( v23 != v24 );
    v7 = si128.m128i_u64[1];
    v9 = si128.m128i_i64[0];
    v6 = v45[0];
    v18 = v48.m128i_u64[1];
    v20 = v48.m128i_i64[0];
    v17 = v47[0];
  }
  v26 = v47;
  if ( v18 >= 8 )
    v26 = (char **)v17;
  v27 = v45;
  if ( v7 >= 8 )
    v27 = (char **)v6;
  if ( v9 != v20 )
    goto LABEL_38;
  if ( v9 )
  {
    v28 = (char *)v27 - (char *)v26;
    while ( 1 )
    {
      v29 = *(_WORD *)((char *)v26 + v28);
      if ( v29 != *(_WORD *)v26 )
        break;
      v26 = (char **)((char *)v26 + 2);
      if ( !--v9 )
        goto LABEL_34;
    }
    v30 = v29 < *(_WORD *)v26 ? -1 : 1;
  }
  else
  {
LABEL_34:
    v30 = 0;
  }
  if ( v30 )
  {
LABEL_38:
    std::wstring::substr(v45, (__int64)v54, 0LL, 2uLL);
    std::wstring::substr(v47, (__int64)v53, 0LL, 2uLL);
    v32 = v53;
    if ( v53[3] >= (char *)8 )
      v32 = (char **)v53[0];
    v33 = v54;
    if ( v56 >= 8 )
      v33 = (char **)v54[0];
    v34 = v55;
    if ( v55 != v53[2] )
      goto LABEL_51;
    if ( v55 )
    {
      v35 = (char *)v33 - (char *)v32;
      while ( 1 )
      {
        v36 = *(_WORD *)((char *)v32 + v35);
        if ( v36 != *(_WORD *)v32 )
          break;
        v32 = (char **)((char *)v32 + 2);
        if ( !--v34 )
          goto LABEL_47;
      }
      v37 = v36 < *(_WORD *)v32 ? -1 : 1;
    }
    else
    {
LABEL_47:
      v37 = 0;
    }
    if ( v37 )
    {
LABEL_51:
      std::wstring::substr(v45, (__int64)v50, 3uLL, 2uLL);
      std::wstring::substr(v47, (__int64)v49, 3uLL, 2uLL);
      v38 = v49;
      if ( v49[3] >= (char *)8 )
        v38 = (char **)v49[0];
      v39 = v50;
      if ( v52 >= 8 )
        v39 = (char **)v50[0];
      v40 = v51;
      if ( v51 != v49[2] )
        goto LABEL_62;
      if ( v51 )
      {
        v41 = (char *)v39 - (char *)v38;
        while ( 1 )
        {
          v42 = *(_WORD *)((char *)v38 + v41);
          if ( v42 != *(_WORD *)v38 )
            break;
          v38 = (char **)((char *)v38 + 2);
          if ( !--v40 )
            goto LABEL_60;
        }
        v43 = v42 < *(_WORD *)v38 ? -1 : 1;
      }
      else
      {
LABEL_60:
        v43 = 0;
      }
      if ( v43 )
LABEL_62:
        v13 = 0;
      std::wstring::~wstring(v49);
      std::wstring::~wstring(v50);
      v31 = v13 != 0 ? 0xA : 0;
    }
    else
    {
      v31 = 20;
    }
    std::wstring::~wstring(v53);
    std::wstring::~wstring(v54);
  }
  else
  {
    v31 = 100;
  }
  std::wstring::~wstring(v47);
  std::wstring::~wstring(v45);
  return v31;
}
