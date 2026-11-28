/*
 * XREFs of sub_18008A994 @ 0x18008A994
 * Callers:
 *     sub_180038A50 @ 0x180038A50 (sub_180038A50.c)
 *     sub_1800691A0 @ 0x1800691A0 (sub_1800691A0.c)
 *     sub_18008A970 @ 0x18008A970 (sub_18008A970.c)
 *     sub_18020CAE0 @ 0x18020CAE0 (sub_18020CAE0.c)
 *     sub_180210C60 @ 0x180210C60 (sub_180210C60.c)
 *     sub_180211B20 @ 0x180211B20 (sub_180211B20.c)
 *     sub_18021B360 @ 0x18021B360 (sub_18021B360.c)
 *     sub_18021BF98 @ 0x18021BF98 (sub_18021BF98.c)
 *     sub_18021FCF8 @ 0x18021FCF8 (sub_18021FCF8.c)
 *     sub_1804556E8 @ 0x1804556E8 (sub_1804556E8.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_18008AA6C @ 0x18008AA6C (sub_18008AA6C.c)
 *     sub_18008AB84 @ 0x18008AB84 (sub_18008AB84.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18008A994(__int64 a1, unsigned int a2, int a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // edi
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // eax
  __int64 v14; // [rsp+30h] [rbp-28h] BYREF

  *a5 = 0LL;
  if ( (a2 & 0xF) != 1 )
    return (unsigned int)sub_18008AA6C(a1, a2, a3, (_DWORD)a4, (__int64)a5);
  v6 = 0x456F1F85B63EA76DLL - *a4;
  if ( *a4 == 0x456F1F85B63EA76DLL )
    v6 = 0x8B85FA9E15489CA1uLL - a4[1];
  if ( !v6 )
    goto LABEL_12;
  v7 = 270LL - *a4;
  if ( *a4 == 270LL )
    v7 = 0x46000000000000C0LL - a4[1];
  if ( !v7 )
    goto LABEL_12;
  v8 = 0x400AE38A5632B1A4LL - *a4;
  if ( *a4 == 0x400AE38A5632B1A4LL )
    v8 = 0x95022363CDD48A92uLL - a4[1];
  if ( v8 )
  {
    return (unsigned int)sub_18008AA6C(a1, a2, a3, (_DWORD)a4, (__int64)a5);
  }
  else
  {
LABEL_12:
    v14 = 0LL;
    v9 = sub_18008AB84(a1, a2 >> 31, &v14);
    if ( v9 >= 0 )
    {
      v11 = 0x456F1F85B63EA76DLL - *a4;
      if ( *a4 == 0x456F1F85B63EA76DLL )
        v11 = 0x8B85FA9E15489CA1uLL - a4[1];
      if ( !v11 )
        goto LABEL_22;
      v12 = 0x400AE38A5632B1A4LL - *a4;
      if ( *a4 == 0x400AE38A5632B1A4LL )
        v12 = 0x95022363CDD48A92uLL - a4[1];
      if ( v12 )
        v13 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, _QWORD *, _QWORD *))(*(_QWORD *)v14 + 24LL))(
                v14,
                0LL,
                &unk_180677410,
                a4,
                a5);
      else
LABEL_22:
        v13 = (**(__int64 (__fastcall ***)(__int64, _QWORD *, _QWORD *))v14)(v14, a4, a5);
      v9 = v13;
    }
    sub_180006170(&v14);
  }
  return (unsigned int)v9;
}
