/*
 * XREFs of ?Cleanup@MbaeHashCalculator@@AEAAXXZ @ 0x1801EE17C
 * Callers:
 *     ??1MbaeHardwareIdGeneratorBase@@UEAA@XZ @ 0x1801ED094 (--1MbaeHardwareIdGeneratorBase@@UEAA@XZ.c)
 *     ?Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ @ 0x1801ED234 (-Initialize@MbaeHardwareIdGeneratorBase@@QEAAJXZ.c)
 *     ?Initialize@MbaeHashCalculator@@QEAAJXZ @ 0x1801EDF68 (-Initialize@MbaeHashCalculator@@QEAAJXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall MbaeHashCalculator::Cleanup(MbaeHashCalculator *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v2 = (void *)*((_QWORD *)this + 13);
  if ( v2 )
  {
    operator delete(v2);
    *((_QWORD *)this + 13) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    operator delete(v3);
    *((_QWORD *)this + 11) = 0LL;
  }
  v4 = (void *)*((_QWORD *)this + 9);
  if ( v4 )
  {
    BCryptCloseAlgorithmProvider(v4, 0);
    *((_QWORD *)this + 9) = 0LL;
  }
  v5 = (void *)*((_QWORD *)this + 14);
  if ( v5 )
  {
    operator delete(v5);
    *((_QWORD *)this + 14) = 0LL;
  }
  v6 = (void *)*((_QWORD *)this + 15);
  if ( v6 )
  {
    operator delete(v6);
    *((_QWORD *)this + 15) = 0LL;
  }
  *(_BYTE *)this = 0;
}
