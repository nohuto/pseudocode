/*
 * XREFs of sub_180069F00 @ 0x180069F00
 * Callers:
 *     sub_18008AA6C @ 0x18008AA6C (sub_18008AA6C.c)
 *     sub_18021CFD4 @ 0x18021CFD4 (sub_18021CFD4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180069F00(__int64 a1, int (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3, _QWORD *a4)
{
  unsigned int ItemArrayFromObjectArray; // eax
  unsigned int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  if ( (**a2)(a2, &unk_18061C238, &v11) >= 0 )
    ItemArrayFromObjectArray = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD *))(*(_QWORD *)v11 + 24LL))(
                                 v11,
                                 *(_QWORD *)(a1 + 536),
                                 a3,
                                 a4);
  else
    ItemArrayFromObjectArray = CreateItemArrayFromObjectArray(*(_QWORD *)(a1 + 536), a2, a3, a4);
  v9 = ItemArrayFromObjectArray;
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return v9;
}
