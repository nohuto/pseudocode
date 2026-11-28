/*
 * XREFs of ??_GCEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAPEAXI@Z @ 0x180140960
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ @ 0x18014099C (--1CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *__fastcall SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::`scalar deleting destructor'(
        SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting *this,
        char a2)
{
  SystemSettings::WorkplaceHandlers::CEnrollmentProfileSetting::~CEnrollmentProfileSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
