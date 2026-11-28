/*
 * XREFs of RtlStringLengthWorkerW @ 0x100AC368
 * Callers:
 *     RtlUnicodeStringInitWorker @ 0x100AC320 (RtlUnicodeStringInitWorker.c)
 * Callees:
 *     <none>
 */

int __stdcall RtlStringLengthWorkerW(_DWORD *a1)
{
  const wchar_t *v1; // eax
  int v2; // ecx
  int result; // eax

  v1 = L"expandedResources";
  v2 = 0x7FFF;
  do
  {
    if ( !*v1 )
      break;
    ++v1;
    --v2;
  }
  while ( v2 );
  result = v2 != 0 ? 0 : -1073741811;
  if ( a1 )
  {
    if ( v2 )
      *a1 = 0x7FFF - v2;
    else
      *a1 = 0;
  }
  return result;
}
