/*
 * XREFs of sub_1802DC978 @ 0x1802DC978
 * Callers:
 *     sub_1802AFEE0 @ 0x1802AFEE0 (sub_1802AFEE0.c)
 * Callees:
 *     sub_180098EA4 @ 0x180098EA4 (sub_180098EA4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1802DC978(__int64 a1, __int64 a2, int a3)
{
  int v5; // edi
  LPVOID v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h] BYREF

  if ( ((*(_BYTE *)(a2 + 16) & 4) != 0 || (*(_DWORD *)(a2 + 24) & 0x20000000) != 0)
    && (int)sub_180098EA4((IID *)a2, 0LL, 0x401u, 1, 2u, (IID *)&stru_18061F0F8, &v7) >= 0 )
  {
    if ( (*(_BYTE *)(a2 + 16) & 4) != 0 )
      v5 = 0x20000000;
    else
      v5 = *(_DWORD *)(a2 + 24);
    v8 = v5;
    (*(void (__fastcall **)(LPVOID, _QWORD, _QWORD, int *))(*(_QWORD *)v7 + 72LL))(v7, 0LL, 0LL, &v8);
    a3 = v5 & v8 | ~v5 & a3;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return a3 & 0x20000000;
}
