/*
 * XREFs of sub_180556FA0 @ 0x180556FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180556FA0(__int64 a1, int a2)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 368) &= ~4u;
  result = 4 * (a2 & 1u);
  *(_DWORD *)(a1 + 368) |= result;
  if ( a2 )
    return IUnknown_Exec(*(_QWORD *)(a1 - 96), &unk_180676A10, 19LL, 1LL, 0LL, 0LL);
  return result;
}
