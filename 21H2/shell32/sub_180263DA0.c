/*
 * XREFs of sub_180263DA0 @ 0x180263DA0
 * Callers:
 *     sub_1802638E0 @ 0x1802638E0 (sub_1802638E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180261A64 @ 0x180261A64 (sub_180261A64.c)
 *     SHELL32_SimpleRatingToFilterCondition_0 @ 0x1803EF390 (SHELL32_SimpleRatingToFilterCondition_0.c)
 */

__int64 __fastcall sub_180263DA0(__int64 a1, unsigned int a2, void **a3)
{
  int v5; // ebx
  LPVOID ppv; // [rsp+70h] [rbp-9h] BYREF
  __int64 v8; // [rsp+78h] [rbp-1h]
  __int64 v9; // [rsp+80h] [rbp+7h] BYREF
  __int16 v10; // [rsp+88h] [rbp+Fh] BYREF
  const wchar_t *v11; // [rsp+90h] [rbp+17h]

  if ( a2 == -10 )
  {
    v5 = CoCreateInstance(&stru_180627B10, 0LL, 1u, &stru_18064D578, &ppv);
    if ( v5 >= 0 )
    {
      v10 = 31;
      v11 = L"=0";
      v5 = (*(__int64 (__fastcall **)(LPVOID, const PROPERTYKEY *, _QWORD, __int16 *, const wchar_t *, const WCHAR *, _QWORD, _QWORD, _QWORD, _DWORD, const IID *, __int64 *))(*(_QWORD *)ppv + 112LL))(
             ppv,
             &stru_180677E10,
             0LL,
             &v10,
             L"System.StructuredQueryType.Implicit.System.Rating",
             &pszStart,
             0LL,
             0LL,
             0LL,
             0,
             &stru_180619E58,
             &v9);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)ppv + 120LL))(ppv, v9, 1LL);
        if ( v5 >= 0 )
        {
          v5 = sub_180261A64(a1, v8, a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  else
  {
    return (unsigned int)SHELL32_SimpleRatingToFilterCondition_0(a2, 0LL);
  }
  return (unsigned int)v5;
}
