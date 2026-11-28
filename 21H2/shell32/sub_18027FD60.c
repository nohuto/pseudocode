/*
 * XREFs of sub_18027FD60 @ 0x18027FD60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18027FD60(__int64 a1, _OWORD *a2)
{
  __int64 v2; // rax

  *a2 = *(_OWORD *)(a1 + 12);
  v2 = *(_QWORD *)(a1 + 12);
  if ( !v2 )
    v2 = *(_QWORD *)(a1 + 20);
  return v2 == 0 ? 0x80004001 : 0;
}
