/*
 * XREFs of sub_1803DB680 @ 0x1803DB680
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_9 @ 0x1803DB750 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_9.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

LSTATUS __fastcall sub_1803DB680(__int64 a1)
{
  LSTATUS result; // eax
  HKEY v3; // rcx

  *(_QWORD *)a1 = off_1805E4308;
  *(_QWORD *)(a1 + 8) = off_1805E42E8;
  *(_QWORD *)(a1 + 16) = off_1805E4390;
  *(_QWORD *)(a1 + 24) = off_1805E4358;
  sub_180034C40((__int64 *)(a1 + 56));
  result = (unsigned int)LocalFree(*(HLOCAL *)(a1 + 48));
  v3 = *(HKEY *)(a1 + 40);
  if ( v3 )
    return RegCloseKey(v3);
  return result;
}
