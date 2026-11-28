/*
 * XREFs of ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800EFEBC
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E40C0 (-GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180017CA4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180032A9C (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180033E14 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1800F059C (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x1801DEEDC (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1801DF118 (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     swscanf @ 0x180226398 (swscanf.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x18022B8A0 (IsWGIGetInputMethodDescriptionPresent.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CInputMethodsData::EnumerateSupportedInputMethods(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  signed int v5; // edi
  CSupportedInputMethodsData *v6; // rax
  CSupportedInputMethodsData *v7; // rbx
  LPCWCH v8; // r8
  _QWORD *v9; // rsi
  HMODULE v10; // rcx
  HMODULE v11; // rcx
  __int64 v12; // r15
  int i; // r14d
  __int64 v14; // r8
  wchar_t **v15; // rax
  PVOID Reserved1; // rsi
  int v17; // ebx
  CInputMethodsData *v18; // rcx
  __int64 v19; // r8
  const wchar_t *v20; // rcx
  __int16 v21; // bx
  __int64 v22; // r8
  unsigned __int64 v23; // r8
  __int64 v24; // rax
  __int16 v25; // si
  _WORD *v26; // rax
  __int64 result; // rax
  int v28; // [rsp+20h] [rbp-848h] BYREF
  wchar_t **v29; // [rsp+28h] [rbp-840h] BYREF
  int v30[4]; // [rsp+30h] [rbp-838h] BYREF
  _BYTE *v31; // [rsp+40h] [rbp-828h]
  wchar_t *Buffer[2]; // [rsp+48h] [rbp-820h] BYREF
  __int64 v33; // [rsp+58h] [rbp-810h]
  unsigned __int64 v34; // [rsp+60h] [rbp-808h]
  HSTRING_HEADER v35; // [rsp+68h] [rbp-800h] BYREF
  _BYTE v36[888]; // [rsp+90h] [rbp-7D8h] BYREF
  _WORD Src[532]; // [rsp+408h] [rbp-460h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+868h] [rbp+0h]

  try
  {
    v5 = 0;
    if ( !*(&xmmword_180340B30 + 1) )
    {
      v6 = (CSupportedInputMethodsData *)operator new(0x248uLL, (const struct std::nothrow_t *)&std::nothrow);
      v7 = v6;
      v29 = (wchar_t **)v6;
      if ( v6 )
      {
        v8 = lpString1;
        *((_QWORD *)v6 + 64) = 0LL;
        *((_BYTE *)v6 + 520) = 0;
        *((_QWORD *)v6 + 66) = 0LL;
        *((_QWORD *)v6 + 67) = 0LL;
        *((_QWORD *)v6 + 68) = 0LL;
        *((_QWORD *)v6 + 69) = 0LL;
        *((_QWORD *)v6 + 70) = 0LL;
        *((_QWORD *)v6 + 71) = 0LL;
        *((_QWORD *)v6 + 72) = 0LL;
        _o_wcscpy_s(v6, 256LL, v8);
      }
      else
      {
        v7 = 0LL;
      }
      v5 = v7 == 0LL ? 0x8007000E : 0;
      if ( v7 )
      {
        v5 = CSupportedInputMethodsData::Initialize(v7);
        if ( v5 < 0 )
        {
          std::vector<std::wstring>::_Tidy((__int64)v7 + 560);
          std::vector<std::wstring>::_Tidy((__int64)v7 + 536);
          v11 = (HMODULE)*((_QWORD *)v7 + 66);
          if ( v11 )
            FreeLibrary(v11);
          operator delete(v7);
        }
        else
        {
          v9 = *(&xmmword_180340B30 + 1);
          *(&xmmword_180340B30 + 1) = 0LL;
          if ( v9 )
          {
            std::vector<std::wstring>::_Tidy((__int64)(v9 + 70));
            std::vector<std::wstring>::_Tidy((__int64)(v9 + 67));
            v10 = (HMODULE)v9[66];
            if ( v10 )
              FreeLibrary(v10);
            operator delete(v9);
          }
          *(&xmmword_180340B30 + 1) = v7;
        }
      }
    }
    if ( v5 >= 0 )
    {
      v12 = (__int64)(*((_QWORD *)*(&xmmword_180340B30 + 1) + 68) - *((_QWORD *)*(&xmmword_180340B30 + 1) + 67)) >> 5;
      v5 = 0;
      for ( i = 0; i < (int)v12; ++i )
      {
        memset_0(v36, 0, 0x794uLL);
        if ( (int)CSupportedInputMethodsData::GetAt(
                    *(&xmmword_180340B30 + 1),
                    i,
                    (struct EXTENDED_INPUTMETHODDATATYPE *)v36) >= 0 )
        {
          v33 = 0LL;
          v34 = 7LL;
          LOWORD(Buffer[0]) = 0;
          std::wstring::assign((char **)Buffer, Src, v14);
          v28 = 0;
          v15 = Buffer;
          if ( v34 >= 8 )
            v15 = (wchar_t **)Buffer[0];
          v29 = v15;
          Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, (const WCHAR **)&v29)[1].Reserved.Reserved1;
          v17 = -2147024769;
          if ( (unsigned __int8)IsWGIGetInputMethodDescriptionPresent() )
            v17 = WGIIsImeInputMethod(Reserved1, &v28);
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0xC,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\InputMethodUtil.h",
              (const char *)(unsigned int)v17);
            JUMPOUT(0x1800F02E6LL);
          }
          std::wstring::~wstring((char **)Buffer);
          if ( v28 )
            goto LABEL_43;
          v33 = 0LL;
          v34 = 7LL;
          LOWORD(Buffer[0]) = 0;
          std::wstring::assign((char **)Buffer, Src, v19);
          LOWORD(v28) = 0;
          v20 = (const wchar_t *)Buffer;
          if ( v34 >= 8 )
            v20 = Buffer[0];
          if ( swscanf(v20, L"%04hX", &v28) == 1 )
            v21 = v28;
          else
            v21 = 0;
          std::wstring::~wstring((char **)Buffer);
          v33 = 0LL;
          v34 = 7LL;
          LOWORD(Buffer[0]) = 0;
          std::wstring::assign((char **)Buffer, Src, v22);
          v23 = 0LL;
          if ( v33 == 13 )
            v23 = 9LL;
          v24 = std::wstring::substr(Buffer, (__int64)&v35, v23, 0xFFFFFFFFFFFFFFFFuLL);
          LOWORD(v28) = 0;
          if ( *(_QWORD *)(v24 + 24) >= 8uLL )
            v24 = *(_QWORD *)v24;
          v25 = swscanf((const wchar_t *const)v24, L"%04hX", &v28) == 1 ? v28 : 0;
          std::wstring::~wstring((char **)&v35);
          std::wstring::~wstring((char **)Buffer);
          v26 = &unk_1802B6914;
          v18 = (CInputMethodsData *)&unk_1802B6916;
          do
          {
            if ( *v26 == v21 )
              break;
            ++v26;
          }
          while ( v26 != (_WORD *)&unk_1802B6916 );
          if ( v26 == (_WORD *)&unk_1802B6916 || v21 == v25 )
          {
LABEL_43:
            CInputMethodsData::_GetTileText(v18, (struct EXTENDED_INPUTMETHODDATATYPE *)v36, 0);
            v30[0] = 2;
            v31 = v36;
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, v30);
          }
        }
      }
    }
    result = (unsigned int)v5;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9A,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\inputmethodsdata.cpp",
                           a4);
  }
  return result;
}
