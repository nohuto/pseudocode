/*
 * XREFs of sub_18044297C @ 0x18044297C
 * Callers:
 *     sub_180442F7C @ 0x180442F7C (sub_180442F7C.c)
 *     sub_1804437D0 @ 0x1804437D0 (sub_1804437D0.c)
 *     sub_1804438F0 @ 0x1804438F0 (sub_1804438F0.c)
 *     sub_180443BC8 @ 0x180443BC8 (sub_180443BC8.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18044297C(
        __int64 a1,
        __int64 a2,
        PROPERTYKEY *a3,
        PROPERTYKEY *a4,
        unsigned int a5,
        _WORD *a6,
        _QWORD *a7)
{
  HRESULT v9; // ebx
  __int64 v10; // rax
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  void *ppv; // [rsp+38h] [rbp-28h] BYREF
  PROPERTYKEY propkey; // [rsp+40h] [rbp-20h] BYREF

  *a7 = 0LL;
  v12 = 0LL;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)a2 + 64LL))(
         a2,
         64LL,
         &stru_18061F1D8,
         &v12);
  if ( v9 >= 0 )
  {
    propkey = *a3;
    v9 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, _WORD *))(*(_QWORD *)v12 + 40LL))(v12, &propkey, a6);
    if ( v9 < 0 || !*a6 )
    {
      if ( a4->pid )
        goto LABEL_8;
      v10 = *(_QWORD *)&a4->fmtid.Data1;
      if ( !*(_QWORD *)&a4->fmtid.Data1 )
        v10 = *(_QWORD *)a4->fmtid.Data4;
      if ( v10 )
      {
LABEL_8:
        propkey = *a4;
        v9 = (*(__int64 (__fastcall **)(__int64, PROPERTYKEY *, _WORD *))(*(_QWORD *)v12 + 40LL))(v12, &propkey, a6);
      }
    }
    if ( v9 >= 0 )
    {
      ppv = 0LL;
      v9 = PSGetPropertyDescription(&propkey, &stru_180620708, &ppv);
      if ( v9 >= 0 )
        v9 = (*(__int64 (__fastcall **)(void *, _WORD *, _QWORD, _QWORD *))(*(_QWORD *)ppv + 176LL))(ppv, a6, a5, a7);
      sub_180006170((__int64 *)&ppv);
    }
  }
  sub_1800056F0(&v12);
  return (unsigned int)v9;
}
