/*
 * XREFs of sub_18054C310 @ 0x18054C310
 * Callers:
 *     sub_18054E110 @ 0x18054E110 (sub_18054E110.c)
 *     sub_18054E2A0 @ 0x18054E2A0 (sub_18054E2A0.c)
 *     sub_18054E520 @ 0x18054E520 (sub_18054E520.c)
 *     sub_1805511B0 @ 0x1805511B0 (sub_1805511B0.c)
 *     sub_1805524B0 @ 0x1805524B0 (sub_1805524B0.c)
 *     sub_180553850 @ 0x180553850 (sub_180553850.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     ILRemoveLastID @ 0x1800D8910 (ILRemoveLastID.c)
 *     sub_1800E7008 @ 0x1800E7008 (sub_1800E7008.c)
 *     sub_18054C270 @ 0x18054C270 (sub_18054C270.c)
 *     sub_1805514B0 @ 0x1805514B0 (sub_1805514B0.c)
 */

__int64 __fastcall sub_18054C310(__int64 a1, char *a2, _QWORD *a3)
{
  int v6; // ebx
  LPITEMIDLIST ID; // rax
  LPITEMIDLIST pidl; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  v6 = sub_1800358A8(a2, &pidl);
  if ( v6 >= 0 )
  {
    ILRemoveLastID(pidl);
    v6 = sub_1800E7008(a1, (__int64)pidl, 0LL, &v10);
    if ( v6 >= 0 )
    {
      ID = ILFindLastID((LPCITEMIDLIST)a2);
      v6 = sub_18054C270(v10, (__int64)ID, a3);
      sub_1805514B0(v10);
    }
    CoTaskMemFree(pidl);
  }
  return (unsigned int)v6;
}
