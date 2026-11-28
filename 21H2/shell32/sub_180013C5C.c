/*
 * XREFs of sub_180013C5C @ 0x180013C5C
 * Callers:
 *     sub_180013B9C @ 0x180013B9C (sub_180013B9C.c)
 *     sub_1802D688C @ 0x1802D688C (sub_1802D688C.c)
 *     sub_180361E54 @ 0x180361E54 (sub_180361E54.c)
 *     sub_1803620E0 @ 0x1803620E0 (sub_1803620E0.c)
 *     sub_18038D000 @ 0x18038D000 (sub_18038D000.c)
 *     sub_1803A8F20 @ 0x1803A8F20 (sub_1803A8F20.c)
 *     SHELL32_EncryptDirectory_0 @ 0x1803A9134 (SHELL32_EncryptDirectory_0.c)
 *     sub_1803A9200 @ 0x1803A9200 (sub_1803A9200.c)
 *     sub_1804A14D0 @ 0x1804A14D0 (sub_1804A14D0.c)
 *     sub_1804AEBD0 @ 0x1804AEBD0 (sub_1804AEBD0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180013C5C(LPVOID lpMem)
{
  unsigned __int32 v2; // edi
  void *v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)lpMem + 162);
  if ( !v2 && lpMem )
  {
    GlobalFree(*((HGLOBAL *)lpMem + 80));
    v3 = (void *)*((_QWORD *)lpMem + 5);
    if ( v3 )
      CoTaskMemFree(v3);
    sub_18011498C(lpMem);
  }
  return v2;
}
