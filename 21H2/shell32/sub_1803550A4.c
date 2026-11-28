/*
 * XREFs of sub_1803550A4 @ 0x1803550A4
 * Callers:
 *     sub_1803504E0 @ 0x1803504E0 (sub_1803504E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180353C58 @ 0x180353C58 (sub_180353C58.c)
 */

__int64 __fastcall sub_1803550A4(__int64 a1, __int64 *a2, int a3)
{
  __int64 v5; // rcx
  unsigned int v6; // edi
  int v8; // esi
  unsigned int v9; // r14d
  int i; // ebx
  __int64 v11; // rcx
  __int64 v12; // rax
  int v13; // eax
  unsigned int v15; // [rsp+20h] [rbp-30h] BYREF
  _BYTE v16[4]; // [rsp+24h] [rbp-2Ch] BYREF
  int v17; // [rsp+28h] [rbp-28h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-20h] BYREF

  v5 = *(_QWORD *)(a1 + 24);
  v6 = 0;
  v8 = 0;
  v15 = 0;
  v9 = 0;
  for ( i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 96LL))(v5, &v17); i >= 0; ++v9 )
  {
    if ( (int)v9 >= v17 )
      break;
    v11 = *(_QWORD *)(a1 + 24);
    memset(&pvar, 0, sizeof(pvar));
    i = (*(__int64 (__fastcall **)(__int64, _QWORD, PROPVARIANT *))(*(_QWORD *)v11 + 88LL))(v11, v9, &pvar);
    if ( i >= 0 )
    {
      i = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 24) + 104LL))(
            *(_QWORD *)(a1 + 24),
            v9,
            v16);
      if ( i >= 0 && (v16[0] & 4) == 0 )
      {
        v12 = *a2;
        if ( (v16[0] & 2) != 0 )
        {
          if ( v8 )
            v13 = (*(__int64 (__fastcall **)(__int64 *, PROPVARIANT *))(v12 + 72))(a2, &pvar);
          else
            v13 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, PROPVARIANT *))(v12 + 64))(a2, v6, &pvar);
          i = v13;
          v15 = ++v6;
          ++a3;
        }
        else
        {
          i = (*(__int64 (__fastcall **)(__int64 *, PROPVARIANT *, _QWORD))(v12 + 56))(a2, &pvar, 0LL);
          if ( !i && !v8 )
          {
            sub_180353C58(v6, a2, *(_QWORD *)(a1 + 24), &v15);
            v6 = v15;
            if ( v15 == a3 )
              v8 = i + 1;
          }
        }
      }
      PropVariantClear(&pvar);
    }
  }
  return (unsigned int)i;
}
