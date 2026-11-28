/*
 * XREFs of sub_1800CF414 @ 0x1800CF414
 * Callers:
 *     sub_1800CF1EC @ 0x1800CF1EC (sub_1800CF1EC.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     sub_1800CF564 @ 0x1800CF564 (sub_1800CF564.c)
 *     sub_1800CF728 @ 0x1800CF728 (sub_1800CF728.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800CF414(__int64 a1, char a2, unsigned int a3, int a4, _QWORD *a5)
{
  int Instance; // ebx
  int v10; // edi
  int v11; // ebx
  int v12; // eax
  __int64 v14; // [rsp+50h] [rbp-68h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v15; // [rsp+58h] [rbp-60h] BYREF

  *a5 = 0LL;
  if ( *(_DWORD *)(a1 + 1360) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, void *, _QWORD *))(**(_QWORD **)(a1 + 728)
                                                                                             + 24LL))(
                           *(_QWORD *)(a1 + 728),
                           0LL,
                           &unk_180628138,
                           &unk_180621C20,
                           a5);
  }
  else
  {
    v14 = 0LL;
    Instance = (*(__int64 (__fastcall **)(_QWORD, void *, __int64 *))(**(_QWORD **)(a1 + 1304) + 264LL))(
                 *(_QWORD *)(a1 + 1304),
                 &unk_180621C30,
                 &v14);
    if ( Instance >= 0 )
    {
      SHGetSetSettings(&v15, 1u, 0);
      *(_DWORD *)(a1 + 800) &= ~0x10u;
      *(_DWORD *)(a1 + 800) |= 16 * (*(_BYTE *)&v15 & 1);
      v10 = a2 & 1 | 2;
      if ( (a2 & 8) == 0 )
        v10 = a2 & 1;
      if ( (unsigned int)sub_1800CF728(a1) )
        v10 |= 4u;
      v11 = *(_DWORD *)(a1 + 1124);
      v12 = sub_1800CF564(a1);
      Instance = CCollectionFactory_CreateInstance(
                   *(_QWORD *)(a1 + 536),
                   v14,
                   *(_QWORD *)(a1 + 960),
                   a3,
                   a4,
                   v10,
                   v12,
                   v11,
                   &unk_180621C20,
                   a5);
    }
    sub_1800056F0(&v14);
  }
  return (unsigned int)Instance;
}
