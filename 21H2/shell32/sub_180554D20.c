/*
 * XREFs of sub_180554D20 @ 0x180554D20
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180554D20(__int64 a1, unsigned int a2, const ITEMIDLIST *a3, __int64 a4)
{
  int v8; // edi
  __int64 (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF

  v8 = -2147467259;
  if ( a2 == 16 && ILIsEqual(a3, *(LPCITEMIDLIST *)(a1 + 200)) )
  {
    v9 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 - 104);
    if ( v9 )
    {
      v8 = (**v9)(v9, &stru_180636C98, &v11);
      if ( v8 >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v11 + 56LL))(v11, *(unsigned int *)(a1 - 20));
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  else
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, const ITEMIDLIST *, __int64, _QWORD))(*(_QWORD *)(a1 + 176) + 24LL))(
                           a1 + 176,
                           *(_QWORD *)(a1 + 200),
                           a2,
                           a3,
                           a4,
                           0LL);
  }
  return (unsigned int)v8;
}
