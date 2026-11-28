/*
 * XREFs of sub_1805969C8 @ 0x1805969C8
 * Callers:
 *     sub_180293E04 @ 0x180293E04 (sub_180293E04.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180316040 @ 0x180316040 (sub_180316040.c)
 */

__int64 __fastcall sub_1805969C8(_QWORD *a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  LPVOID v5; // [rsp+40h] [rbp-30h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-28h] BYREF
  __int64 v7; // [rsp+50h] [rbp-20h] BYREF
  __int64 v8; // [rsp+58h] [rbp-18h] BYREF
  __int64 v9[2]; // [rsp+60h] [rbp-10h] BYREF

  *a1 = 0LL;
  ppv = 0LL;
  sub_18001757C((__int64 *)&ppv);
  v2 = CoCreateInstance(&stru_180678378, 0LL, 1u, &stru_18065BA00, &ppv);
  if ( v2 >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, void *, __int64))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &unk_18067B200,
           3LL);
    if ( v2 >= 0 )
    {
      v9[0] = 0LL;
      sub_18001757C(v9);
      v2 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, __int64 *))ppv)(ppv, &stru_180622208, v9);
      if ( v2 >= 0 )
      {
        v5 = 0LL;
        sub_18001757C((__int64 *)&v5);
        v2 = CoCreateInstance(&stru_180678388, 0LL, 1u, &stru_18065BA20, &v5);
        if ( v2 >= 0 )
        {
          v8 = 0LL;
          sub_18001757C(&v8);
          v2 = PROPSYS_408(&unk_1807007C0, 27LL, &stru_180618118, &v8);
          if ( v2 >= 0 )
          {
            v2 = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, __int64, const int *, _QWORD, _QWORD))(*(_QWORD *)v5 + 24LL))(
                   v5,
                   v8,
                   0LL,
                   v9[0],
                   &xmmword_180622258,
                   0LL,
                   0LL);
            if ( v2 >= 0 )
            {
              v7 = 0LL;
              v2 = sub_180316040((__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v5, &v7);
              if ( v2 < 0 )
              {
                v3 = v7;
              }
              else
              {
                v3 = 0LL;
                *a1 = v7;
              }
              if ( v3 )
              {
                v7 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
              }
            }
          }
          sub_18001757C(&v8);
        }
        sub_18001757C((__int64 *)&v5);
      }
      sub_18001757C(v9);
    }
  }
  sub_18001757C((__int64 *)&ppv);
  return (unsigned int)v2;
}
