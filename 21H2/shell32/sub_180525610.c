/*
 * XREFs of sub_180525610 @ 0x180525610
 * Callers:
 *     <none>
 * Callees:
 *     sub_180528868 @ 0x180528868 (sub_180528868.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180525610(_QWORD *a1)
{
  signed int v1; // ebx
  NTSTATUS v2; // eax
  signed int v3; // eax
  HKEY v4; // rcx
  HKEY hkey; // [rsp+40h] [rbp+8h] BYREF

  hkey = 0LL;
  v1 = sub_180528868(a1[18], a1[15], a1[21], 983103, (__int64)&hkey);
  if ( v1 >= 0 )
  {
    v2 = SHDeleteKeyW(hkey, 0LL);
    v3 = RtlNtStatusToDosError(v2);
    v1 = v3;
    if ( v3 > 0 )
      v1 = (unsigned __int16)v3 | 0x80070000;
  }
  if ( v1 == -2147024893 || v1 == -2147024846 )
    v1 = 0;
  v4 = hkey;
  hkey = 0LL;
  if ( v4 )
    RegCloseKey(v4);
  return (unsigned int)v1;
}
