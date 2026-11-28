/*
 * XREFs of sub_1803DE200 @ 0x1803DE200
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012CB74 @ 0x18012CB74 (sub_18012CB74.c)
 *     sub_1803DD310 @ 0x1803DD310 (sub_1803DD310.c)
 */

__int64 __fastcall sub_1803DE200(__int64 a1)
{
  _DWORD *v1; // rdx
  unsigned int v2; // ebx

  v2 = sub_18012CB74((_DWORD *)(a1 + 8));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_180703218);
    if ( v1 )
      sub_1803DD310(v1);
    _InterlockedDecrement(&dword_180703218);
  }
  return v2;
}
