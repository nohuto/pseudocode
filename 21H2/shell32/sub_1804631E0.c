/*
 * XREFs of sub_1804631E0 @ 0x1804631E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804631E0(__int64 a1, void *a2, __int64 a3, __int64 a4, int a5, char a6, __int64 a7, _QWORD *a8)
{
  *a8 = 0LL;
  if ( (a6 & 4) == 0 || a5 )
    return sub_18046DA64(a2);
  else
    return FECommon_FilePlaceholder_BindToPrimaryStream(a3, 0LL, 0LL, 1LL, 0LL, a7, a8);
}
