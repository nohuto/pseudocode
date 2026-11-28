/*
 * XREFs of sub_180376724 @ 0x180376724
 * Callers:
 *     sub_180375568 @ 0x180375568 (sub_180375568.c)
 * Callees:
 *     sub_180037C5C @ 0x180037C5C (sub_180037C5C.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180461AF8 @ 0x180461AF8 (sub_180461AF8.c)
 */

__int64 __fastcall sub_180376724(__int64 a1, const WCHAR *a2)
{
  int v4; // ebx
  int v5; // esi
  int v6; // ebx

  v4 = 1 << PathGetDriveNumberW(a2);
  if ( (GetLogicalDrives() & v4) != 0 )
  {
    *(_DWORD *)(a1 + 584) = 1;
    v5 = sub_180092E30((_WORD *)(a1 + 52), 260LL, (__int64)a2);
    if ( v5 >= 0 )
    {
      PathCchAddBackslash((PWSTR)(a1 + 52), 0x104uLL);
      *(_WORD *)(a1 + 596) = 0;
      sub_180092E30((_WORD *)(a1 + 596), 2LL, a1 + 52);
      v6 = 131097;
      if ( !(unsigned int)sub_180037C5C() )
        v6 = 131103;
      sub_180461AF8(
        a1,
        -2147483647,
        (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\MountPoints2",
        a1 + 596,
        v6);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
