/*
 * XREFs of sub_18051C5FC @ 0x18051C5FC
 * Callers:
 *     sub_18051CFF0 @ 0x18051CFF0 (sub_18051CFF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18051C5FC(__int64 a1)
{
  unsigned int v2; // ebx
  HRESULT v3; // edi
  LPVOID v5; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  v3 = CoCreateInstance(&stru_1806782B8, 0LL, 1u, &stru_1806735B0, &v5);
  if ( v3 >= 0 )
  {
    v3 = STORAGE_SHCreateShellItemArrayFromShellItem(*(_QWORD *)(a1 + 328), &stru_18061F048, &v6);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)v5 + 32LL))(v5, v6);
      if ( v3 >= 0 )
        v3 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 104LL))(v5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
  }
  LOBYTE(v2) = v3 == 0;
  return v2;
}
