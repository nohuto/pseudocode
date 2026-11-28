/*
 * XREFs of sub_1804CD990 @ 0x1804CD990
 * Callers:
 *     <none>
 * Callees:
 *     SHGetNameFromIDList @ 0x18001E840 (SHGetNameFromIDList.c)
 *     sub_180035558 @ 0x180035558 (sub_180035558.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 */

HRESULT __fastcall sub_1804CD990(__int64 a1, char *a2)
{
  void *v4; // rcx
  HRESULT result; // eax

  sub_180035558((__int64 *)(a1 + 56));
  *(_BYTE *)(a1 + 48) = 0;
  CoTaskMemFree(*(LPVOID *)(a1 + 88));
  v4 = *(void **)(a1 + 80);
  *(_QWORD *)(a1 + 88) = 0LL;
  CoTaskMemFree(v4);
  result = sub_1800358A8(a2, (_QWORD *)(a1 + 80));
  if ( result >= 0 )
    return SHGetNameFromIDList(*(LPCITEMIDLIST *)(a1 + 80), SIGDN_PARENTRELATIVE, (PWSTR *)(a1 + 88));
  return result;
}
