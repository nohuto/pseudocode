/*
 * XREFs of sub_18046C888 @ 0x18046C888
 * Callers:
 *     sub_18046C2DC @ 0x18046C2DC (sub_18046C2DC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18046C888(__int64 a1)
{
  char *v2; // rcx
  char *v3; // rcx
  int result; // eax

  if ( *(_BYTE *)(a1 + 92) )
  {
    *(_BYTE *)(a1 + 92) = 0;
    *(_BYTE *)(a1 + 136) = 0;
    v2 = *(char **)(a1 + 104);
    *(_QWORD *)(a1 + 104) = 0LL;
    if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v2);
    v3 = *(char **)(a1 + 112);
    *(_QWORD *)(a1 + 112) = 0LL;
    result = (_DWORD)v3 - 1;
    if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      return CloseHandle(v3);
  }
  return result;
}
