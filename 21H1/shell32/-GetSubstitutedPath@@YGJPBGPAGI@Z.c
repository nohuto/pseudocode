/*
 * XREFs of ?GetSubstitutedPath@@YGJPBGPAGI@Z @ 0x6991B916
 * Callers:
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YGHPBG@Z @ 0x6991B8E6 (-PathIsNetworkOrRelativeOrSubstitutedPath@@YGHPBG@Z.c)
 * Callees:
 *     StringCopyWorkerW @ 0x6991C4AB (StringCopyWorkerW.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __userpurge GetSubstitutedPath@<eax>(
        unsigned int a1@<ecx>,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4)
{
  int v4; // esi
  size_t *v6; // [esp+0h] [ebp-228h]
  STRSAFE_PCNZWCH TargetPath; // [esp+4h] [ebp-224h] BYREF
  size_t v8; // [esp+8h] [ebp-220h]
  WCHAR DeviceName[4]; // [esp+21Ch] [ebp-Ch] BYREF

  StringCopyWorkerW(0, a1 | 0x200000000LL, v6, TargetPath, v8);
  v4 = 1;
  if ( QueryDosDeviceW(DeviceName, (LPWSTR)&TargetPath, 0x10Cu) )
    return StrCmpNCW((LPCWSTR)&TargetPath, L"\\??\\", 4) != 0;
  return v4;
}
