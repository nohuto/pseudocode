/*
 * XREFs of sub_1803210A0 @ 0x1803210A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18032246C @ 0x18032246C (sub_18032246C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803210A0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v6; // edi
  bool v7; // bp
  bool v8; // si
  unsigned int v9; // r14d
  int v11; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v12; // [rsp+24h] [rbp-44h] BYREF
  __int64 v13; // [rsp+28h] [rbp-40h] BYREF

  *a4 = 0;
  v6 = 0;
  if ( !a2 || (unsigned __int8)sub_18032246C(a1 - 16) )
    goto LABEL_23;
  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v12);
  if ( v6 < 0 )
    return (unsigned int)v6;
  v7 = 1;
  v8 = 1;
  v9 = 0;
  if ( !v12 )
  {
LABEL_19:
    if ( v6 < 0 )
      return (unsigned int)v6;
    if ( v8 )
    {
      if ( v7 )
        *a4 |= 8u;
      return (unsigned int)v6;
    }
LABEL_23:
    *a4 |= 1u;
    return (unsigned int)v6;
  }
  while ( v6 >= 0 )
  {
    if ( v7 || v8 )
    {
      v13 = 0LL;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, v9, &v13);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v13 + 48LL))(v13, 1074266112LL, &v11);
        if ( v6 >= 0 )
        {
          v7 = v7 && (v11 & 0x80000) != 0;
          v8 = v8 && (v11 & 0x40000000) != 0;
        }
      }
      sub_180006170(&v13);
      if ( ++v9 < v12 )
        continue;
    }
    goto LABEL_19;
  }
  return (unsigned int)v6;
}
