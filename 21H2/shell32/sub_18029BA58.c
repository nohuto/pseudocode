/*
 * XREFs of sub_18029BA58 @ 0x18029BA58
 * Callers:
 *     sub_1800119CC @ 0x1800119CC (sub_1800119CC.c)
 *     sub_18008EB50 @ 0x18008EB50 (sub_18008EB50.c)
 *     sub_1803E7ABC @ 0x1803E7ABC (sub_1803E7ABC.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void __fastcall sub_18029BA58(__int64 a1)
{
  __int64 **v1; // r9
  __int64 *v3; // rdx
  __int64 *v4; // rcx
  __int64 *v5; // rax
  __int64 *v6; // rax

  v1 = *(__int64 ***)a1;
  v3 = 0LL;
  v4 = **(__int64 ***)a1;
  if ( v4 )
  {
    v5 = *(__int64 **)(a1 + 8);
    while ( v4 != v5 )
    {
      v3 = v4;
      v4 = (__int64 *)*v4;
      if ( !v4 )
        return;
    }
    v6 = (__int64 *)*v5;
    if ( v3 )
      *v3 = (__int64)v6;
    else
      *v1 = v6;
    **(_QWORD **)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 8) = v3;
    sub_18011498C(v4);
  }
}
