/*
 * XREFs of sub_18035D5B0 @ 0x18035D5B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000B75C @ 0x18000B75C (sub_18000B75C.c)
 *     sub_180048510 @ 0x180048510 (sub_180048510.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     sub_18035E1C0 @ 0x18035E1C0 (sub_18035E1C0.c)
 *     sub_18035E4F4 @ 0x18035E4F4 (sub_18035E4F4.c)
 *     sub_18035E81C @ 0x18035E81C (sub_18035E81C.c)
 */

__int64 __fastcall sub_18035D5B0(__int64 a1)
{
  __int64 v1; // rdi
  __int64 result; // rax
  int *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // edi
  __int64 i; // r14
  __int64 v9; // rcx
  int v10; // edx
  int v11; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 - 8;
  result = sub_18035E81C(a1 - 8);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(a1 + 112) + 24LL))(*(_QWORD *)(a1 + 112), &v11);
    if ( (int)result >= 0 )
    {
      if ( v11 > 1 )
      {
        v4 = *(int **)(a1 + 152);
        if ( v4 )
          sub_180048510(v4, (__int64)sub_18035F520, v1);
        result = sub_18035E4F4(v1);
      }
      if ( (int)result >= 0 )
      {
        if ( (*(_BYTE *)(a1 + 68) & 1) != 0 )
          result = sub_18035E1C0(v1);
        if ( (int)result >= 0 )
        {
          if ( (unsigned int)sub_18000B75C(a1) )
          {
            result = sub_1801E3010(v6, v5, (_QWORD *)(a1 + 160));
            if ( (int)result >= 0 )
            {
              v7 = 0;
              for ( i = 0LL; ; i += 8LL )
              {
                v9 = *(_QWORD *)(a1 + 152);
                v10 = v9 ? *(_DWORD *)v9 : 0;
                if ( v7 >= v10 || (int)result < 0 )
                  break;
                result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 160) + 40LL))(
                           *(_QWORD *)(a1 + 160),
                           *(_QWORD *)(i + *(_QWORD *)(v9 + 8)));
                ++v7;
              }
            }
          }
          else
          {
            return 2147500037LL;
          }
        }
      }
    }
  }
  return result;
}
