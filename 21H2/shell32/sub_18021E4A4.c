/*
 * XREFs of sub_18021E4A4 @ 0x18021E4A4
 * Callers:
 *     sub_180213008 @ 0x180213008 (sub_180213008.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802137C0 @ 0x1802137C0 (sub_1802137C0.c)
 */

__int64 __fastcall sub_18021E4A4(__int64 a1, __int64 a2, __int64 a3, LPVOID *a4)
{
  HRESULT v7; // ebx
  __int64 v8; // rdx
  LPVOID v9; // rcx
  __int64 v11; // [rsp+20h] [rbp-30h] BYREF
  int v12; // [rsp+28h] [rbp-28h] BYREF
  int v13; // [rsp+2Ch] [rbp-24h] BYREF
  PROPVARIANT propvar; // [rsp+30h] [rbp-20h] BYREF

  v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 96LL))(a1, a4);
  if ( v7 < 0 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 120LL))(a1, &stru_18061F1E8, &v11);
    if ( v7 >= 0 )
    {
      if ( !*(_DWORD *)(a3 + 16) && !*(_QWORD *)a3 && !*(_QWORD *)(a3 + 8)
        || (*(int (__fastcall **)(__int64, __int64, PROPVARIANT *))(*(_QWORD *)v11 + 104LL))(v11, a3, &propvar) < 0
        || (!propvar.vt ? (v7 = -2147467259) : (v7 = PropVariantToStringAlloc(&propvar, (PWSTR *)a4)),
            PropVariantClear(&propvar),
            v7 < 0) )
      {
        v7 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v11 + 48LL))(v11, 0x40000000LL, &v13);
        if ( v7 >= 0 )
        {
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v11 + 40LL))(
                 v11,
                 (v13 & 0x40000000) != 0 ? 0x80058000 : 0,
                 a4);
          if ( v7 >= 0 )
          {
            v9 = *a4;
            v12 = 4;
            if ( (int)sub_1802137C0((__int64)v9, v8, 1u, (__int64)&v12) >= 0 && !v12 )
            {
              CoTaskMemFree(*a4);
              v7 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v11 + 40LL))(v11, 0LL, a4);
            }
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return (unsigned int)v7;
}
