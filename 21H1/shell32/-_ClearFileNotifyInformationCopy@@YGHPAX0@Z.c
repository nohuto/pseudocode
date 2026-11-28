/*
 * XREFs of ?_ClearFileNotifyInformationCopy@@YGHPAX0@Z @ 0x69AB4660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall _ClearFileNotifyInformationCopy(LPVOID *p, void *pData)
{
  void *v3; // [esp-4h] [ebp-8h]

  if ( p )
  {
    CoTaskMemFree(p[2]);
    v3 = p[1];
    p[2] = 0;
    CoTaskMemFree(v3);
    p[1] = 0;
  }
  return 1;
}
