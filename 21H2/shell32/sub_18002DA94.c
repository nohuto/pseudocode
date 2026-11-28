/*
 * XREFs of sub_18002DA94 @ 0x18002DA94
 * Callers:
 *     sub_18002D854 @ 0x18002D854 (sub_18002D854.c)
 * Callees:
 *     sub_18002E758 @ 0x18002E758 (sub_18002E758.c)
 *     sub_1800CFBD4 @ 0x1800CFBD4 (sub_1800CFBD4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002DA94(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  unsigned int v5; // ebx
  int (__fastcall *v7)(__int64, __int64, _QWORD, _QWORD, int *); // rdi
  unsigned int v8; // eax
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  int v11; // [rsp+40h] [rbp-10h] BYREF
  int v12; // [rsp+44h] [rbp-Ch] BYREF

  v2 = *a2;
  v5 = 0;
  v11 = 0;
  if ( (*(int (__fastcall **)(__int64 *, void *, int *))(v2 + 160))(a2, &unk_180620D48, &v11) >= 0
    && v11
    && (*(int (__fastcall **)(__int64 *, _QWORD, void *, const IID *, __int64 *))(*a2 + 24))(
         a2,
         0LL,
         &unk_180620D70,
         &stru_180620DF0,
         &v9) >= 0 )
  {
    if ( (int)sub_1800CFBD4(*(unsigned int *)(a1 + 60), &stru_180620D60, &v10) >= 0 )
    {
      v12 = 1;
      v7 = *(int (__fastcall **)(__int64, __int64, _QWORD, _QWORD, int *))(*(_QWORD *)v9 + 24LL);
      v8 = sub_18002E758();
      if ( v7(v9, v10, v8, 0LL, &v12) >= 0 )
      {
        LOBYTE(v5) = v12 != 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 40LL))(v9);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v5;
}
