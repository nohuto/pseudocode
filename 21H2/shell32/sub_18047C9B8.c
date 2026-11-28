/*
 * XREFs of sub_18047C9B8 @ 0x18047C9B8
 * Callers:
 *     sub_18047C9EC @ 0x18047C9EC (sub_18047C9EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047C9B8(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax

  result = GdipSetSolidFillColor(*(_QWORD *)(a1 + 8), *a2);
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 16) = result;
  return result;
}
