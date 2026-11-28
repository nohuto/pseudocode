/*
 * XREFs of sub_180402230 @ 0x180402230
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180401890 @ 0x180401890 (sub_180401890.c)
 *     sub_1804053A8 @ 0x1804053A8 (sub_1804053A8.c)
 *     sub_1804073BC @ 0x1804073BC (sub_1804073BC.c)
 *     sub_180407460 @ 0x180407460 (sub_180407460.c)
 */

__int64 __fastcall sub_180402230(__int64 a1, unsigned int a2, __int64 a3, __int64 a4)
{
  RTL_SRWLOCK *v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rbx
  const PROPERTYKEY *v10; // rdx
  const PROPERTYKEY *v11; // rbx
  unsigned int i; // esi
  int v14; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v15[24]; // [rsp+28h] [rbp-50h] BYREF

  if ( *(_QWORD *)(a1 + 168) )
  {
    v7 = (RTL_SRWLOCK *)(a1 + 176);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 176));
    v8 = *(_QWORD *)(a1 + 168);
    if ( v8 )
      v9 = (__int64)(*(_QWORD *)(v8 + 24) - *(_QWORD *)(v8 + 16)) >> 3;
    else
      v9 = 0LL;
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    if ( v9 )
    {
      if ( (unsigned int)sub_180401890(*(_QWORD *)(a1 + 96)) && *(_QWORD *)(a1 + 200) )
      {
        if ( a4 )
        {
          if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a4 + 24LL))(a4, &v14) >= 0 )
          {
            for ( i = 0; (int)i < v14; ++i )
            {
              if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)a4 + 32LL))(a4, i, v15) >= 0 )
                sub_180407460(a1 - 56, v15, &xmmword_180622258);
            }
          }
        }
        else
        {
          if ( (a2 & 0xC) != 0 )
          {
            v10 = &stru_180622510;
            v11 = (const PROPERTYKEY *)&xmmword_180622258;
          }
          else if ( (a2 & 0x12) != 0 )
          {
            v11 = (const PROPERTYKEY *)&xmmword_180622258;
            v10 = (const PROPERTYKEY *)&xmmword_180622258;
          }
          else
          {
            v10 = (const PROPERTYKEY *)&xmmword_180622258;
            v11 = &stru_180622510;
          }
          sub_180407460(a1 - 56, v10, v11);
        }
      }
      else
      {
        sub_1804073BC(a1 - 56);
      }
    }
  }
  sub_1804053A8(a1 - 56, *(_QWORD *)(a1 + 144), a2, a4);
  sub_1804053A8(a1 - 56, *(_QWORD *)(a1 + 128), a2, a4);
  sub_1804053A8(a1 - 56, *(_QWORD *)(a1 + 136), a2, a4);
  return 0LL;
}
