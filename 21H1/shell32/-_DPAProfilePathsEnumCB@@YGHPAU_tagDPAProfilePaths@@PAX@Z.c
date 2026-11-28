/*
 * XREFs of ?_DPAProfilePathsEnumCB@@YGHPAU_tagDPAProfilePaths@@PAX@Z @ 0x698DE890
 * Callers:
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 * Callees:
 *     _PathIsEqualOrSubFolder@8 @ 0x698DECB0 (_PathIsEqualOrSubFolder@8.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 */

int __stdcall _DPAProfilePathsEnumCB(void *p, const WCHAR *pData)
{
  int v2; // esi
  unsigned int v4; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v5; // [esp+4h] [ebp-8h]

  v2 = 1;
  if ( PathIsEqualOrSubFolder((LPCWCH)p + 70, pData + 70) )
  {
    StringCchCopyW((unsigned __int16 *)p, v4, v5);
    return 0;
  }
  return v2;
}
