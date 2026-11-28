/*
 * XREFs of ?GetCookie@ContractRegisterInfo@@UEAAKXZ @ 0x1800A1DB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ContractRegisterInfo::GetCookie(ContractRegisterInfo *this)
{
  return *((unsigned int *)this + 16);
}
