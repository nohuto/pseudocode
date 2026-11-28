/*
 * XREFs of sub_18005A820 @ 0x18005A820
 * Callers:
 *     <none>
 * Callees:
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 */

__int64 __fastcall sub_18005A820(__int64 a1, void *a2)
{
  __int64 v4; // r8
  __int64 result; // rax

  CoTaskMemFree(*(LPVOID *)(a1 + 64));
  v4 = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( a2 )
  {
    v4 = SHELL32_20(a2);
    result = v4 == 0 ? 0x8007000E : 0;
  }
  else
  {
    result = 2147942487LL;
  }
  *(_QWORD *)(a1 + 64) = v4;
  return result;
}
