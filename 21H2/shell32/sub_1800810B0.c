/*
 * XREFs of sub_1800810B0 @ 0x1800810B0
 * Callers:
 *     sub_180030EA8 @ 0x180030EA8 (sub_180030EA8.c)
 *     sub_180031368 @ 0x180031368 (sub_180031368.c)
 *     sub_180081810 @ 0x180081810 (sub_180081810.c)
 *     sub_180081984 @ 0x180081984 (sub_180081984.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     SHGetTemporaryPropertyForItem @ 0x180080F80 (SHGetTemporaryPropertyForItem.c)
 *     SHSetTemporaryPropertyForItem @ 0x1800D99C0 (SHSetTemporaryPropertyForItem.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall sub_1800810B0(__int64 a1, __int64 a2)
{
  IShellItem *v4; // rbx
  char v5; // r15
  unsigned int v6; // r14d
  __int64 v7; // rsi
  int (__fastcall *v8)(__int64, _QWORD, const IID *, IShellItem **); // rdi
  IShellItem *v10; // [rsp+30h] [rbp-40h] BYREF
  IShellItem *psi; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+40h] [rbp-30h] BYREF
  PROPVARIANT propvar; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v14[8]; // [rsp+60h] [rbp-10h] BYREF

  v4 = (IShellItem *)a2;
  v10 = (IShellItem *)a2;
  sub_18001C714((__int64 *)&v10);
  v5 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 496) + 24LL))(*(_QWORD *)(a1 + 496), &v12) < 0 )
  {
LABEL_8:
    if ( v4 )
    {
      propvar.vt = 11;
      propvar.iVal = 0;
      SHSetTemporaryPropertyForItem(v4, &propkey, &propvar);
      (*(void (__fastcall **)(_QWORD, IShellItem *))(**(_QWORD **)(a1 + 496) + 40LL))(*(_QWORD *)(a1 + 496), v4);
    }
  }
  else
  {
    v6 = 0;
    while ( v4 )
    {
      if ( v6 >= v12 )
        goto LABEL_8;
      psi = 0LL;
      v7 = *(_QWORD *)(a1 + 496);
      v8 = *(int (__fastcall **)(__int64, _QWORD, const IID *, IShellItem **))(*(_QWORD *)v7 + 32LL);
      sub_180018090((__int64 *)&psi);
      if ( v8(v7, v6, &riid, &psi) >= 0
        && !((unsigned int (__fastcall *)(IShellItem *, __int64, __int64, _BYTE *))psi->lpVtbl->Compare)(
              psi,
              a2,
              0x10000000LL,
              v14) )
      {
        sub_180018090((__int64 *)&v10);
        propvar.vt = 0;
        if ( SHGetTemporaryPropertyForItem(psi, &propkey, &propvar) < 0
          || propvar.vt != 11
          || (v5 = 1, propvar.iVal != -1) )
        {
          v5 = 0;
        }
        PropVariantClear(&propvar);
        v4 = v10;
      }
      sub_180018090((__int64 *)&psi);
      ++v6;
    }
  }
  sub_180018090((__int64 *)&v10);
  return v5;
}
