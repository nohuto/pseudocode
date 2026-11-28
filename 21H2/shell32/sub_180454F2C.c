/*
 * XREFs of sub_180454F2C @ 0x180454F2C
 * Callers:
 *     sub_1804509E0 @ 0x1804509E0 (sub_1804509E0.c)
 * Callees:
 *     sub_18007B2E4 @ 0x18007B2E4 (sub_18007B2E4.c)
 *     sub_18007B374 @ 0x18007B374 (sub_18007B374.c)
 *     sub_1800BFFD4 @ 0x1800BFFD4 (sub_1800BFFD4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180454F2C(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // edi
  unsigned int i; // esi
  unsigned int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // r14d
  bool v8; // zf
  unsigned int v9; // eax
  __int64 v10; // rcx
  _OWORD v11[3]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v12; // [rsp+60h] [rbp+17h]
  _BYTE v13[24]; // [rsp+68h] [rbp+1Fh] BYREF

  result = sub_18007B374(a1);
  v3 = 0;
  for ( i = result; v3 < i; ++v3 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 1048) + 208LL))(
               *(_QWORD *)(a1 + 1048),
               1LL,
               v3,
               v13);
    if ( (int)result < 0 )
      continue;
    v5 = sub_18007B2E4(a1, v3);
    v6 = *(_QWORD *)(a1 + 912);
    v7 = v5;
    memset(v11, 0, sizeof(v11));
    v12 = 0LL;
    LODWORD(v11[0]) = 1;
    result = (*(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)v6 + 488LL))(v6, v5, v11);
    if ( (int)result < 0 )
      continue;
    v8 = (unsigned int)sub_1800BFFD4(*(const ITEMIDLIST **)(a1 + 880), *(_QWORD *)(a1 + 848), (__int64)v13) == 0;
    result = DWORD1(v11[0]);
    if ( v8 )
    {
      if ( (DWORD1(v11[0]) & 0x2000000) != 0 )
      {
        v9 = DWORD1(v11[0]) & 0xFDFFFFFF;
        goto LABEL_9;
      }
    }
    else if ( (DWORD1(v11[0]) & 0x2000000) == 0 )
    {
      v9 = DWORD1(v11[0]) | 0x2000000;
LABEL_9:
      v10 = *(_QWORD *)(a1 + 912);
      DWORD1(v11[0]) = v9;
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *))(*(_QWORD *)v10 + 496LL))(v10, v7, v11);
    }
  }
  return result;
}
