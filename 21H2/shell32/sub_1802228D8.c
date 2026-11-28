/*
 * XREFs of sub_1802228D8 @ 0x1802228D8
 * Callers:
 *     sub_18020A374 @ 0x18020A374 (sub_18020A374.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020A848 @ 0x18020A848 (sub_18020A848.c)
 *     sub_18020CE00 @ 0x18020CE00 (sub_18020CE00.c)
 *     sub_18020F060 @ 0x18020F060 (sub_18020F060.c)
 */

__int64 __fastcall sub_1802228D8(
        __int64 a1,
        __int64 a2,
        int (__fastcall ***a3)(_QWORD, void *, __int64 *),
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8)
{
  int v12; // edi
  __int64 result; // rax
  __int64 v14; // [rsp+50h] [rbp-41h] BYREF
  __int128 v15; // [rsp+58h] [rbp-39h] BYREF
  int v16; // [rsp+68h] [rbp-29h]
  __int128 v17; // [rsp+70h] [rbp-21h] BYREF
  int v18; // [rsp+80h] [rbp-11h]

  v12 = 0;
  if ( (**a3)(a3, &unk_1806504B0, &v14) < 0 )
  {
    result = sub_18020A848(a2, a3, a4, 0LL);
    if ( (int)result >= 0 )
      return ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *), __int64, _QWORD, __int64, _DWORD *))(*a3)[6])(
               a3,
               a4,
               a5,
               a6,
               a8);
  }
  else
  {
    v16 = 0;
    v15 = 0LL;
    if ( (int)sub_18020CE00(a1 - 448, (__int64)&v17, 1u) >= 0 )
    {
      v16 = v18;
      v15 = v17;
    }
    LOBYTE(v12) = (unsigned int)sub_18020F060(a1 - 448) == 0;
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64, __int64, int, __int128 *, _DWORD, _DWORD *))(*(_QWORD *)v14 + 56LL))(
      v14,
      a4,
      a5,
      a6,
      a7,
      v12,
      &v15,
      *a8,
      a8);
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return result;
}
