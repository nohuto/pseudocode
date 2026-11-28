/*
 * XREFs of sub_180243B5C @ 0x180243B5C
 * Callers:
 *     sub_1802421B0 @ 0x1802421B0 (sub_1802421B0.c)
 *     sub_18044955C @ 0x18044955C (sub_18044955C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180243B5C(__int64 a1)
{
  __int64 v2; // r8
  int result; // eax
  void *v4; // rcx

  if ( *(_DWORD *)(a1 + 116) )
  {
    if ( *(_DWORD *)(a1 + 120) )
      goto LABEL_8;
    v2 = 28693LL;
  }
  else
  {
    if ( *(_DWORD *)(a1 + 124) || *(_DWORD *)(a1 + 128) )
      goto LABEL_8;
    v2 = 28682LL;
  }
  result = ShellMessageBoxWrapW(hInstance, *(_QWORD *)(a1 + 104), v2);
LABEL_8:
  v4 = *(void **)(a1 + 680);
  if ( v4 )
  {
    result = CloseHandle(v4);
    *(_QWORD *)(a1 + 680) = 0LL;
  }
  return result;
}
