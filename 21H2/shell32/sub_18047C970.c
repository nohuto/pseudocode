/*
 * XREFs of sub_18047C970 @ 0x18047C970
 * Callers:
 *     sub_18047C9EC @ 0x18047C9EC (sub_18047C9EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047C970(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax

  result = GdipSetClipRectI(*(_QWORD *)a1, *a2, a2[1], a2[2], a2[3], 0);
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
