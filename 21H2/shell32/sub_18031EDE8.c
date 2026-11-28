/*
 * XREFs of sub_18031EDE8 @ 0x18031EDE8
 * Callers:
 *     sub_18031EAF4 @ 0x18031EAF4 (sub_18031EAF4.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_18004B2BC @ 0x18004B2BC (sub_18004B2BC.c)
 *     sub_18004B360 @ 0x18004B360 (sub_18004B360.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800A5240 @ 0x1800A5240 (sub_1800A5240.c)
 *     sub_1800A5448 @ 0x1800A5448 (sub_1800A5448.c)
 *     sub_1800A58DC @ 0x1800A58DC (sub_1800A58DC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_BOOL8 __fastcall sub_18031EDE8(__int64 a1, unsigned int a2, unsigned int a3, _WORD *a4)
{
  BOOL v8; // ebx
  char v9; // al
  __int64 v10; // rax
  __int64 v11; // rax
  int v12; // eax
  void *v13; // rcx
  LPVOID pv; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+28h] [rbp-50h] BYREF

  v8 = 0;
  if ( (int)sub_1800A5448(a1, a2) >= 0 && (unsigned int)sub_1800A58DC(a1, (a3 >> 8) & 1, a2) )
  {
    v16 = 0LL;
    v9 = sub_18004B2BC(a1, a2);
    sub_1800A5240(a1, &v16, v9);
    if ( (a3 & 0x800) != 0 )
    {
      v10 = sub_18004B360(a1, a2);
      v8 = (int)sub_180092E30(a4, 80LL, v10) >= 0;
    }
    else
    {
      pv = 0LL;
      v11 = sub_180040E20(*(_QWORD *)(a1 + 128), a2);
      v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)(v11 + 144) + 24LL))(
              *(_QWORD *)(v11 + 144),
              v16,
              &pv);
      v13 = pv;
      if ( v12 >= 0 && *(_WORD *)pv )
      {
        v8 = (int)sub_180092E30(a4, 80LL, (__int64)pv) >= 0;
        v13 = pv;
      }
      pv = 0LL;
      CoTaskMemFree(v13);
    }
    sub_180006170(&v16);
  }
  return v8;
}
