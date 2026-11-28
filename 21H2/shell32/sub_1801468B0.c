/*
 * XREFs of sub_1801468B0 @ 0x1801468B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801468B0(__int64 a1)
{
  __int64 *v1; // rcx
  __int64 result; // rax
  __int16 v3; // cx

  v1 = (__int64 *)(a1 + 248);
  result = *v1;
  if ( (*(_DWORD *)(*v1 + 56) & 0x200) != 0 )
  {
    if ( *(_BYTE *)(result + 152) )
      return result;
    *(_BYTE *)(result + 152) = 1;
    v3 = 0x8000;
  }
  else
  {
    if ( *(_BYTE *)(result + 152) )
      return result;
    *(_BYTE *)(result + 152) = 3;
    v3 = 16385;
  }
  *(_QWORD *)(result + 160) = 0LL;
  *(_WORD *)(result + 154) = v3;
  return result;
}
