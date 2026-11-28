/*
 * XREFs of sub_18001D820 @ 0x18001D820
 * Callers:
 *     sub_18001D790 @ 0x18001D790 (sub_18001D790.c)
 *     sub_18058E6E0 @ 0x18058E6E0 (sub_18058E6E0.c)
 * Callees:
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

ULONGLONG __fastcall sub_18001D820(__int64 a1, __int64 a2, PROPVARIANT *a3, _DWORD *a4)
{
  ULONGLONG result; // rax

  result = sub_1800B2248(a2, &xmmword_1806269E8);
  if ( (_DWORD)result )
  {
    if ( *(_QWORD *)(a1 + 96) )
    {
      result = GetTickCount64() - *(_QWORD *)(a1 + 96);
      if ( result > 0x2710 )
      {
        PropVariantClear(a3);
        result = (*(__int64 (__fastcall **)(_QWORD, __int64, PROPVARIANT *, __int64))(**(_QWORD **)(a1 + 16) + 88LL))(
                   *(_QWORD *)(a1 + 16),
                   a2,
                   a3,
                   2LL);
        if ( a4 )
          *a4 = 2;
      }
    }
    else
    {
      result = GetTickCount64();
      *(_QWORD *)(a1 + 96) = result;
    }
  }
  return result;
}
