/*
 * XREFs of sub_1800CDAA0 @ 0x1800CDAA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800CDB44 @ 0x1800CDB44 (sub_1800CDB44.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E3010 @ 0x1801E3010 (sub_1801E3010.c)
 *     sub_18020D9F0 @ 0x18020D9F0 (sub_18020D9F0.c)
 *     sub_1802178C0 @ 0x1802178C0 (sub_1802178C0.c)
 *     sub_180218BFC @ 0x180218BFC (sub_180218BFC.c)
 *     sub_180218D2C @ 0x180218D2C (sub_180218D2C.c)
 *     sub_18021C7B0 @ 0x18021C7B0 (sub_18021C7B0.c)
 *     sub_1805342A4 @ 0x1805342A4 (sub_1805342A4.c)
 */

__int64 __fastcall sub_1800CDAA0(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rsi
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rcx
  __int64 v13; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v14[16]; // [rsp+38h] [rbp-40h] BYREF

  *a3 = 0LL;
  v3 = a1 - 328;
  v7 = -2147467259;
  if ( (sub_1800CDB44(a1 - 328, a2, a3) & 0x20) == 0 && (*(_DWORD *)(a1 + 472) & 0x20000) == 0 )
  {
    if ( *(_QWORD *)(a1 + 216) && (unsigned int)sub_1805342A4(*(_QWORD *)(a1 + 392))
      || ((*(void (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 632) + 24LL))(
            *(_QWORD *)(a1 + 632),
            3LL,
            &v13),
          (_DWORD)v13) )
    {
      if ( (qword_180705B40 & 0x80u) != 0LL )
        sub_180085790(v9, &stru_18064BD90, v10, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
      v7 = sub_1801E3010(v9, v8, &v13);
      if ( v7 >= 0 )
      {
        if ( (unsigned int)sub_18020D9F0(*(_QWORD *)(a1 + 400)) )
          v7 = sub_180218D2C(v3, v13);
        if ( v7 >= 0 )
        {
          v7 = sub_180218BFC(v3, v13);
          if ( v7 >= 0 )
          {
            v7 = sub_1802178C0(v3, v13);
            if ( v7 >= 0 )
            {
              sub_18021C7B0(v12, v13);
              v7 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v13)(v13, a2, a3);
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      }
    }
  }
  return (unsigned int)v7;
}
