/*
 * XREFs of ?_SetupForDeleteMultiple@CTransferConfirmation@@AAEJPAUHWND__@@@Z @ 0x69BD629F
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z @ 0x69BD57E9 (-_OnInitDialog@CTransferConfirmation@@AAEHPAUHWND__@@IJ@Z.c)
 * Callees:
 *     ?AddCommas64@@YGPAG_JPAGI@Z @ 0x698F229D (-AddCommas64@@YGPAG_JPAGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _SHFormatMessageArgAlloc @ 0x69CC17A9 (_SHFormatMessageArgAlloc.c)
 */

int __thiscall CTransferConfirmation::_SetupForDeleteMultiple(CTransferConfirmation *this, HWND a2)
{
  unsigned int v3; // edx
  unsigned int v4; // ecx
  unsigned __int16 *v6; // [esp+0h] [ebp-60h]
  unsigned int v7; // [esp+4h] [ebp-5Ch]
  WCHAR v8[42]; // [esp+8h] [ebp-58h] BYREF

  AddCommas64(40, v8, *((unsigned int *)this + 12), v6, v7);
  LocalFree(*((HLOCAL *)this + 39));
  return SHFormatMessageArgAlloc(__PAIR64__(v3, v4), 1280, *((LPCVOID *)this + 36), 0, 0, (LPWSTR)this + 78, (char)v8);
}
