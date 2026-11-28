/*
 * XREFs of sub_18002D720 @ 0x18002D720
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002D830 @ 0x18002D830 (sub_18002D830.c)
 *     sub_18002D854 @ 0x18002D854 (sub_18002D854.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18002D720(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  bool v4; // zf
  __int64 v6; // rcx
  int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF

  ++*(_DWORD *)(a1 + 64);
  v3 = a1 - 40;
  v4 = *(_DWORD *)(a1 + 64) == 1;
  v6 = a1 - 40;
  if ( v4 )
  {
    return (unsigned int)sub_18002D830(v6);
  }
  else
  {
    v8 = sub_18002D830(v6);
    if ( v8 >= 0 )
    {
      v11 = 0LL;
      v8 = CShellItem_CreateInstance(0LL, &unk_18061F258, &v10);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v10 + 24LL))(v10, 0LL, a2, a3);
        if ( v8 >= 0 )
          v8 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v10)(v10, &stru_18061F1E8, &v11);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      }
      if ( v8 >= 0 )
      {
        sub_18002D854(v3, v11);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  return (unsigned int)v8;
}
