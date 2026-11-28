/*
 * XREFs of sub_180535090 @ 0x180535090
 * Callers:
 *     sub_18015F920 @ 0x18015F920 (sub_18015F920.c)
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180534E0C @ 0x180534E0C (sub_180534E0C.c)
 */

_QWORD *__fastcall sub_180535090(_QWORD *lpMem, DWORD a2, enum _PROGRESS_INVOKE_SETTING *a3, void *a4)
{
  char v4; // bl

  v4 = a2;
  sub_180534E0C(lpMem, a2, a3, a4);
  if ( (v4 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
