/*
 * XREFs of sub_18030DA2C @ 0x18030DA2C
 * Callers:
 *     sub_18030E790 @ 0x18030E790 (sub_18030E790.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18002F75C @ 0x18002F75C (sub_18002F75C.c)
 *     SHGetTemporaryPropertyForItem @ 0x180080F80 (SHGetTemporaryPropertyForItem.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18030DA2C(
        __int64 (__fastcall ***a1)(_QWORD, const IID *, IShellItem **),
        __int64 a2,
        _QWORD *a3)
{
  int v4; // ebx
  IShellItem *psi; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT ppropvar; // [rsp+28h] [rbp-30h] BYREF

  *a3 = 0LL;
  v4 = -2147467259;
  if ( a1 )
  {
    psi = 0LL;
    v4 = (**a1)(a1, &stru_18061F1E8, &psi);
    if ( v4 >= 0 )
    {
      memset(&ppropvar, 0, sizeof(ppropvar));
      v4 = SHGetTemporaryPropertyForItem(psi, &stru_180626490, &ppropvar);
      if ( v4 >= 0 )
        v4 = sub_18002F75C((__int64)&ppropvar, (__int64)&unk_180621110, a3);
      PropVariantClear(&ppropvar);
    }
    sub_1800056F0((__int64 *)&psi);
  }
  return (unsigned int)v4;
}
