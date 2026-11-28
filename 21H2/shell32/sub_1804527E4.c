/*
 * XREFs of sub_1804527E4 @ 0x1804527E4
 * Callers:
 *     sub_18044DB60 @ 0x18044DB60 (sub_18044DB60.c)
 *     sub_18044DF10 @ 0x18044DF10 (sub_18044DF10.c)
 *     sub_18044F2D0 @ 0x18044F2D0 (sub_18044F2D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804527E4(__int64 a1, unsigned int a2, int a3)
{
  __int64 v6; // rcx
  __int64 result; // rax
  int v8; // ebx
  __int64 v9; // rcx
  _DWORD v10[40]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v11[40]; // [rsp+D0h] [rbp-30h] BYREF

  memset(v10, 0, 0x98uLL);
  v6 = *(_QWORD *)(a1 + 912);
  v10[0] = 152;
  v10[1] = 4;
  v10[10] = 9;
  result = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v6 + 792LL))(v6, 1LL, a2, v10);
  v8 = 0;
  if ( (int)result >= 0 && (v10[11] & 8) != 0 )
  {
    result = a3 != 0;
    if ( (_DWORD)result == (v10[11] & 1) )
    {
      memset(v11, 0, 0x98uLL);
      v9 = *(_QWORD *)(a1 + 912);
      v11[0] = 152;
      v11[1] = 4;
      LOBYTE(v8) = a3 == 0;
      v11[10] = 1;
      v11[11] = v8;
      return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v9 + 800LL))(v9, 1LL, a2, v11);
    }
  }
  return result;
}
