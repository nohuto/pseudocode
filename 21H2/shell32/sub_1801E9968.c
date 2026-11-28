/*
 * XREFs of sub_1801E9968 @ 0x1801E9968
 * Callers:
 *     sub_18012961C @ 0x18012961C (sub_18012961C.c)
 *     sub_1801E9448 @ 0x1801E9448 (sub_1801E9448.c)
 *     sub_1801E9A50 @ 0x1801E9A50 (sub_1801E9A50.c)
 *     sub_1801EA530 @ 0x1801EA530 (sub_1801EA530.c)
 *     sub_1801EAD48 @ 0x1801EAD48 (sub_1801EAD48.c)
 *     sub_1801EADD0 @ 0x1801EADD0 (sub_1801EADD0.c)
 *     sub_1801ECC2C @ 0x1801ECC2C (sub_1801ECC2C.c)
 *     sub_1801EE3F0 @ 0x1801EE3F0 (sub_1801EE3F0.c)
 *     sub_1801EF79C @ 0x1801EF79C (sub_1801EF79C.c)
 *     sub_1801EF8B4 @ 0x1801EF8B4 (sub_1801EF8B4.c)
 *     sub_18020974C @ 0x18020974C (sub_18020974C.c)
 *     sub_18020FC70 @ 0x18020FC70 (sub_18020FC70.c)
 *     sub_180215778 @ 0x180215778 (sub_180215778.c)
 *     sub_180224AC4 @ 0x180224AC4 (sub_180224AC4.c)
 *     sub_1802415F0 @ 0x1802415F0 (sub_1802415F0.c)
 *     sub_180243810 @ 0x180243810 (sub_180243810.c)
 *     sub_180244634 @ 0x180244634 (sub_180244634.c)
 *     sub_180246B0C @ 0x180246B0C (sub_180246B0C.c)
 *     sub_18027F2C0 @ 0x18027F2C0 (sub_18027F2C0.c)
 *     sub_1802828C0 @ 0x1802828C0 (sub_1802828C0.c)
 *     sub_180283B9C @ 0x180283B9C (sub_180283B9C.c)
 *     sub_1802890EC @ 0x1802890EC (sub_1802890EC.c)
 *     sub_18028CC7C @ 0x18028CC7C (sub_18028CC7C.c)
 *     sub_18028D3D0 @ 0x18028D3D0 (sub_18028D3D0.c)
 *     sub_18028E150 @ 0x18028E150 (sub_18028E150.c)
 *     sub_18028E384 @ 0x18028E384 (sub_18028E384.c)
 *     sub_1802B02B8 @ 0x1802B02B8 (sub_1802B02B8.c)
 *     sub_1802B1310 @ 0x1802B1310 (sub_1802B1310.c)
 *     sub_1802B19A0 @ 0x1802B19A0 (sub_1802B19A0.c)
 *     sub_1802B1A9C @ 0x1802B1A9C (sub_1802B1A9C.c)
 *     sub_18034863C @ 0x18034863C (sub_18034863C.c)
 *     sub_1803496A0 @ 0x1803496A0 (sub_1803496A0.c)
 *     sub_18034A960 @ 0x18034A960 (sub_18034A960.c)
 *     sub_18037A738 @ 0x18037A738 (sub_18037A738.c)
 *     sub_18037AB60 @ 0x18037AB60 (sub_18037AB60.c)
 *     sub_18037BDB4 @ 0x18037BDB4 (sub_18037BDB4.c)
 *     sub_1803BCC20 @ 0x1803BCC20 (sub_1803BCC20.c)
 *     sub_1803BD0F0 @ 0x1803BD0F0 (sub_1803BD0F0.c)
 *     sub_1803BDBF8 @ 0x1803BDBF8 (sub_1803BDBF8.c)
 *     sub_180422D8C @ 0x180422D8C (sub_180422D8C.c)
 *     sub_180422E40 @ 0x180422E40 (sub_180422E40.c)
 *     sub_18042394C @ 0x18042394C (sub_18042394C.c)
 *     sub_1804246C8 @ 0x1804246C8 (sub_1804246C8.c)
 *     sub_180467B90 @ 0x180467B90 (sub_180467B90.c)
 *     sub_1804954A8 @ 0x1804954A8 (sub_1804954A8.c)
 *     sub_180498D30 @ 0x180498D30 (sub_180498D30.c)
 *     sub_18049A798 @ 0x18049A798 (sub_18049A798.c)
 *     sub_18049A968 @ 0x18049A968 (sub_18049A968.c)
 *     sub_1804DB110 @ 0x1804DB110 (sub_1804DB110.c)
 *     sub_180513644 @ 0x180513644 (sub_180513644.c)
 *     sub_180513A90 @ 0x180513A90 (sub_180513A90.c)
 *     sub_180514360 @ 0x180514360 (sub_180514360.c)
 *     sub_180514EC4 @ 0x180514EC4 (sub_180514EC4.c)
 *     sub_1805225E4 @ 0x1805225E4 (sub_1805225E4.c)
 *     sub_18059D608 @ 0x18059D608 (sub_18059D608.c)
 *     sub_18059D700 @ 0x18059D700 (sub_18059D700.c)
 *     sub_18059E000 @ 0x18059E000 (sub_18059E000.c)
 *     sub_18059E178 @ 0x18059E178 (sub_18059E178.c)
 * Callees:
 *     <none>
 */

RTL_SRWLOCK **__fastcall sub_1801E9968(__int64 a1, RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v3; // rdi
  RTL_SRWLOCK *v4; // rdi
  PSRWLOCK *p_SRWLock; // rax
  char v6; // bl
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF
  PSRWLOCK v9; // [rsp+28h] [rbp-10h] BYREF

  LODWORD(SRWLock) = 0;
  v3 = *(RTL_SRWLOCK **)(a1 + 304);
  if ( v3 )
  {
    v4 = v3 + 31;
    AcquireSRWLockExclusive(v4);
    p_SRWLock = &v9;
    v6 = 1;
  }
  else
  {
    p_SRWLock = &SRWLock;
    v6 = 2;
    v4 = 0LL;
  }
  *p_SRWLock = 0LL;
  *a2 = v4;
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v6 & 1) != 0 && v9 )
    ReleaseSRWLockExclusive(v9);
  return a2;
}
