/*
 * XREFs of sub_18021DB80 @ 0x18021DB80
 * Callers:
 *     sub_18020BC00 @ 0x18020BC00 (sub_18020BC00.c)
 *     sub_180214170 @ 0x180214170 (sub_180214170.c)
 *     sub_18021CB68 @ 0x18021CB68 (sub_18021CB68.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18021DB80(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a1 + 1216);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 264LL))(v3);
  *a3 = 0LL;
  return 2147500037LL;
}
