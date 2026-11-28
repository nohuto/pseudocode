/*
 * XREFs of sub_18023A728 @ 0x18023A728
 * Callers:
 *     sub_18023A698 @ 0x18023A698 (sub_18023A698.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E4870 @ 0x1801E4870 (sub_1801E4870.c)
 *     sub_18023A698 @ 0x18023A698 (sub_18023A698.c)
 */

__int64 __fastcall sub_18023A728(__int64 a1, __int64 a2)
{
  unsigned int v3; // edi
  int v4; // ebx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v3 = 1;
  if ( (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, &stru_180634818, &v7) >= 0 )
  {
    v4 = 0;
    do
    {
      if ( !v3 )
        break;
      if ( (int)sub_1801E4870(v7, (__int64)&stru_180619E58, &v6) < 0 )
      {
        v4 = 1;
      }
      else
      {
        v3 = sub_18023A698(v6, a2);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
    while ( !v4 );
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v3;
}
