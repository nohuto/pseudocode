/*
 * XREFs of sub_1803101B4 @ 0x1803101B4
 * Callers:
 *     sub_1803100C0 @ 0x1803100C0 (sub_1803100C0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     ILLoadFromStreamEx @ 0x1802970C0 (ILLoadFromStreamEx.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_1803101B4(__int64 a1, IPropertyBag *a2)
{
  int (__fastcall ***v3)(_QWORD, const IID *, __int64 *); // rcx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-28h] BYREF
  IStream *value; // [rsp+28h] [rbp-20h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h] BYREF

  if ( PSPropertyBag_ReadStream(a2, L"Selection", &value) >= 0 )
  {
    v6 = 0LL;
    v3 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 16);
    if ( v3 && (**v3)(v3, &stru_1806222C0, &v6) >= 0 && ILLoadFromStreamEx(value, &pidl) >= 0 )
    {
      (*(void (__fastcall **)(__int64, LPITEMIDLIST, __int64))(*(_QWORD *)v6 + 112LL))(v6, pidl, 1073741853LL);
      CoTaskMemFree(pidl);
    }
    ((void (__fastcall *)(IStream *))value->lpVtbl->Release)(value);
    sub_1800056F0(&v6);
  }
}
