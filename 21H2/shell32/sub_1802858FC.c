/*
 * XREFs of sub_1802858FC @ 0x1802858FC
 * Callers:
 *     sub_180006070 @ 0x180006070 (sub_180006070.c)
 *     sub_18027F438 @ 0x18027F438 (sub_18027F438.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1802858FC(__int64 a1, LPWSTR *a2)
{
  int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, __int64, _QWORD, LPVOID *); // rdi
  __int64 v8; // [rsp+20h] [rbp-E0h]
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  int v11; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v13[2]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR psz[272]; // [rsp+70h] [rbp-90h] BYREF

  *a2 = 0LL;
  v13[0] = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_180618910,
         &stru_180620E20,
         v13);
  if ( v4 >= 0 )
  {
    v9 = 0LL;
    v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v13[0])(v13[0], &stru_180620E10, &v9);
    if ( v4 >= 0 )
    {
      pv = 0LL;
      v5 = v9;
      v6 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v9 + 24LL);
      CoTaskMemFree(0LL);
      v4 = v6(v5, 34013211LL, 0LL, &pv);
      if ( v4 >= 0 )
        v4 = sub_180093F10((char *)psz, 270LL, (const char *)L"%s,-0", pv);
      CoTaskMemFree(pv);
    }
    sub_1800056F0(&v9);
    if ( v4 >= 0 )
      goto LABEL_16;
  }
  v11 = 1077936128;
  if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)a1 + 48LL))(a1, 1077936128LL, &v11) >= 0
    && v11 == 0x400000 )
  {
    v12 = 0LL;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *, __int64 *))(*(_QWORD *)a1 + 24LL))(
           a1,
           0LL,
           &unk_180620D70,
           &qword_18061E7A8,
           &v12);
    if ( v4 >= 0 )
    {
      LODWORD(pv) = 0;
      LODWORD(v9) = 0;
      v4 = (*(__int64 (__fastcall **)(__int64, __int64, WCHAR *, __int64, LPVOID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
             v12,
             32LL,
             psz,
             270LL,
             &pv,
             &v9);
      if ( (v9 & 8) != 0 )
        v4 = -2147467259;
      if ( v4 >= 0 )
      {
        LODWORD(v8) = (_DWORD)pv;
        v4 = sub_180093F10((char *)psz, 270LL, (const char *)L"%s,-%d", psz, v8);
      }
    }
    sub_1800056F0(&v12);
  }
  if ( v4 >= 0 )
LABEL_16:
    v4 = SHStrDupW(psz, a2);
  sub_1800056F0(v13);
  return (unsigned int)v4;
}
