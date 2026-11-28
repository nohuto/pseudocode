/*
 * XREFs of sub_180025BC0 @ 0x180025BC0
 * Callers:
 *     sub_180311270 @ 0x180311270 (sub_180311270.c)
 * Callees:
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180025BC0(__int64 a1, PWSTR *a2)
{
  int v4; // ebx
  __int64 v6; // rcx
  __int64 v7; // r8
  HRESULT v8; // eax
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)(a1 - 72) + 128LL))(
         a1 - 72,
         &unk_18061D2D0,
         &v9);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *))(*(_QWORD *)v9 + 40LL))(v9, &propvar);
    if ( v4 >= 0 )
    {
      v6 = *(_QWORD *)(a1 + 16);
      if ( v6 )
      {
        v7 = *(unsigned int *)(a1 + 68);
        LODWORD(v7) = v7 | 0x800;
        if ( (*(_DWORD *)(a1 + 72) & 8) == 0 )
          v7 = *(unsigned int *)(a1 + 68);
        v8 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, __int64, PWSTR *))(*(_QWORD *)v6 + 176LL))(
               v6,
               &propvar,
               v7,
               a2);
      }
      else
      {
        v8 = PropVariantToStringAlloc(&propvar, a2);
      }
      v4 = v8;
      PropVariantClear(&propvar);
    }
  }
  sub_180006170(&v9);
  return (unsigned int)v4;
}
