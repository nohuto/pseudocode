/*
 * XREFs of HidClassEtwEnableCallback @ 0x1C00118B8
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C0016700 (McGenControlCallbackV2.c)
 * Callees:
 *     HidpWppRundown @ 0x1C00118E4 (HidpWppRundown.c)
 *     HidpEtwRundown @ 0x1C0019ABC (HidpEtwRundown.c)
 */

__int64 __fastcall HidClassEtwEnableCallback(__int64 a1, int a2)
{
  int v2; // edx
  __int64 v3; // rcx
  __int64 result; // rax

  v2 = a2 - 1;
  if ( v2 )
  {
    if ( v2 != 1 )
      return result;
    HidpWppRundown();
    LOBYTE(v3) = 1;
  }
  else
  {
    v3 = 0LL;
  }
  return HidpEtwRundown(v3);
}
