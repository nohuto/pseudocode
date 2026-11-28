/*
 * XREFs of ?SHIsThisComputerByNameOnly@@YGHPBG@Z @ 0x69B8D397
 * Callers:
 *     ?_SetItem@CPublishedItem@@AAEJPAUIShellItem@@@Z @ 0x69C50471 (-_SetItem@CPublishedItem@@AAEJPAUIShellItem@@@Z.c)
 *     ?_ShouldUseShortcut@CPublishedItem@@AAEHXZ @ 0x69C505DF (-_ShouldUseShortcut@CPublishedItem@@AAEHXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __thiscall SHIsThisComputerByNameOnly(const WCHAR *this)
{
  DWORD v3; // [esp+4h] [ebp-214h] BYREF
  DWORD nSize; // [esp+8h] [ebp-210h] BYREF
  WCHAR Buffer[260]; // [esp+Ch] [ebp-20Ch] BYREF

  nSize = 260;
  v3 = 260;
  return !StrCmpICW(L"LOCALHOST", this)
      || !StrCmpICW(L"127.0.0.1", this)
      || !StrCmpICW(L"::1", this)
      || GetComputerNameW(Buffer, &nSize) && !StrCmpICW(Buffer, this)
      || GetComputerNameExW(ComputerNameDnsFullyQualified, Buffer, &v3) && !StrCmpICW(Buffer, this);
}
