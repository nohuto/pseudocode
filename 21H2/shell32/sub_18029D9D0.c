/*
 * XREFs of sub_18029D9D0 @ 0x18029D9D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18029D9D0(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  __int64 (__fastcall ***v4)(_QWORD, const IID *, __int64 *); // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF

  v2 = -2147467259;
  v3 = *(_QWORD *)(a1 + 584);
  if ( v3 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3);
  }
  else
  {
    v4 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 264);
    if ( v4 )
    {
      v2 = (**v4)(v4, &stru_18061BF20, &v6);
      if ( v2 >= 0 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v6 + 80LL))(v6, 0LL, v7);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      }
    }
  }
  return (unsigned int)v2;
}
