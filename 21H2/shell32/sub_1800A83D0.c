/*
 * XREFs of sub_1800A83D0 @ 0x1800A83D0
 * Callers:
 *     sub_1800A80D0 @ 0x1800A80D0 (sub_1800A80D0.c)
 *     SHCreateShellFolderView @ 0x1800D8320 (SHCreateShellFolderView.c)
 *     sub_180154CA0 @ 0x180154CA0 (sub_180154CA0.c)
 *     sub_180154CB0 @ 0x180154CB0 (sub_180154CB0.c)
 *     sub_180154CC0 @ 0x180154CC0 (sub_180154CC0.c)
 *     sub_180154CD0 @ 0x180154CD0 (sub_180154CD0.c)
 *     sub_180154CE0 @ 0x180154CE0 (sub_180154CE0.c)
 *     sub_180154CF0 @ 0x180154CF0 (sub_180154CF0.c)
 *     sub_180154D00 @ 0x180154D00 (sub_180154D00.c)
 *     sub_180154D10 @ 0x180154D10 (sub_180154D10.c)
 *     sub_180154D20 @ 0x180154D20 (sub_180154D20.c)
 *     sub_180154D30 @ 0x180154D30 (sub_180154D30.c)
 *     sub_180154D40 @ 0x180154D40 (sub_180154D40.c)
 *     sub_180154D50 @ 0x180154D50 (sub_180154D50.c)
 *     sub_180154D60 @ 0x180154D60 (sub_180154D60.c)
 *     sub_180154D70 @ 0x180154D70 (sub_180154D70.c)
 *     sub_180154D80 @ 0x180154D80 (sub_180154D80.c)
 *     sub_180154D90 @ 0x180154D90 (sub_180154D90.c)
 *     sub_180154DA0 @ 0x180154DA0 (sub_180154DA0.c)
 *     sub_180154DB0 @ 0x180154DB0 (sub_180154DB0.c)
 *     sub_180154DC0 @ 0x180154DC0 (sub_180154DC0.c)
 *     sub_180154DD0 @ 0x180154DD0 (sub_180154DD0.c)
 *     sub_180154DE0 @ 0x180154DE0 (sub_180154DE0.c)
 *     sub_180154DF0 @ 0x180154DF0 (sub_180154DF0.c)
 *     sub_180154E00 @ 0x180154E00 (sub_180154E00.c)
 *     sub_180154E10 @ 0x180154E10 (sub_180154E10.c)
 *     sub_180154E20 @ 0x180154E20 (sub_180154E20.c)
 *     sub_180154E30 @ 0x180154E30 (sub_180154E30.c)
 *     sub_180154E40 @ 0x180154E40 (sub_180154E40.c)
 *     sub_180154E50 @ 0x180154E50 (sub_180154E50.c)
 *     sub_180154E60 @ 0x180154E60 (sub_180154E60.c)
 *     sub_180154E70 @ 0x180154E70 (sub_180154E70.c)
 *     sub_180154E80 @ 0x180154E80 (sub_180154E80.c)
 *     sub_180154E90 @ 0x180154E90 (sub_180154E90.c)
 *     sub_180154EA0 @ 0x180154EA0 (sub_180154EA0.c)
 *     sub_180154EB0 @ 0x180154EB0 (sub_180154EB0.c)
 *     sub_180154EC0 @ 0x180154EC0 (sub_180154EC0.c)
 *     sub_180154ED0 @ 0x180154ED0 (sub_180154ED0.c)
 *     sub_180154EE0 @ 0x180154EE0 (sub_180154EE0.c)
 *     sub_180154EF0 @ 0x180154EF0 (sub_180154EF0.c)
 *     sub_180154F00 @ 0x180154F00 (sub_180154F00.c)
 *     sub_180154F10 @ 0x180154F10 (sub_180154F10.c)
 *     sub_180154F20 @ 0x180154F20 (sub_180154F20.c)
 *     sub_180154F30 @ 0x180154F30 (sub_180154F30.c)
 *     sub_180154F40 @ 0x180154F40 (sub_180154F40.c)
 *     sub_180154F50 @ 0x180154F50 (sub_180154F50.c)
 *     sub_180154F60 @ 0x180154F60 (sub_180154F60.c)
 *     sub_180154F70 @ 0x180154F70 (sub_180154F70.c)
 *     sub_180154F80 @ 0x180154F80 (sub_180154F80.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1800A83D0(volatile signed __int32 *a1, const IID *a2, void **a3)
{
  HRESULT result; // eax
  __int64 v7; // r8

  result = QISearch((void *)a1, &stru_1805BF4E0, a2, a3);
  if ( result < 0 )
  {
    v7 = *(_QWORD *)&a2->Data1 - 0x11CEEF4C4434FF80LL;
    if ( *(_QWORD *)&a2->Data1 == 0x11CEEF4C4434FF80LL )
      v7 = *(_QWORD *)a2->Data4 - 0x62122E2B000865AELL;
    if ( !v7 )
    {
      *a3 = (void *)a1;
      _InterlockedIncrement(a1 + 113);
      return 0;
    }
  }
  return result;
}
