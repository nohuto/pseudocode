/*
 * XREFs of sub_180208AD4 @ 0x180208AD4
 * Callers:
 *     sub_18021357C @ 0x18021357C (sub_18021357C.c)
 *     sub_180224788 @ 0x180224788 (sub_180224788.c)
 *     sub_180516A50 @ 0x180516A50 (sub_180516A50.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021E658 @ 0x18021E658 (sub_18021E658.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180208AD4(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  int v12; // edx
  __int64 v14; // [rsp+40h] [rbp-48h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+0h]

  v14 = 0LL;
  sub_18001757C(&v14);
  v10 = sub_18021E658(v9, &v14);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, __int64, _QWORD))(*(_QWORD *)v14 + 24LL))(
            v14,
            a1,
            a2,
            a3,
            a4,
            a5,
            0LL);
    v11 = v10;
    if ( v10 >= 0 )
    {
      v11 = 0;
      goto LABEL_7;
    }
    v12 = 125;
  }
  else
  {
    v12 = 124;
  }
  sub_1800D1940((int)retaddr, v12, (int)"onecoreuap\\internal\\shell\\inc\\private\\SecurityZoneHelpers.h", v10);
LABEL_7:
  sub_18001757C(&v14);
  return v11;
}
