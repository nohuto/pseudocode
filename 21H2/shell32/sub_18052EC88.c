/*
 * XREFs of sub_18052EC88 @ 0x18052EC88
 * Callers:
 *     sub_18052F36C @ 0x18052F36C (sub_18052F36C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18052EC88(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    a2 = *(_QWORD *)(a2 + 8);
  result = GdipDrawImagePointRectI(*(_QWORD *)a1, a2, 0LL, 0LL, 0, 0, 256, 256, 2);
  if ( !(_DWORD)result )
    return 0LL;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
