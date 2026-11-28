/*
 * XREFs of sub_1804183DC @ 0x1804183DC
 * Callers:
 *     sub_18041826C @ 0x18041826C (sub_18041826C.c)
 * Callees:
 *     sub_18005B67C @ 0x18005B67C (sub_18005B67C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804183DC(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *))
{
  int v2; // edi

  v2 = 0;
  if ( (*(_BYTE *)(a1 + 56) & 0x10) == 0
    || (v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*a2)[6])(
               a2,
               *(unsigned int *)(a1 + 72)),
        v2 >= 0) )
  {
    if ( (*(_BYTE *)(a1 + 56) & 8) != 0 )
      v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*a2)[5])(
             a2,
             *(_QWORD *)(a1 + 64));
    if ( v2 >= 0 )
    {
      if ( (*(_BYTE *)(a1 + 56) & 2) != 0 )
        v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*a2)[3])(
               a2,
               *(unsigned int *)(a1 + 60));
      if ( v2 >= 0 )
      {
        if ( *(char *)(a1 + 56) < 0 )
          v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*a2)[8])(
                 a2,
                 *(_QWORD *)(a1 + 96));
        if ( v2 >= 0 )
        {
          if ( (*(_BYTE *)(a1 + 56) & 4) != 0 )
            v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*a2)[4])(
                   a2,
                   *(_QWORD *)(a1 + 88));
          if ( v2 >= 0 && (*(_DWORD *)(a1 + 56) & 0x100) != 0 )
            v2 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, __int64 *), _QWORD))(*a2)[7])(
                   a2,
                   *(unsigned int *)(a1 + 76));
        }
      }
    }
  }
  sub_18005B67C(a2, *(_QWORD *)(a1 + 120));
  return (unsigned int)v2;
}
