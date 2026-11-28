/*
 * XREFs of sub_1802D5AB0 @ 0x1802D5AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18025D460 @ 0x18025D460 (sub_18025D460.c)
 *     sub_1802D42E8 @ 0x1802D42E8 (sub_1802D42E8.c)
 *     sub_1802D5C80 @ 0x1802D5C80 (sub_1802D5C80.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802D5AB0(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 v3; // rbx
  int DriveNumberW; // eax
  __int64 v5; // rcx
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v7 = 0LL;
    v2 = sub_1802D42E8(a2, &v7);
    v3 = v7;
    if ( v2 >= 0 )
    {
      DriveNumberW = PathGetDriveNumberW(*(LPCWSTR *)(v7 + 8));
      sub_18025D460(v5, DriveNumberW);
    }
    if ( v3 )
      sub_1802D5C80(v3);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v2;
}
