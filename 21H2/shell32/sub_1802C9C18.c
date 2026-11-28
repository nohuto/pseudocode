/*
 * XREFs of sub_1802C9C18 @ 0x1802C9C18
 * Callers:
 *     sub_1802C81C0 @ 0x1802C81C0 (sub_1802C81C0.c)
 *     sub_1802C9910 @ 0x1802C9910 (sub_1802C9910.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_18012B128 @ 0x18012B128 (sub_18012B128.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1802C9B28 @ 0x1802C9B28 (sub_1802C9B28.c)
 */

__int64 __fastcall sub_1802C9C18(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  _QWORD *v2; // rax
  unsigned int v3; // esi
  __int64 v6; // rcx
  int v8; // eax
  unsigned int v9; // edx
  unsigned int v10; // ecx
  int v11; // eax
  __int64 v12; // rcx
  int (__fastcall ***v13)(_QWORD, void *, __int64 *); // rbx
  __int64 v14; // rcx

  v2 = *(_QWORD **)(a1 + 56);
  v3 = 0;
  if ( (v2 || (v2 = sub_180049F60(10), (*(_QWORD *)(a1 + 56) = v2) != 0LL))
    && (unsigned int)sub_18003EE20((__int64)v2, 0x7FFFFFFF, (__int64)a2) != -1 )
  {
    v8 = sub_1802C9B28(v6, a2);
    v9 = *(_DWORD *)(a1 + 68);
    v10 = v8 + v9;
    v11 = -1;
    if ( v10 >= v9 )
      v11 = v10;
    *(_DWORD *)(a1 + 68) = v11;
    if ( v10 >= v9 )
    {
      while ( ((int)sub_18012B128(a1) > 32 || *(_DWORD *)(a1 + 68) > 0x1312D00u) && (int)sub_18012B128(v12) > 1 )
      {
        v13 = (int (__fastcall ***)(_QWORD, void *, __int64 *))sub_180047A80(*(_QWORD *)(a1 + 56), 0);
        *(_DWORD *)(a1 + 68) -= sub_1802C9B28(v14, v13);
        ((void (__fastcall *)(int (__fastcall ***)(_QWORD, void *, __int64 *)))(*v13)[2])(v13);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
