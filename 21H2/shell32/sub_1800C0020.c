/*
 * XREFs of sub_1800C0020 @ 0x1800C0020
 * Callers:
 *     sub_1800BFFD4 @ 0x1800BFFD4 (sub_1800BFFD4.c)
 *     sub_18020B664 @ 0x18020B664 (sub_18020B664.c)
 * Callees:
 *     sub_1800C0098 @ 0x1800C0098 (sub_1800C0098.c)
 *     sub_1800C00CC @ 0x1800C00CC (sub_1800C00CC.c)
 *     sub_1800C013C @ 0x1800C013C (sub_1800C013C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800C0020(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 v8; // rcx
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+18h] BYREF
  unsigned int v11; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  if ( (int)sub_1800C013C(a1, v9, &v10) >= 0 )
  {
    v5 = a2;
    v6 = v9[0];
    if ( (int)sub_1800C00CC(v9[0], v10, v5, &v11) >= 0 )
    {
      v8 = *(_QWORD *)(v6 + 8LL * v11);
      *a3 = v8;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    }
    sub_1800C0098(v6, v10);
  }
  return *a3 == 0LL ? 0x80004005 : 0;
}
