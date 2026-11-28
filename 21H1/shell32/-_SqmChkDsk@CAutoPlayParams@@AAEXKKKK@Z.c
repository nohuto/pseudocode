/*
 * XREFs of ?_SqmChkDsk@CAutoPlayParams@@AAEXKKKK@Z @ 0x69ACF475
 * Callers:
 *     ?Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z @ 0x69ACB1E4 (-Init@CAutoPlayParams@@QAEJPAVCMountPoint@@PBGK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CAutoPlayParams::_SqmChkDsk(
        CAutoPlayParams *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  size_t v5; // [esp-4h] [ebp-48h] BYREF
  _DWORD v6[15]; // [esp+4h] [ebp-40h] BYREF

  LODWORD(v5) = 60;
  memset(v6, 0, v5);
  v6[1] = a2;
  v6[5] = a3;
  v6[9] = a4;
  v6[13] = a5;
  HIDWORD(v5) = 16;
  v6[0] = 1;
  v6[3] = 16;
  v6[4] = 1;
  v6[7] = 16;
  v6[8] = 1;
  v6[11] = 16;
  v6[12] = 1;
  WinSqmAddToStreamEx(0, 11141, 4, (char *)&v5 + 4, 0);
}
