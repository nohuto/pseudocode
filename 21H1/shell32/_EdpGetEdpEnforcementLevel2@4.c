/*
 * XREFs of _EdpGetEdpEnforcementLevel2@4 @ 0x69B47F0E
 * Callers:
 *     ?Initialize@CEncryptionContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z @ 0x69B47840 (-Initialize@CEncryptionContextMenu@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@PAUIDataObject@@PAUHKEY__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

NTSTATUS __thiscall EdpGetEdpEnforcementLevel2(unsigned int *this)
{
  NTSTATUS result; // eax
  WNF_STATE_NAME StateName; // [esp+8h] [ebp-18h] BYREF
  ULONG ChangeStamp; // [esp+10h] [ebp-10h] BYREF
  unsigned int Buffer; // [esp+14h] [ebp-Ch] BYREF
  ULONG BufferSize; // [esp+18h] [ebp-8h] BYREF

  StateName.Data[0] = WNF_ENTR_EDPENFORCEMENTLEVEL_CACHED_POLICY_VALUE_CHANGED;
  ChangeStamp = 0;
  Buffer = 0;
  StateName.Data[1] = 328335400;
  BufferSize = 4;
  if ( !this )
    return -1073741811;
  *this = 0;
  result = ZwQueryWnfStateData(&StateName, 0, 0, &ChangeStamp, &Buffer, &BufferSize);
  if ( result >= 0 && BufferSize == 4 && Buffer < 4 )
  {
    if ( ChangeStamp )
      *this = Buffer;
  }
  return result;
}
