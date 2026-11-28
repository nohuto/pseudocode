/*
 * XREFs of ??_ESyntheticOnFailure@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801F9960
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180133674 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::SyntheticOnFailure *__fastcall Microsoft::Diagnostics::SyntheticOnFailure::`vector deleting destructor'(
        Microsoft::Diagnostics::SyntheticOnFailure *this,
        char a2)
{
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x528);
  return this;
}
