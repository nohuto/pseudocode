/*
 * XREFs of ??_EEnterpriseData@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801ADD40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180149940 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1EnterpriseData@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801AD548 (--1EnterpriseData@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::EnterpriseData *__fastcall Microsoft::Diagnostics::EnterpriseData::`vector deleting destructor'(
        Microsoft::Diagnostics::EnterpriseData *this,
        char a2)
{
  Microsoft::Diagnostics::EnterpriseData::~EnterpriseData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x418);
  return this;
}
