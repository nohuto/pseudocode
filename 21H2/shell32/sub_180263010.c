/*
 * XREFs of sub_180263010 @ 0x180263010
 * Callers:
 *     sub_180261684 @ 0x180261684 (sub_180261684.c)
 * Callees:
 *     sub_180077584 @ 0x180077584 (sub_180077584.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180263010(__int64 a1, const PROPVARIANT *a2, __int64 a3, const WCHAR *a4)
{
  HRESULT v7; // edi

  v7 = PropVariantCopy((PROPVARIANT *)(a1 + 56), a2);
  if ( v7 >= 0 )
  {
    if ( a3 )
    {
      *(_QWORD *)(a1 + 8) = a3;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
    }
    else
    {
      return (unsigned int)sub_180077584(a4, (PWSTR *)(a1 + 16));
    }
  }
  return (unsigned int)v7;
}
