/*
 * XREFs of ??_ECCompatibilityPolicyManager@@UAEPAXI@Z @ 0x101E8B41
 * Callers:
 *     ??_ECCompatibilityPolicyManager@@WBE@AEPAXI@Z @ 0x10158090 (--_ECCompatibilityPolicyManager@@WBE@AEPAXI@Z.c)
 * Callees:
 *     ??1CCompatibilityPolicyManager@@UAE@XZ @ 0x101E8A6A (--1CCompatibilityPolicyManager@@UAE@XZ.c)
 */

CCompatibilityPolicyManager *__thiscall CCompatibilityPolicyManager::`vector deleting destructor'(
        CCompatibilityPolicyManager *this,
        char a2)
{
  CCompatibilityPolicyManager::~CCompatibilityPolicyManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
