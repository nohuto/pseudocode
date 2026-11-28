/*
 * XREFs of sub_1800EACF4 @ 0x1800EACF4
 * Callers:
 *     sub_1800E979C @ 0x1800E979C (sub_1800E979C.c)
 *     sub_1800EAC20 @ 0x1800EAC20 (sub_1800EAC20.c)
 *     sub_18029F690 @ 0x18029F690 (sub_18029F690.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800EACF4(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(a1 + 400);
  if ( !v2 )
    v2 = *(_QWORD *)(a1 + 344);
  *a2 = v2;
  return v2 == 0 ? 0x80004005 : 0;
}
