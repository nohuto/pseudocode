/*
 * XREFs of sub_180388374 @ 0x180388374
 * Callers:
 *     sub_180381E10 @ 0x180381E10 (sub_180381E10.c)
 * Callees:
 *     sub_18008A634 @ 0x18008A634 (sub_18008A634.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180387FCC @ 0x180387FCC (sub_180387FCC.c)
 */

__int64 __fastcall sub_180388374(__int64 *a1, const ITEMIDLIST *a2, _QWORD *a3)
{
  int v6; // ebx
  const ITEMIDLIST *v7; // rcx

  *a3 = 0LL;
  if ( (unsigned int)sub_180387FCC(a1, (__int64)a2) )
  {
    v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD *))(*a1 + 184))(a1, a3);
    if ( v6 >= 0 )
    {
      v7 = (const ITEMIDLIST *)a1[11];
      if ( v7 )
      {
        v6 = sub_18008A634(v7, a2, (LPITEMIDLIST *)(*a3 + 88LL));
        if ( v6 < 0 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 16LL))(*a3);
          *a3 = 0LL;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return (unsigned int)v6;
}
