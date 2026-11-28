/*
 * XREFs of sub_1803E7E20 @ 0x1803E7E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_18057D308 @ 0x18057D308 (sub_18057D308.c)
 */

__int64 __fastcall sub_1803E7E20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  unsigned int v4; // ebx

  v3 = *(_QWORD *)(a1 + 48);
  v4 = -2147467259;
  if ( v3 && (unsigned int)sub_18057D308(v3, a2, a3) != -1 )
    return 0;
  return v4;
}
