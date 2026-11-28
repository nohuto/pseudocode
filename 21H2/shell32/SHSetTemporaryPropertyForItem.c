/*
 * XREFs of SHSetTemporaryPropertyForItem @ 0x1800D99C0
 * Callers:
 *     sub_1800332A8 @ 0x1800332A8 (sub_1800332A8.c)
 *     sub_1800810B0 @ 0x1800810B0 (sub_1800810B0.c)
 *     sub_1800D97A0 @ 0x1800D97A0 (sub_1800D97A0.c)
 *     sub_18030CCB4 @ 0x18030CCB4 (sub_18030CCB4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHSetTemporaryPropertyForItem(
        IShellItem *psi,
        const PROPERTYKEY *const propkey,
        const PROPVARIANT *const propvar)
{
  HRESULT v5; // ebx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  __int64 v8; // [rsp+38h] [rbp-30h] BYREF

  v5 = ((__int64 (__fastcall *)(IShellItem *, const IID *, __int64 *))psi->lpVtbl->QueryInterface)(
         psi,
         &stru_18061F1E8,
         &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v8 + 64LL))(
           v8,
           4LL,
           &stru_18061F1D8,
           &v7);
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *const, const PROPVARIANT *const))(*(_QWORD *)v7 + 48LL))(
             v7,
             propkey,
             propvar);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v5;
}
