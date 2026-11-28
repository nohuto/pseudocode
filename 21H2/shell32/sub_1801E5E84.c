/*
 * XREFs of sub_1801E5E84 @ 0x1801E5E84
 * Callers:
 *     sub_1801E5F98 @ 0x1801E5F98 (sub_1801E5F98.c)
 *     sub_1801E6670 @ 0x1801E6670 (sub_1801E6670.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801E5E84(__int64 a1, unsigned int a2)
{
  bool v2; // zf
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 368) == 0;
  *(_DWORD *)(a1 + 372) = a2;
  if ( !v2 )
    return IUnknown_OnFocusChangeIS(*(_QWORD *)(a1 + 8), a1 + 64, a2);
  return result;
}
