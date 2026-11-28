/*
 * XREFs of ?s_DestroyCallback@MVPTOKENDATA@@SGHPAU1@PAX@Z @ 0x69B3EB70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall MVPTOKENDATA::s_DestroyCallback(LPVOID *p, void *pData)
{
  void *v3; // [esp-4h] [ebp-8h]

  CoTaskMemFree(*p);
  v3 = p[1];
  *p = 0;
  CoTaskMemFree(v3);
  p[1] = 0;
  return 1;
}
