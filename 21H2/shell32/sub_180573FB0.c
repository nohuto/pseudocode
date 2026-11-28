/*
 * XREFs of sub_180573FB0 @ 0x180573FB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18055D2F8 @ 0x18055D2F8 (sub_18055D2F8.c)
 *     sub_180561620 @ 0x180561620 (sub_180561620.c)
 */

__int64 __fastcall sub_180573FB0(__int64 a1, __int64 a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  if ( a2 )
  {
    if ( (*(_BYTE *)(a2 + 12) & 8) != 0 )
    {
      v3 = *(_QWORD *)(a1 + 40);
      if ( v3 )
      {
        if ( (*(_BYTE *)(v3 + 336) & 0x10) != 0 )
          sub_18055D2F8(*(IUnknown **)(v3 + 8), 2u);
      }
    }
    return sub_180561620(a2);
  }
  return result;
}
