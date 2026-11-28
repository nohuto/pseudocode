/*
 * XREFs of ??_GCCompatibilityPolicyManager@@UEAAPEAXI@Z @ 0x180190EF8
 * Callers:
 *     ??_ECCompatibilityPolicyManager@@WCI@EAAPEAXI@Z @ 0x1800E9B10 (--_ECCompatibilityPolicyManager@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CCompatibilityPolicyManager@@UEAA@XZ @ 0x180190DA0 (--1CCompatibilityPolicyManager@@UEAA@XZ.c)
 */

CCompatibilityPolicyManager *__fastcall CCompatibilityPolicyManager::`scalar deleting destructor'(
        CCompatibilityPolicyManager *this,
        char a2)
{
  CCompatibilityPolicyManager::~CCompatibilityPolicyManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
