/*
 * XREFs of sub_1802677B4 @ 0x1802677B4
 * Callers:
 *     sub_1802676F8 @ 0x1802676F8 (sub_1802676F8.c)
 *     sub_18049655C @ 0x18049655C (sub_18049655C.c)
 * Callees:
 *     _o__invalid_parameter_noinfo @ 0x18011544A (_o__invalid_parameter_noinfo.c)
 */

__int64 __fastcall sub_1802677B4(__int64 a1, __int64 a2)
{
  __int64 v4; // xmm1_8

  if ( !a2 )
    goto LABEL_5;
  if ( !a1 )
  {
    *(_OWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
LABEL_5:
    *(_DWORD *)o__errno() = 22;
    o__invalid_parameter_noinfo();
    goto LABEL_6;
  }
  v4 = *(_QWORD *)(a1 + 16);
  *(_OWORD *)a2 = *(_OWORD *)a1;
  *(_QWORD *)(a2 + 16) = v4;
LABEL_6:
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  return a2;
}
