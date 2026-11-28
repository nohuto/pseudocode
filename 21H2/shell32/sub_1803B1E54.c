/*
 * XREFs of sub_1803B1E54 @ 0x1803B1E54
 * Callers:
 *     sub_1803B66D0 @ 0x1803B66D0 (sub_1803B66D0.c)
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 */

int __fastcall sub_1803B1E54(__int64 a1)
{
  int result; // eax
  void *v3; // rcx

  *(_QWORD *)a1 = off_1805E2C98;
  *(_QWORD *)(a1 + 8) = off_1805E2C78;
  *(_QWORD *)(a1 + 16) = off_1805E2D08;
  *(_QWORD *)(a1 + 24) = off_1805E2CD8;
  *(_QWORD *)(a1 + 32) = off_1805E2C50;
  CoTaskMemFree(*(LPVOID *)(a1 + 1104));
  LocalFree(*(HLOCAL *)(a1 + 1112));
  CoTaskMemFree(*(LPVOID *)(a1 + 1120));
  CoTaskMemFree(*(LPVOID *)(a1 + 1128));
  result = sub_180034C40((__int64 *)(a1 + 1136));
  v3 = *(void **)(a1 + 1144);
  if ( v3 )
    return CloseHandle(v3);
  return result;
}
