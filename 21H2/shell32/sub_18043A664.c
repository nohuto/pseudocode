/*
 * XREFs of sub_18043A664 @ 0x18043A664
 * Callers:
 *     sub_18043A3D4 @ 0x18043A3D4 (sub_18043A3D4.c)
 * Callees:
 *     sub_18007A610 @ 0x18007A610 (sub_18007A610.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802832BC @ 0x1802832BC (sub_1802832BC.c)
 *     sub_18043A330 @ 0x18043A330 (sub_18043A330.c)
 */

__int64 __fastcall sub_18043A664(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+38h] [rbp-20h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h] BYREF

  result = sub_18007A610(a1, &v3);
  if ( (int)result >= 0 )
  {
    result = sub_18043A330(a1, &v5);
    if ( (int)result >= 0 )
    {
      if ( (int)sub_1802832BC(*(IUnknown **)(a1 + 216), v5, 0, &v4) >= 0 )
      {
        SHInvokeCommandOnContextMenu(v3, *(_QWORD *)(a1 + 216), v4, 0LL, "removeproperties");
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
      }
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return result;
}
