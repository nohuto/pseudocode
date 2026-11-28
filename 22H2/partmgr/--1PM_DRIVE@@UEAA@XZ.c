/*
 * XREFs of ??1PM_DRIVE@@UEAA@XZ @ 0x1C0028608
 * Callers:
 *     ??_GPM_DRIVE@@UEAAPEAXI@Z @ 0x1C0010120 (--_GPM_DRIVE@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1SC_DRIVE@@UEAA@XZ @ 0x1C0007690 (--1SC_DRIVE@@UEAA@XZ.c)
 */

void __fastcall PM_DRIVE::~PM_DRIVE(PM_DRIVE *this)
{
  *(_QWORD *)this = &PM_DRIVE::`vftable';
  SC_DRIVE::~SC_DRIVE(this);
}
