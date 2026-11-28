/*
 * XREFs of sub_1802854B0 @ 0x1802854B0
 * Callers:
 *     sub_18027ED70 @ 0x18027ED70 (sub_18027ED70.c)
 *     sub_180286EC0 @ 0x180286EC0 (sub_180286EC0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18027E8E4 @ 0x18027E8E4 (sub_18027E8E4.c)
 */

__int64 __fastcall sub_1802854B0(__int64 *a1, __int64 a2, IBindCtx *a3, _QWORD *a4)
{
  __int64 v5; // rax
  int v7; // ebx
  LPBC v9; // [rsp+30h] [rbp-38h] BYREF
  __int64 v10; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v5 = *a1;
  v9 = a3;
  v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(v5 + 64))(a1, 0LL, &v10);
  if ( v7 >= 0 )
  {
    v7 = sub_18027E8E4(v9, a2, &v9);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, LPBC, void *, const IID *, _QWORD *))(*(_QWORD *)v10 + 24LL))(
             v10,
             v9,
             &unk_180620D70,
             &stru_18061F440,
             a4);
      ((void (__fastcall *)(LPBC))v9->lpVtbl->Release)(v9);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return (unsigned int)v7;
}
