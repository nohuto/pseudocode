/*
 * XREFs of sub_180315260 @ 0x180315260
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803130A0 @ 0x1803130A0 (sub_1803130A0.c)
 *     sub_180315150 @ 0x180315150 (sub_180315150.c)
 */

__int64 __fastcall sub_180315260(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v4; // rax
  __int64 result; // rax

  v4 = *a2 - 0x4AD31760FCA2857DLL;
  if ( *a2 == 0x4AD31760FCA2857DLL )
    v4 = a2[1] + 0x154503FD49369C74LL;
  if ( v4 )
    return sub_180315150(a1, a2, a3);
  if ( !*(_QWORD *)(a1 + 88) )
    return sub_180315150(a1, a2, a3);
  result = sub_1803130A0(a1, a3);
  if ( (int)result < 0 )
    return sub_180315150(a1, a2, a3);
  return result;
}
