/*
 * XREFs of sub_180531068 @ 0x180531068
 * Callers:
 *     sub_18032443C @ 0x18032443C (sub_18032443C.c)
 *     sub_180324504 @ 0x180324504 (sub_180324504.c)
 *     sub_18043FBBC @ 0x18043FBBC (sub_18043FBBC.c)
 *     sub_180440DB4 @ 0x180440DB4 (sub_180440DB4.c)
 *     sub_180485A50 @ 0x180485A50 (sub_180485A50.c)
 *     sub_180485AC0 @ 0x180485AC0 (sub_180485AC0.c)
 *     sub_1804896E8 @ 0x1804896E8 (sub_1804896E8.c)
 *     sub_180489810 @ 0x180489810 (sub_180489810.c)
 *     sub_18059F040 @ 0x18059F040 (sub_18059F040.c)
 *     sub_18059F0A4 @ 0x18059F0A4 (sub_18059F0A4.c)
 * Callees:
 *     sub_18001FD70 @ 0x18001FD70 (sub_18001FD70.c)
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_180531194 @ 0x180531194 (sub_180531194.c)
 */

void __fastcall sub_180531068(PSRWLOCK SRWLock)
{
  DirectUI::DUIXmlParser **v2; // rax
  __int64 v3; // rcx
  DirectUI::DUIXmlParser **v4; // rdi
  bool v5; // zf
  __int64 Ptr_low; // rdx

  v2 = (DirectUI::DUIXmlParser **)sub_18001FD70((__int64)SRWLock);
  v4 = v2;
  if ( v2 )
  {
    v5 = (*((_DWORD *)v2 + 2))-- == 1;
    if ( v5 )
    {
      DirectUI::DUIXmlParser::Destroy(*v2);
      sub_180069DF0(v4);
      TlsSetValue((DWORD)SRWLock[2].Ptr, 0LL);
    }
  }
  UnInitThread(v3);
  AcquireSRWLockExclusive(SRWLock);
  v5 = HIDWORD(SRWLock[1].Ptr)-- == 1;
  if ( v5 )
  {
    TlsFree((DWORD)SRWLock[2].Ptr);
    Ptr_low = LODWORD(SRWLock[7].Ptr);
    LODWORD(SRWLock[2].Ptr) = -1;
    sub_180531194(SRWLock, Ptr_low);
    UnInitProcessPriv(&_ImageBase);
  }
  ReleaseSRWLockExclusive(SRWLock);
}
