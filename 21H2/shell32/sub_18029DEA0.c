/*
 * XREFs of sub_18029DEA0 @ 0x18029DEA0
 * Callers:
 *     sub_18029DE90 @ 0x18029DE90 (sub_18029DE90.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18029B6E0 @ 0x18029B6E0 (sub_18029B6E0.c)
 *     sub_18029F2A0 @ 0x18029F2A0 (sub_18029F2A0.c)
 */

__int64 __fastcall sub_18029DEA0(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // [rsp+30h] [rbp-28h] BYREF

  if ( a3 )
  {
    if ( (unsigned int)sub_18029B6E0(a3, (__int64)L"Internal Navigation") )
    {
      v7 = *(_QWORD *)(a1 + 144);
      if ( v7 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, __int64 *))(*(_QWORD *)v7 + 120LL))(
               v7,
               0LL,
               &unk_180639458,
               &v9);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 64LL))(v9, a2, a3);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
    else
    {
      return (unsigned int)-2147467263;
    }
  }
  else
  {
    return (unsigned int)sub_18029F2A0(a1 - 152);
  }
  return (unsigned int)v6;
}
