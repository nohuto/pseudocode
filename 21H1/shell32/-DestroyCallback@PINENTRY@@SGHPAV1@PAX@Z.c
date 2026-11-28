/*
 * XREFs of ?DestroyCallback@PINENTRY@@SGHPAV1@PAX@Z @ 0x698E4860
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 */

int __stdcall PINENTRY::DestroyCallback(void *p, void *pData)
{
  CoTaskMemFree(*(LPVOID *)p);
  *((_DWORD *)p + 4) = 0;
  SafeRelease<ICapabilities>((int *)p + 1);
  return 1;
}
