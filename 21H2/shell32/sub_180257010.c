/*
 * XREFs of sub_180257010 @ 0x180257010
 * Callers:
 *     sub_1802575B0 @ 0x1802575B0 (sub_1802575B0.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180258408 @ 0x180258408 (sub_180258408.c)
 *     sub_1802598E8 @ 0x1802598E8 (sub_1802598E8.c)
 *     sub_180259B60 @ 0x180259B60 (sub_180259B60.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180257010(__int64 *a1)
{
  LPVOID v2; // rax
  int v3; // edi
  __int64 v4; // rbx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = sub_180114470(0x40uLL);
  if ( v2 )
  {
    v4 = sub_180258408(v2);
    v6 = v4;
    v7 = 0LL;
    v3 = sub_180259B60(v4);
    if ( v3 >= 0 )
    {
      if ( v4 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
      *a1 = v4;
      v3 = 0;
    }
    sub_1802598E8(&v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
