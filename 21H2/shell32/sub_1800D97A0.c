/*
 * XREFs of sub_1800D97A0 @ 0x1800D97A0
 * Callers:
 *     sub_1800D7800 @ 0x1800D7800 (sub_1800D7800.c)
 *     sub_18043F120 @ 0x18043F120 (sub_18043F120.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_1800334AC @ 0x1800334AC (sub_1800334AC.c)
 *     SHSetTemporaryPropertyForItem @ 0x1800D99C0 (SHSetTemporaryPropertyForItem.c)
 *     sub_18010802C @ 0x18010802C (sub_18010802C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800D97A0(__int64 a1)
{
  int v2; // ebx
  __int64 *v4; // r15
  __int64 v5; // rcx
  int i; // esi
  __int64 v7; // rdi
  int (__fastcall *v8)(__int64, _QWORD, const IID *, IShellItem **); // rbx
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, IShellItem *, __int64, __int64 *); // rbx
  PROPVARIANT propvar; // [rsp+30h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+48h] [rbp-28h] BYREF
  int v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h] BYREF
  __int64 v16; // [rsp+60h] [rbp-10h] BYREF

  v2 = -2147467259;
  if ( *(_BYTE *)(a1 + 426) )
  {
    v4 = (__int64 *)(a1 + 496);
    v5 = *(_QWORD *)(a1 + 496);
    if ( v5 )
    {
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 24LL))(v5, &v13) >= 0 )
      {
        for ( i = v13 - 1; i >= 0; --i )
        {
          psi = 0LL;
          v7 = *v4;
          v8 = *(int (__fastcall **)(__int64, _QWORD, const IID *, IShellItem **))(*(_QWORD *)*v4 + 32LL);
          sub_180018090((__int64 *)&psi);
          if ( v8(v7, (unsigned int)i, &riid, &psi) >= 0 )
          {
            v15 = 0LL;
            v9 = *(_QWORD *)(a1 + 416);
            v10 = *(int (__fastcall **)(__int64, IShellItem *, __int64, __int64 *))(*(_QWORD *)v9 + 144LL);
            sub_180018090(&v15);
            if ( v10(v9, psi, 5LL, &v15) >= 0
              && (*(int (__fastcall **)(_QWORD, IShellItem *, __int64, int *))(**(_QWORD **)(a1 + 416) + 96LL))(
                   *(_QWORD *)(a1 + 416),
                   psi,
                   2LL,
                   &v14) >= 0 )
            {
              propvar.vt = 11;
              if ( v14 == 2 )
                propvar.iVal = -1;
              else
                propvar.iVal = 0;
              SHSetTemporaryPropertyForItem(psi, &propkey, &propvar);
            }
            propvar.vt = 0;
            SHSetTemporaryPropertyForItem(psi, &stru_180622610, &propvar);
            sub_180018090(&v15);
          }
          sub_180018090((__int64 *)&psi);
        }
        v16 = 0LL;
        v2 = sub_18010802C(v4, &v16);
        if ( v2 >= 0 )
        {
          psi = 0LL;
          sub_180018090((__int64 *)&psi);
          v2 = sub_1800334AC(0x1001u, (IStream **)&psi);
          if ( v2 >= 0 )
            v2 = (*(__int64 (__fastcall **)(__int64, IShellItem *, __int64))(*(_QWORD *)v16 + 48LL))(v16, psi, 1LL);
          sub_180018090((__int64 *)&psi);
        }
        sub_18001757C(&v16);
      }
    }
  }
  return (unsigned int)v2;
}
