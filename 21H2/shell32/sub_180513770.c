/*
 * XREFs of sub_180513770 @ 0x180513770
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800311B0 @ 0x1800311B0 (sub_1800311B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180252E00 @ 0x180252E00 (sub_180252E00.c)
 *     sub_1805136F0 @ 0x1805136F0 (sub_1805136F0.c)
 */

__int64 __fastcall sub_180513770(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  int v7; // eax
  _BYTE v9[8]; // [rsp+30h] [rbp-28h] BYREF

  if ( (unsigned int)sub_1800311B0() || (unsigned int)sub_180252E00(a1, a2, a3) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v6 = sub_1805136F0(a1 - 8, (__int64)&stru_18061F1E8, (_QWORD *)(a1 + 64));
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, const IID *, __int64))(**(_QWORD **)(a1 + 64) + 24LL))(
             *(_QWORD *)(a1 + 64),
             0LL,
             &unk_18061F088,
             &stru_18061D480,
             a1 + 56);
      if ( v6 >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)(a1 + 56) + 80LL))(*(_QWORD *)(a1 + 56), v9) < 0
          || (v7 = 1, (v9[0] & 1) == 0) )
        {
          v7 = 0;
        }
        *(_DWORD *)(a1 + 48) = v7;
      }
    }
  }
  return (unsigned int)v6;
}
