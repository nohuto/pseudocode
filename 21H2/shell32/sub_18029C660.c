/*
 * XREFs of sub_18029C660 @ 0x18029C660
 * Callers:
 *     sub_18029CA90 @ 0x18029CA90 (sub_18029CA90.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020E6A4 @ 0x18020E6A4 (sub_18020E6A4.c)
 *     sub_18029CD68 @ 0x18029CD68 (sub_18029CD68.c)
 */

__int64 __fastcall sub_18029C660(__int64 *a1)
{
  __int64 v1; // rax
  int v2; // ebx
  unsigned int v4; // edi
  int v5; // esi
  int v6; // r14d
  unsigned int i; // ebp
  __int64 v9; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-30h] BYREF

  v1 = *a1;
  v2 = 0;
  v4 = 1;
  v10 = 0;
  if ( (*(int (__fastcall **)(__int64 *, unsigned int *))(v1 + 104))(a1, &v10) >= 0 && v10 )
  {
    v5 = 0;
    v6 = 0;
    for ( i = 0; i < v10; ++i )
    {
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, __int64 *))(*a1 + 112))(a1, i, &v9) >= 0 )
      {
        if ( sub_18020E6A4() )
        {
          if ( (unsigned int)sub_18029CD68(v9) )
            ++v5;
          ++v6;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
    if ( v5 == v6 )
    {
      return 3;
    }
    else
    {
      LOBYTE(v2) = v5 != 0;
      return (unsigned int)(v2 + 1);
    }
  }
  return v4;
}
