/*
 * XREFs of ?Release@?$CRefCountedObject@VCCallerInformation@@@@UAGKXZ @ 0x103B24F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCallerInformation@@QAE@XZ @ 0x1032A4C1 (--1CCallerInformation@@QAE@XZ.c)
 */

signed __int32 __stdcall CRefCountedObject<CCallerInformation>::Release(int a1)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 48));
  if ( !v1 && a1 )
  {
    CCallerInformation::~CCallerInformation((LPVOID *)(a1 + 8));
    operator delete((void *)a1);
  }
  return v1;
}
