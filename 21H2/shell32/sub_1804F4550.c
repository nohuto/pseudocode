/*
 * XREFs of sub_1804F4550 @ 0x1804F4550
 * Callers:
 *     <none>
 * Callees:
 *     sub_18012CB74 @ 0x18012CB74 (sub_18012CB74.c)
 *     sub_1804EF0EC @ 0x1804EF0EC (sub_1804EF0EC.c)
 */

__int64 __fastcall sub_1804F4550(__int64 a1)
{
  void *v1; // rdx
  unsigned int v2; // ebx

  v2 = sub_18012CB74((_DWORD *)(a1 + 48));
  if ( !v2 )
  {
    _InterlockedIncrement(&dword_180703218);
    if ( v1 )
      sub_1804EF0EC(v1);
    _InterlockedDecrement(&dword_180703218);
  }
  return v2;
}
