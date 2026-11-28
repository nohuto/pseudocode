/*
 * XREFs of sub_180512F78 @ 0x180512F78
 * Callers:
 *     sub_180511B90 @ 0x180511B90 (sub_180511B90.c)
 *     sub_180511C60 @ 0x180511C60 (sub_180511C60.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180048650 @ 0x180048650 (sub_180048650.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180512F78(__int64 a1, _QWORD *a2)
{
  int v3; // edi
  __int64 v4; // rcx
  void *v5; // rbx
  void *v6; // rax
  __int64 v8; // [rsp+20h] [rbp-E0h]
  LPVOID pv; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v10[4]; // [rsp+48h] [rbp-B8h] BYREF
  int v11; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v12[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v13[528]; // [rsp+60h] [rbp-A0h] BYREF

  v12[0] = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *, __int64 *))(*(_QWORD *)a1 + 24LL))(
         a1,
         0LL,
         &unk_180620D70,
         &qword_18061E7A8,
         v12);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, __int64, int *, _BYTE *))(*(_QWORD *)v12[0] + 24LL))(
           v12[0],
           2LL,
           v13,
           260LL,
           &v11,
           v10);
    if ( v3 >= 0 )
    {
      if ( (v10[0] & 8) != 0 )
      {
        v3 = -2147467263;
      }
      else
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        v3 = sub_180048650(v4, 1u, 0x118uLL, &pv);
        if ( v3 < 0 )
        {
          v5 = pv;
        }
        else
        {
          LODWORD(v8) = v11;
          v5 = pv;
          v3 = sub_180093F10((char *)pv, 280LL, (const char *)L"%s,%d", v13, v8);
          if ( v3 >= 0 )
          {
            v6 = v5;
            v5 = 0LL;
            *a2 = v6;
          }
        }
        CoTaskMemFree(v5);
      }
    }
  }
  sub_1800056F0(v12);
  return (unsigned int)v3;
}
