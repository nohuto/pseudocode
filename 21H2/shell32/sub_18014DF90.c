/*
 * XREFs of sub_18014DF90 @ 0x18014DF90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18014DF90(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  if ( *a2 == 55LL && a2[1] == 0x46000000000000C0LL
    || !*a2 && a2[1] == 0x46000000000000C0LL
    || *a2 == 0x49E0E9CC94EA2B94LL && a2[1] == 0x905B8FCA64EEFFC0uLL )
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else if ( *a2 == 3LL && a2[1] == 0x46000000000000C0LL )
  {
    return sub_180204990(a1, a3);
  }
  else
  {
    *a3 = 0LL;
    return 2147500034LL;
  }
}
