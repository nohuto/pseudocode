/*
 * XREFs of sub_1802C81C0 @ 0x1802C81C0
 * Callers:
 *     sub_1802C8260 @ 0x1802C8260 (sub_1802C8260.c)
 *     sub_1802C82F0 @ 0x1802C82F0 (sub_1802C82F0.c)
 *     sub_1802C83A0 @ 0x1802C83A0 (sub_1802C83A0.c)
 *     sub_1802C8510 @ 0x1802C8510 (sub_1802C8510.c)
 *     sub_1802C94D0 @ 0x1802C94D0 (sub_1802C94D0.c)
 *     sub_1802C97B0 @ 0x1802C97B0 (sub_1802C97B0.c)
 * Callees:
 *     sub_18001D9E8 @ 0x18001D9E8 (sub_18001D9E8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C9C18 @ 0x1802C9C18 (sub_1802C9C18.c)
 */

__int64 __fastcall sub_1802C81C0(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rax

  v4 = -2147024809;
  if ( a2 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    if ( v5 )
    {
      return (unsigned int)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 72LL))(v5);
    }
    else
    {
      v6 = sub_18001D9E8(a1);
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 48LL))(v6);
      v4 = sub_1802C9C18(a1, a2);
      if ( v4 >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  return (unsigned int)v4;
}
