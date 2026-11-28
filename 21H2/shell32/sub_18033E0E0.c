/*
 * XREFs of sub_18033E0E0 @ 0x18033E0E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012CB74 @ 0x18012CB74 (sub_18012CB74.c)
 *     sub_18033DADC @ 0x18033DADC (sub_18033DADC.c)
 */

__int64 __fastcall sub_18033E0E0(__int64 a1)
{
  _DWORD *v1; // rdx
  unsigned int v2; // ebx

  v2 = sub_18012CB74((_DWORD *)(a1 + 8));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_180703218);
    if ( v1 )
      sub_18033DADC(v1);
    _InterlockedDecrement(&dword_180703218);
  }
  return v2;
}
