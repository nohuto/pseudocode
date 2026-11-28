/*
 * XREFs of sub_1800B7950 @ 0x1800B7950
 * Callers:
 *     sub_1800B7608 @ 0x1800B7608 (sub_1800B7608.c)
 * Callees:
 *     sub_18006AC24 @ 0x18006AC24 (sub_18006AC24.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800B7A6C @ 0x1800B7A6C (sub_1800B7A6C.c)
 *     sub_1800B8C20 @ 0x1800B8C20 (sub_1800B8C20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800B7950(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( a2 )
    *a2 = sub_18006AC24(a1);
  if ( !dword_180700D40
    || (sub_1800B8C20(a1),
        result = *(_DWORD *)(a1 + 1232) / (unsigned int)dword_180700D40,
        !(*(_DWORD *)(a1 + 1232) % (unsigned int)dword_180700D40)) )
  {
    result = sub_1800B7A6C(a1);
    v4 = result;
    if ( result )
    {
      if ( CoCreateInstance(&stru_180620918, 0LL, 1u, &stru_180620928, &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, __int64, void *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v4,
               &unk_1806208F8,
               0LL,
               0x10000000) >= 0
          && (qword_180705B40 & 1) != 0 )
        {
          sub_180085790(v5, &stru_18064AED0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
  }
  return result;
}
