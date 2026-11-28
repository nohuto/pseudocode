/*
 * XREFs of SHELL32_TryVirtualDiscImageDriveEject @ 0x1802CC390
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803754DC @ 0x1803754DC (sub_1803754DC.c)
 */

__int64 __fastcall SHELL32_TryVirtualDiscImageDriveEject(__int64 a1, __int64 a2, BOOL *a3)
{
  __int64 result; // rax
  BOOL v5; // ecx
  char v6; // [rsp+40h] [rbp+18h] BYREF

  result = sub_1803754DC(a1, a2, &v6);
  v5 = 0;
  if ( (int)result >= 0 )
    v5 = v6 != 0;
  *a3 = v5;
  return result;
}
