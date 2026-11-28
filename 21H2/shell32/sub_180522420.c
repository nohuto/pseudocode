/*
 * XREFs of sub_180522420 @ 0x180522420
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800277D8 @ 0x1800277D8 (sub_1800277D8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180363148 @ 0x180363148 (sub_180363148.c)
 *     sub_18051A474 @ 0x18051A474 (sub_18051A474.c)
 */

__int64 __fastcall sub_180522420(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+20h] [rbp-258h]
  __int64 v8; // [rsp+30h] [rbp-248h] BYREF
  __int64 v9; // [rsp+38h] [rbp-240h] BYREF
  __int64 v10; // [rsp+40h] [rbp-238h] BYREF
  char v11[528]; // [rsp+50h] [rbp-228h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 160LL))(a2, &v8);
  if ( v4 >= 0 )
  {
    if ( (unsigned int)sub_1800277D8(v8) && (v5 = *(_QWORD *)(a1 + 16)) != 0 && !sub_180363148(v8, v5) )
    {
      v4 = 0;
    }
    else
    {
      v4 = -2147467259;
      if ( (**(int (__fastcall ***)(__int64, const IID *, __int64 *))a2)(a2, &stru_18061BF10, &v9) >= 0
        && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 24LL))(v9, &v10) >= 0
        && (int)sub_18051A474(hInstance, v8, 0, 0x8778u, v7, v11) >= 0 )
      {
        ShellMessageBoxWrapW(hInstance, v10, v11);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
