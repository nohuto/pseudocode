/*
 * XREFs of sub_1800DB4D0 @ 0x1800DB4D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800DB4D0(__int64 a1, __int64 a2, unsigned int a3)
{
  IUnknown *v5; // rcx
  int v7; // ebx
  void (*v8)(void); // rax
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  v5 = *(IUnknown **)(a1 - 48);
  if ( !v5 )
    v5 = *(IUnknown **)(a1 + 360);
  if ( IUnknown_QueryService(v5, &CLSID_IShellSearchTargetServices, &stru_180623530, &ppvOut) >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
    v8 = *(void (**)(void))(*(_QWORD *)ppvOut + 16LL);
LABEL_8:
    v8();
    return (unsigned int)v7;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, const IID *, __int64 *))(**(_QWORD **)(a1 + 536) + 24LL))(
         *(_QWORD *)(a1 + 536),
         0LL,
         &unk_18061F088,
         &stru_18061F0F8,
         &v11);
  if ( v7 >= 0 )
  {
    v7 = (**(__int64 (__fastcall ***)(__int64, const IID *, void **))v11)(v11, &stru_180623530, &ppvOut);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, a2, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    v8 = *(void (**)(void))(*(_QWORD *)v11 + 16LL);
    goto LABEL_8;
  }
  return (unsigned int)v7;
}
