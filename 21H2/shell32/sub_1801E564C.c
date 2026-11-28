/*
 * XREFs of sub_1801E564C @ 0x1801E564C
 * Callers:
 *     sub_1801E6CF0 @ 0x1801E6CF0 (sub_1801E6CF0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1801E564C(__int64 a1, __int64 a2, __int16 *a3, __int64 a4, _QWORD *a5)
{
  unsigned int v6; // ebx
  __int16 v7; // ax
  HRESULT inited; // eax
  __int64 v9; // xmm1_8
  PROPVARIANT pvar; // [rsp+30h] [rbp-48h] BYREF
  FILETIME v12; // [rsp+48h] [rbp-30h] BYREF
  __int64 v13; // [rsp+50h] [rbp-28h]

  v6 = -2147467259;
  *a5 = 0LL;
  v7 = *a3;
  if ( *a3 == *(_WORD *)a4 )
  {
    if ( v7 == 7 )
    {
      v9 = *(_QWORD *)(a4 + 8);
      v12 = (FILETIME)*((_QWORD *)a3 + 1);
      v13 = v9;
      inited = PROPSYS_402(&v12, 2LL, &pvar);
    }
    else
    {
      if ( v7 != 64 )
        return v6;
      v12 = (FILETIME)*((_QWORD *)a3 + 1);
      v13 = *(_QWORD *)(a4 + 8);
      inited = InitPropVariantFromFileTimeVector(&v12, 2u, &pvar);
    }
    v6 = inited;
    if ( inited >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, PROPVARIANT *, _QWORD, _QWORD *))(**(_QWORD **)(a1 + 88) + 176LL))(
             *(_QWORD *)(a1 + 88),
             &pvar,
             *(_DWORD *)(a1 + 140) | 0x40u,
             a5);
      PropVariantClear(&pvar);
    }
  }
  return v6;
}
