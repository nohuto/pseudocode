/*
 * XREFs of sub_18055A3C0 @ 0x18055A3C0
 * Callers:
 *     sub_180160640 @ 0x180160640 (sub_180160640.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18055A3C0(__int64 a1)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 80LL))(v1);
  else
    return 2147500037LL;
}
