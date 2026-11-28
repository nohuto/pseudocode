/*
 * XREFs of sub_18021D9C0 @ 0x18021D9C0
 * Callers:
 *     sub_180017914 @ 0x180017914 (sub_180017914.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18021D9C0(int (__fastcall ***a1)(_QWORD, IID *, __int64 *), _QWORD *a2)
{
  int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v4 = -2147467262;
  if ( a1 )
  {
    if ( (**a1)(a1, (IID *)&unk_18061F078, &v6) < 0 )
    {
      if ( (**a1)(a1, &stru_18061F038, &v7) >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v7 + 40LL))(v7, a2);
        if ( v4 >= 1 )
          v4 = -2147467259;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 40LL))(v6, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
  }
  return (unsigned int)v4;
}
