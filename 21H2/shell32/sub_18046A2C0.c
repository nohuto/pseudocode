/*
 * XREFs of sub_18046A2C0 @ 0x18046A2C0
 * Callers:
 *     sub_180469E8C @ 0x180469E8C (sub_180469E8C.c)
 *     sub_18046C930 @ 0x18046C930 (sub_18046C930.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18046D998 @ 0x18046D998 (sub_18046D998.c)
 */

__int64 __fastcall sub_18046A2C0(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 848);
  v5 = -2147467261;
  if ( v3 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, void *, const IID *, _QWORD *))(*(_QWORD *)v3 + 32LL))(
           v3,
           &unk_18066D1B0,
           &stru_180636360,
           a2);
    if ( v5 < 0 )
    {
      v5 = sub_18046D998(v6, &v9);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64))(**(_QWORD **)(a1 + 848) + 24LL))(
               *(_QWORD *)(a1 + 848),
               &unk_18066D1B0,
               v9);
        if ( v5 >= 0 )
        {
          v7 = v9;
          *a2 = v9;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  return (unsigned int)v5;
}
