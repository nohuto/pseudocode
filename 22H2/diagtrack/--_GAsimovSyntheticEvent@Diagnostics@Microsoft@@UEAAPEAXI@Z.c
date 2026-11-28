/*
 * XREFs of ??_GAsimovSyntheticEvent@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18012AC90
 * Callers:
 *     <none>
 * Callees:
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18012ACCC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

Microsoft::Diagnostics::AsimovSyntheticEvent *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::`scalar deleting destructor'(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this,
        char a2)
{
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x430);
  return this;
}
