/*
 * XREFs of ?_Init@CTransferConfirmation@@AAEJPBUCONFIRMOP@@@Z @ 0x69BD52AC
 * Callers:
 *     ?Confirm@CTransferConfirmation@@UAEJPBUCONFIRMOP@@PAW4CONFIRMATIONRESPONSE@@PAHPAI@Z @ 0x69BD17F0 (-Confirm@CTransferConfirmation@@UAEJPBUCONFIRMOP@@PAW4CONFIRMATIONRESPONSE@@PAHPAI@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CTransferConfirmation::_Init(CTransferConfirmation *this, const struct CONFIRMOP *a2)
{
  unsigned int v2; // esi

  qmemcpy((char *)this + 12, a2, 0x48u);
  v2 = (*((_DWORD *)this + 3) & 1) + ((*((_DWORD *)this + 3) >> 1) & 1);
  if ( v2 > 1 || v2 == 1 && !*((_DWORD *)this + 16) )
    return -2147024809;
  if ( *((_DWORD *)this + 12) > 1u )
    *((_DWORD *)this + 3) |= 0x20u;
  return 0;
}
