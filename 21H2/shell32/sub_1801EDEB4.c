/*
 * XREFs of sub_1801EDEB4 @ 0x1801EDEB4
 * Callers:
 *     sub_180055CD8 @ 0x180055CD8 (sub_180055CD8.c)
 *     sub_1802B8AF4 @ 0x1802B8AF4 (sub_1802B8AF4.c)
 *     sub_1802DA200 @ 0x1802DA200 (sub_1802DA200.c)
 *     sub_180316544 @ 0x180316544 (sub_180316544.c)
 *     sub_180467FDC @ 0x180467FDC (sub_180467FDC.c)
 *     sub_18057E39C @ 0x18057E39C (sub_18057E39C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801EDEB4(__int64 *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rcx

  *a3 = 0LL;
  v3 = *a1;
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  else
    return 0LL;
}
