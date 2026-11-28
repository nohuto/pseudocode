/*
 * XREFs of std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_46f4466cee3b181d9d1b61b23c1dafe8___ @ 0x1801DE4B4
 * Callers:
 *     ?SetDefaultInputMethodAccordingToUserList@@YAJXZ @ 0x1801DE2F0 (-SetDefaultInputMethodAccordingToUserList@@YAJXZ.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180033E14 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B5B0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801DDEAC (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x18022A300 (IsWGIGetInputMethodDescriptionPresent.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::any_of_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_46f4466cee3b181d9d1b61b23c1dafe8___(
        unsigned __int16 *a1,
        unsigned __int16 *a2,
        int *a3)
{
  __int64 *v5; // r14
  __int64 v6; // rcx
  int InstalledInputMethodsList; // eax
  unsigned __int16 *v8; // r15
  unsigned __int16 *v9; // r13
  const WCHAR *v10; // r12
  const WCHAR *v11; // rsi
  __int64 v12; // r12
  signed int v13; // esi
  PCWSTR StringRawBuffer; // rax
  signed int LastError; // eax
  bool v16; // si
  unsigned int v17; // esi
  HSTRING string; // [rsp+28h] [rbp-39h] BYREF
  __int64 v20; // [rsp+30h] [rbp-31h]
  unsigned __int16 *v21[2]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v22; // [rsp+48h] [rbp-19h]
  __int64 v23[4]; // [rsp+50h] [rbp-11h] BYREF
  __int64 v24[4]; // [rsp+70h] [rbp+Fh] BYREF

  v5 = (__int64 *)a1;
  if ( a1 == a2 )
    return 0;
  while ( 1 )
  {
    *(_OWORD *)v21 = 0LL;
    v22 = 0LL;
    v6 = (__int64)v5;
    if ( (unsigned __int64)v5[3] >= 8 )
      v6 = *v5;
    InstalledInputMethodsList = GetInstalledInputMethodsList(v6, (__int64)v21);
    *a3 = InstalledInputMethodsList;
    if ( InstalledInputMethodsList >= 0 )
    {
      v8 = v21[0];
      v9 = v21[1];
      while ( v8 != v9 )
      {
        string = 0LL;
        v10 = (const WCHAR *)v5;
        if ( (unsigned __int64)v5[3] >= 8 )
          v10 = (const WCHAR *)*v5;
        v11 = (const WCHAR *)v8;
        if ( *((_QWORD *)v8 + 3) >= 8uLL )
          v11 = *(const WCHAR **)v8;
        WindowsDeleteString(0LL);
        string = 0LL;
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v23, v10);
        v12 = v23[0];
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v24, v11);
        v20 = v24[0];
        v13 = -2147024769;
        if ( (unsigned __int8)IsWGIGetInputMethodDescriptionPresent() )
          v13 = WGITransformInputMethodsForLanguage(v20, v12, &string);
        *a3 = v13;
        if ( v13 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          if ( (unsigned int)SetDefaultLayoutOrTip(StringRawBuffer, 0LL) )
          {
            v13 = 0;
          }
          else
          {
            LastError = GetLastError();
            v13 = (unsigned __int16)LastError | 0x80070000;
            if ( LastError <= 0 )
              v13 = LastError;
            if ( v13 >= 0 )
              v13 = -2147467259;
          }
          *a3 = v13;
        }
        v16 = v13 >= 0;
        if ( string )
          WindowsDeleteString(string);
        if ( v16 )
          break;
        v8 += 16;
      }
    }
    v17 = (unsigned int)*a3 >> 31;
    std::vector<std::wstring>::_Tidy((__int64)v21);
    if ( (unsigned __int8)v17 != 1 )
      break;
    v5 += 4;
    if ( v5 == (__int64 *)a2 )
      return 0;
  }
  return 1;
}
