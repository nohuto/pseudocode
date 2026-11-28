/*
 * XREFs of sub_180544EBC @ 0x180544EBC
 * Callers:
 *     sub_180545034 @ 0x180545034 (sub_180545034.c)
 * Callees:
 *     sub_180034C18 @ 0x180034C18 (sub_180034C18.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4870 @ 0x1801E4870 (sub_1801E4870.c)
 *     sub_180545034 @ 0x180545034 (sub_180545034.c)
 */

__int64 __fastcall sub_180544EBC(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  __int64 v7; // [rsp+20h] [rbp-30h] BYREF
  __int64 i; // [rsp+28h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  __int64 v10; // [rsp+38h] [rbp-18h] BYREF
  int v11; // [rsp+40h] [rbp-10h] BYREF
  int v12; // [rsp+44h] [rbp-Ch] BYREF

  v4 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 64LL))(a1, &v12) >= 0
    && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 64LL))(a2, &v11) >= 0
    && v12 == v11
    && (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, &stru_180634818, &v10) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a2 + 72LL))(a2, &stru_180634818, &v9) >= 0 )
    {
      v7 = 0LL;
      v5 = 0;
      for ( i = 0LL;
            (int)sub_1801E4870(v10, (__int64)&stru_180619E58, &v7) >= 0
         && (int)sub_1801E4870(v9, (__int64)&stru_180619E58, &i) >= 0;
            sub_180034C18(&i) )
      {
        v5 = sub_180545034(v7, i);
        sub_180034C18(&v7);
      }
      if ( v5 && !v7 && !i )
        v4 = 1;
      sub_180034C18(&v7);
      sub_180034C18(&i);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v4;
}
