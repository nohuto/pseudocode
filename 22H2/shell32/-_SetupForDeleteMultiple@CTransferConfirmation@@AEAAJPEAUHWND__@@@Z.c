/*
 * XREFs of ?_SetupForDeleteMultiple@CTransferConfirmation@@AEAAJPEAUHWND__@@@Z @ 0x180410664
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x18040F7C0 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x1800247C4 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     SHFormatMessageArgAlloc @ 0x180543214 (SHFormatMessageArgAlloc.c)
 */

__int64 __fastcall CTransferConfirmation::_SetupForDeleteMultiple(HLOCAL *this, HWND a2)
{
  unsigned __int16 v4[40]; // [rsp+30h] [rbp-68h] BYREF

  AddCommas64(*((unsigned int *)this + 15), v4, 0x28u);
  LocalFree(this[27]);
  return SHFormatMessageArgAlloc(1280LL, this[24], 0LL, 0LL, this + 27);
}
