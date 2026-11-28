/*
 * XREFs of sub_180023524 @ 0x180023524
 * Callers:
 *     sub_180021D6C @ 0x180021D6C (sub_180021D6C.c)
 *     sub_180021E5C @ 0x180021E5C (sub_180021E5C.c)
 *     sub_180021F58 @ 0x180021F58 (sub_180021F58.c)
 *     sub_180023BD4 @ 0x180023BD4 (sub_180023BD4.c)
 *     sub_180323694 @ 0x180323694 (sub_180323694.c)
 *     sub_180330858 @ 0x180330858 (sub_180330858.c)
 *     sub_18048945C @ 0x18048945C (sub_18048945C.c)
 *     sub_18048FB1C @ 0x18048FB1C (sub_18048FB1C.c)
 * Callees:
 *     sub_180023610 @ 0x180023610 (sub_180023610.c)
 *     sub_18002369C @ 0x18002369C (sub_18002369C.c)
 *     sub_18002377C @ 0x18002377C (sub_18002377C.c)
 *     sub_180531194 @ 0x180531194 (sub_180531194.c)
 */

__int64 __fastcall sub_180023524(PSRWLOCK SRWLock, unsigned int a2)
{
  __int64 v4; // r8
  int inited; // edi
  DWORD v6; // eax
  __int64 Ptr_low; // rdx

  AcquireSRWLockExclusive(SRWLock);
  if ( HIDWORD(SRWLock[1].Ptr) )
    goto LABEL_5;
  LOBYTE(v4) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, v4);
  if ( inited < 0 )
    goto LABEL_10;
  inited = sub_18002377C(SRWLock);
  if ( inited < 0 )
  {
LABEL_12:
    UnInitProcessPriv(&_ImageBase);
    goto LABEL_10;
  }
  v6 = TlsAlloc();
  LODWORD(SRWLock[2].Ptr) = v6;
  if ( v6 == -1 )
  {
    inited = -2147467259;
    sub_180531194(SRWLock, LODWORD(SRWLock[7].Ptr));
    goto LABEL_12;
  }
LABEL_5:
  inited = InitThread(a2);
  if ( inited < 0 )
    goto LABEL_21;
  inited = sub_18002369C(SRWLock);
  if ( inited < 0 )
    UnInitThread();
  else
    ++HIDWORD(SRWLock[1].Ptr);
  if ( inited < 0 )
  {
LABEL_21:
    if ( !HIDWORD(SRWLock[1].Ptr) )
    {
      TlsFree((DWORD)SRWLock[2].Ptr);
      Ptr_low = LODWORD(SRWLock[7].Ptr);
      LODWORD(SRWLock[2].Ptr) = -1;
      sub_180531194(SRWLock, Ptr_low);
      UnInitProcessPriv(&_ImageBase);
    }
  }
  else
  {
    sub_180023610(a2);
  }
LABEL_10:
  ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)inited;
}
