/*
 * XREFs of sub_18050F8E0 @ 0x18050F8E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180068320 @ 0x180068320 (sub_180068320.c)
 */

char __fastcall sub_18050F8E0(__int64 a1, _QWORD *a2)
{
  __int64 **v2; // rcx

  v2 = sub_180068320(a2);
  if ( v2 )
    return *((_BYTE *)v2 + 8) == 0;
  else
    return 5;
}
