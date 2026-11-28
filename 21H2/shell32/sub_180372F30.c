/*
 * XREFs of sub_180372F30 @ 0x180372F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE950 @ 0x1800CE950 (sub_1800CE950.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180372F30(__int64 a1, _QWORD *a2)
{
  const wchar_t *v4; // rdx

  *a2 = 0LL;
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 352LL))(a1) )
  {
    v4 = L"Drive.Fixed";
    return sub_1800CE950(&xmmword_18061F850, (__int64)v4, (__int64)&xmmword_18061F9A8, a2);
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 368LL))(a1) )
  {
    v4 = L"Drive.Floppy";
    return sub_1800CE950(&xmmword_18061F850, (__int64)v4, (__int64)&xmmword_18061F9A8, a2);
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 392LL))(a1) )
  {
    v4 = L"Drive.CDROM";
    return sub_1800CE950(&xmmword_18061F850, (__int64)v4, (__int64)&xmmword_18061F9A8, a2);
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)a1 + 456LL))(a1) )
  {
    v4 = L"Drive.Removable";
    return sub_1800CE950(&xmmword_18061F850, (__int64)v4, (__int64)&xmmword_18061F9A8, a2);
  }
  return 2147500037LL;
}
