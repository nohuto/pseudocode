/*
 * XREFs of sub_18001E9D0 @ 0x18001E9D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall sub_18001E9D0(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 168);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 168LL))(*(_QWORD *)(a1 + 168));
  else
    return *(_BYTE *)(a1 + 192) == 0;
}
