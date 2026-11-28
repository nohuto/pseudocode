/*
 * XREFs of sub_180366420 @ 0x180366420
 * Callers:
 *     sub_1803665E8 @ 0x1803665E8 (sub_1803665E8.c)
 *     sub_180586E94 @ 0x180586E94 (sub_180586E94.c)
 *     sub_180586F64 @ 0x180586F64 (sub_180586F64.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_1800484CC @ 0x1800484CC (sub_1800484CC.c)
 *     sub_180081788 @ 0x180081788 (sub_180081788.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180290D10 @ 0x180290D10 (sub_180290D10.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180366420(__int64 a1, __int64 a2, LPWSTR *a3)
{
  signed int v5; // ebx
  unsigned __int16 v6; // r15
  PSID v7; // rdi
  LPVOID pv; // [rsp+40h] [rbp-39h] BYREF
  PSID Sid; // [rsp+48h] [rbp-31h] BYREF
  __int128 v11; // [rsp+50h] [rbp-29h] BYREF
  int v12; // [rsp+60h] [rbp-19h]
  unsigned __int16 v13; // [rsp+70h] [rbp-9h] BYREF
  __int64 v14; // [rsp+78h] [rbp-1h] BYREF
  __int128 v15; // [rsp+80h] [rbp+7h] BYREF
  int v16; // [rsp+90h] [rbp+17h]

  *a3 = 0LL;
  v14 = a1;
  if ( a1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  v15 = xmmword_180678158;
  v16 = 100;
  v5 = sub_180081788(&v14, &v15, (LARGE_INTEGER *)&pv);
  if ( v5 >= 0 )
  {
    v11 = xmmword_180678140;
    v12 = 100;
    v5 = sub_180290D10(&v14, &v11, (IID *)&v15);
    if ( v5 >= 0 )
    {
      v13 = 0;
      v5 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int128 *, _QWORD, _QWORD, unsigned __int16 *))(*(_QWORD *)a2 + 48LL))(
             a2,
             pv,
             &v15,
             0LL,
             0LL,
             &v13);
      if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024774 )
      {
        v6 = v13;
        v5 = sub_1800484CC(0x80000000LL, 64, v13, &Sid);
        if ( v5 >= 0 )
        {
          v7 = Sid;
          v5 = (*(__int64 (__fastcall **)(__int64, LPVOID, __int128 *, _QWORD, PSID, unsigned __int16 *))(*(_QWORD *)a2 + 48LL))(
                 a2,
                 pv,
                 &v15,
                 v6,
                 Sid,
                 &v13);
          if ( v5 >= 0 )
            v5 = !ConvertSidToStringSidW(v7, a3) ? 0x80004005 : 0;
          LocalFree(v7);
        }
      }
    }
    CoTaskMemFree(pv);
  }
  sub_18001757C(&v14);
  return (unsigned int)v5;
}
