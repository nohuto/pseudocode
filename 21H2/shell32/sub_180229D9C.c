/*
 * XREFs of sub_180229D9C @ 0x180229D9C
 * Callers:
 *     sub_18022A1D0 @ 0x18022A1D0 (sub_18022A1D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18022CB94 @ 0x18022CB94 (sub_18022CB94.c)
 */

__int64 __fastcall sub_180229D9C(__int64 a1)
{
  int v2; // ebx
  unsigned int i; // edi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 56LL))(*(_QWORD *)(a1 + 120));
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 64) + 80LL))(*(_QWORD *)(a1 + 64), &v5);
    if ( v2 >= 0 )
    {
      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v5 + 56LL))(v5, &v7);
      for ( i = 0; i < v7; ++i )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, i, &v6);
        if ( v2 >= 0 )
        {
          v2 = sub_18022CB94(a1, v6, 1LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v2;
}
