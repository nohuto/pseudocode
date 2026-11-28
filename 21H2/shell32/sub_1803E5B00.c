/*
 * XREFs of sub_1803E5B00 @ 0x1803E5B00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803E5B00(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rcx

  *a2 = 0;
  v2 = *(_QWORD *)(a1 + 104);
  if ( v2 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 88LL))(v2);
  else
    return 2147500037LL;
}
