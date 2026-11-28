/*
 * XREFs of sub_180517FFC @ 0x180517FFC
 * Callers:
 *     sub_180517974 @ 0x180517974 (sub_180517974.c)
 *     sub_180517B08 @ 0x180517B08 (sub_180517B08.c)
 * Callees:
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_1800E0B98 @ 0x1800E0B98 (sub_1800E0B98.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1805172D4 @ 0x1805172D4 (sub_1805172D4.c)
 *     sub_18053AFD8 @ 0x18053AFD8 (sub_18053AFD8.c)
 */

HRESULT __fastcall sub_180517FFC(__int64 a1)
{
  void *v2; // rcx
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  __int64 *v5; // rsi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  HRESULT result; // eax
  __int64 v9; // rcx
  _QWORD v10[5]; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(void **)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  CoTaskMemFree(v2);
  v3 = (_QWORD *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 )
  {
    *v3 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (__int64 *)(a1 + 32);
  v6 = *(_QWORD *)(a1 + 32);
  if ( v6 )
  {
    *v5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  sub_1800E0B98((_QWORD *)(a1 + 40));
  sub_1805172D4((void **)(a1 + 48));
  v7 = sub_180049F60(1);
  *(_QWORD *)(a1 + 48) = v7;
  if ( !v7 )
    return -2147024882;
  result = CoCreateInstance(&stru_1806249F0, 0LL, 1u, &stru_18062E930, (LPVOID *)(a1 + 24));
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, const IID *, __int64))(*(_QWORD *)*v3 + 176LL))(
               *v3,
               &stru_18061F1D8,
               a1 + 40);
    if ( result >= 0 )
    {
      result = sub_18053AFD8(*(_QWORD *)(a1 + 40), &xmmword_180678078, 1LL);
      if ( result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v3 + 136LL))(*v3, 1LL);
        if ( result >= 0 )
        {
          result = (*(__int64 (__fastcall **)(_QWORD, const IID *, __int64))(*(_QWORD *)*v3 + 192LL))(
                     *v3,
                     &stru_180620348,
                     a1 + 32);
          if ( result >= 0 )
          {
            v9 = *v5;
            v10[2] = 0LL;
            v10[0] = 31LL;
            v10[1] = L"{48E277F6-4E74-4cd6-BA6F-FA4F42898223}";
            result = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD *))(*(_QWORD *)v9 + 32LL))(
                       v9,
                       L"clsid",
                       v10);
            if ( result >= 0 )
              return (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*(_QWORD *)*v3 + 152LL))(*v3, &qword_1806773E0);
          }
        }
      }
    }
  }
  return result;
}
