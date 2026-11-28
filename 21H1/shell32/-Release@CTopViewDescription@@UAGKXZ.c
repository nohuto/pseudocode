/*
 * XREFs of ?Release@CTopViewDescription@@UAGKXZ @ 0x698D8E00
 * Callers:
 *     ?CTopViewDescription_Create@@YGJABU_GUID@@00PBG0PAPAX@Z @ 0x698D8D83 (-CTopViewDescription_Create@@YGJABU_GUID@@00PBG0PAPAX@Z.c)
 *     ?Release@CTopViewDescription@@W3AGKXZ @ 0x699A9C80 (-Release@CTopViewDescription@@W3AGKXZ.c)
 *     ?Release@CTopViewDescription@@W7AGKXZ @ 0x699A9C90 (-Release@CTopViewDescription@@W7AGKXZ.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CTopViewDescription@@AAE@XZ @ 0x69A5963B (--1CTopViewDescription@@AAE@XZ.c)
 */

signed __int32 __stdcall CTopViewDescription::Release(CTopViewDescription *this)
{
  signed __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 3);
  if ( !v1 && this )
  {
    CTopViewDescription::~CTopViewDescription(this);
    operator delete(this, (const struct std::nothrow_t *)0x4D8);
  }
  return v1;
}
