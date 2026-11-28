/*
 * XREFs of sub_18030CCB4 @ 0x18030CCB4
 * Callers:
 *     sub_18030F144 @ 0x18030F144 (sub_18030F144.c)
 *     sub_18042C0FC @ 0x18042C0FC (sub_18042C0FC.c)
 *     sub_18042C32C @ 0x18042C32C (sub_18042C32C.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     SHSetTemporaryPropertyForItem @ 0x1800D99C0 (SHSetTemporaryPropertyForItem.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18030CCB4(__int64 (__fastcall ***a1)(_QWORD, const IID *, IShellItem **), IUnknown *a2)
{
  HRESULT v3; // ebx
  __int64 (__fastcall *v4)(_QWORD, const IID *, IShellItem **); // rbx
  IShellItem *psi; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT ppunk; // [rsp+28h] [rbp-30h] BYREF

  v3 = -2147467259;
  if ( a1 )
  {
    memset(&ppunk, 0, sizeof(ppunk));
    if ( a2 )
    {
      ppunk.vt = 13;
      IUnknown_Set(&ppunk.punkVal, a2);
    }
    psi = 0LL;
    v4 = **a1;
    sub_18001757C((__int64 *)&psi);
    v3 = v4(a1, &stru_18061F1E8, &psi);
    if ( v3 >= 0 )
      v3 = SHSetTemporaryPropertyForItem(psi, &stru_180626490, &ppunk);
    sub_18001757C((__int64 *)&psi);
    PropVariantClear(&ppunk);
  }
  return (unsigned int)v3;
}
