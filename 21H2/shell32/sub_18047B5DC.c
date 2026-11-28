/*
 * XREFs of sub_18047B5DC @ 0x18047B5DC
 * Callers:
 *     sub_18047ADA0 @ 0x18047ADA0 (sub_18047ADA0.c)
 * Callees:
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180479D78 @ 0x180479D78 (sub_180479D78.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18047B5DC(__int64 a1, __int64 a2, _WORD *a3, __int64 a4, _QWORD *a5)
{
  void *v9; // rax
  __int64 v10; // rdi
  HRESULT v11; // ebx
  CLSID clsid; // [rsp+20h] [rbp-58h] BYREF
  void *ppv; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+38h] [rbp-40h] BYREF

  *a5 = 0LL;
  v9 = sub_1800B8AC0(0x360uLL);
  ppv = v9;
  if ( v9 )
    v10 = sub_180479D78((__int64)v9, a1, a2, a3);
  else
    v10 = 0LL;
  if ( v10 )
  {
    v11 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v10)(v10, &stru_180634110, &v15);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    if ( v11 >= 0 )
    {
      clsid = (CLSID)xmmword_180620FB8;
      v11 = AssocCreate(&clsid, &stru_180620E40, &ppv);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)ppv + 24LL))(ppv, v15);
        if ( v11 >= 0 )
          v11 = (**(__int64 (__fastcall ***)(void *, __int64, _QWORD *))ppv)(ppv, a4, a5);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
