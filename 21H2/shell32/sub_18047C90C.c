/*
 * XREFs of sub_18047C90C @ 0x18047C90C
 * Callers:
 *     sub_18047C9EC @ 0x18047C9EC (sub_18047C9EC.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047C90C(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = GdipFillPieI(*(_QWORD *)a1, *(_QWORD *)(a2 + 8));
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
