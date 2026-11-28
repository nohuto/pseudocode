/*
 * XREFs of ??0PM_DRIVE@@QEAA@XZ @ 0x1C0020060
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001FF24 (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C0020274 (PmDeleteSpacesMetadata.c)
 * Callees:
 *     ??0SC_DRIVE@@QEAA@XZ @ 0x1C00075E8 (--0SC_DRIVE@@QEAA@XZ.c)
 */

PM_DRIVE *__fastcall PM_DRIVE::PM_DRIVE(PM_DRIVE *this)
{
  SC_DRIVE::SC_DRIVE(this);
  *((_QWORD *)this + 65) = 0LL;
  *(_QWORD *)this = &PM_DRIVE::`vftable';
  return this;
}
