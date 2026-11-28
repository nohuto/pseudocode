/*
 * XREFs of sub_180317420 @ 0x180317420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180317420(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  __int64 v3; // rcx

  v3 = 0x4834C9F2D27524A8LL - *a2;
  if ( *a2 == 0x4834C9F2D27524A8LL )
    v3 = 0x374FFD8988DF06A1LL - a2[1];
  *a3 = v3 == 0;
  return 0LL;
}
