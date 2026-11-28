/*
 * XREFs of sub_18036FDE8 @ 0x18036FDE8
 * Callers:
 *     sub_18036BD00 @ 0x18036BD00 (sub_18036BD00.c)
 * Callees:
 *     sub_180086AE0 @ 0x180086AE0 (sub_180086AE0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18036FDE8(__int64 a1, __int64 a2)
{
  char **v2; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-18h]

  v2 = (char **)(a1 + 112);
  if ( (*(int (__fastcall **)(__int64, _QWORD, const wchar_t *, __int64))(*(_QWORD *)a2 + 32LL))(
         a2,
         *(_QWORD *)(a1 + 16),
         L"ExtensionID",
         a1 + 112) >= 0
    || (result = sub_180086AE0(v6, v5, &pszStart, 0LL, v14, v2), (int)result >= 0) )
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, const wchar_t *, __int64))(*(_QWORD *)a2 + 32LL))(
           a2,
           *(_QWORD *)(a1 + 16),
           L"PackageId",
           a1 + 120) >= 0
      || (result = sub_180086AE0(v9, v8, &pszStart, 0LL, v14, (char **)(a1 + 120)), (int)result >= 0) )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, const wchar_t *, __int64))(*(_QWORD *)a2 + 32LL))(
             a2,
             *(_QWORD *)(a1 + 16),
             L"Verb",
             a1 + 136) >= 0
        || (result = sub_180086AE0(v11, v10, &pszStart, 0LL, v14, (char **)(a1 + 136)), (int)result >= 0) )
      {
        result = (*(__int64 (__fastcall **)(__int64, _QWORD, const wchar_t *, __int64))(*(_QWORD *)a2 + 32LL))(
                   a2,
                   *(_QWORD *)(a1 + 16),
                   L"AppUserModelID",
                   a1 + 128);
        if ( (int)result < 0 )
          return sub_180086AE0(v13, v12, &pszStart, 0LL, v14, (char **)(a1 + 128));
      }
    }
  }
  return result;
}
