/*
 * XREFs of sub_18022E920 @ 0x18022E920
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     sub_1800D4BE0 @ 0x1800D4BE0 (sub_1800D4BE0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180230D50 @ 0x180230D50 (sub_180230D50.c)
 */

__int64 __fastcall sub_18022E920(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned int i; // esi
  __int64 v8; // rax
  __int64 v9; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h] BYREF
  _DWORD v11[4]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v12; // [rsp+50h] [rbp-30h] BYREF
  __int128 v13; // [rsp+60h] [rbp-20h] BYREF

  *(_OWORD *)a2 = *(_OWORD *)(a1 + 88);
  v4 = *a2;
  if ( !*a2 )
    v4 = a2[1];
  if ( !v4 && !(unsigned int)sub_1800B2248(a1 + 1224, (__int64)&xmmword_180622258) )
  {
    v12 = *(_OWORD *)(a1 + 40);
    if ( (int)sub_1800D4BE0((unsigned __int8 *)&v12, (__int64)&stru_180622228, &v9) >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v9 + 160LL))(v9, &v13) >= 0
        && (unsigned int)sub_180230D50(a1, &v13) )
      {
        *(_OWORD *)a2 = v13;
      }
      else
      {
        v11[0] = 0;
        (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v9 + 128LL))(v9, v11);
        for ( i = 0; ; ++i )
        {
          v8 = *a2;
          if ( !*a2 )
            v8 = a2[1];
          if ( v8 || i >= v11[0] )
            break;
          if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v9 + 136LL))(
                 v9,
                 i,
                 &stru_18061C5F8,
                 &v10) >= 0 )
          {
            if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v10 + 88LL))(v10, &v12) >= 0
              && (unsigned int)sub_180230D50(a1, &v12) )
            {
              *(_OWORD *)a2 = v12;
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  v5 = *a2;
  if ( !*a2 )
    v5 = a2[1];
  return v5 == 0 ? 0x80004005 : 0;
}
