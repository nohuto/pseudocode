/*
 * XREFs of sub_1804F61A0 @ 0x1804F61A0
 * Callers:
 *     sub_180144F70 @ 0x180144F70 (sub_180144F70.c)
 *     sub_1804D2480 @ 0x1804D2480 (sub_1804D2480.c)
 *     sub_1804F6500 @ 0x1804F6500 (sub_1804F6500.c)
 *     sub_1804F7550 @ 0x1804F7550 (sub_1804F7550.c)
 *     sub_1804F8B9C @ 0x1804F8B9C (sub_1804F8B9C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804F61A0(__int64 a1, _DWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // rax

  result = 2147500035LL;
  if ( a2 )
  {
    v3 = *(_QWORD *)(a1 + 1016);
    if ( v3 && (*(_BYTE *)v3 & 4) != 0 )
      *a2 = *(_DWORD *)(v3 + 36);
    else
      *a2 = *(_DWORD *)(a1 + 40);
    return 0LL;
  }
  return result;
}
