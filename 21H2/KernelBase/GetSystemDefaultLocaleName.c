/*
 * XREFs of GetSystemDefaultLocaleName @ 0x180080400
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180013810 (SetLastError_0.c)
 *     NlsStrLenW @ 0x18001591C (NlsStrLenW.c)
 *     GetSystemLocaleHashNode @ 0x18001C960 (GetSystemLocaleHashNode.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800320D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

int __stdcall GetSystemDefaultLocaleName(LPWSTR lpLocaleName, int cchLocaleName)
{
  __int64 v2; // rbx
  __int64 SystemLocaleHashNode; // rax
  int v5; // edi
  char *v6; // r9
  DWORD v8; // ecx

  v2 = cchLocaleName;
  if ( cchLocaleName < 0 )
  {
    v8 = 87;
  }
  else
  {
    SystemLocaleHashNode = GetSystemLocaleHashNode();
    v5 = NlsStrLenW(*(_WORD **)(SystemLocaleHashNode + 24));
    if ( v5 <= (int)v2 && (int)StringCchCopyW((char *)lpLocaleName, v2, v6) >= 0 )
      return v5 + 1;
    v8 = 122;
  }
  SetLastError_0(v8);
  return 0;
}
