/*
 * XREFs of ?_UpdateOnUpdate@CMVPEditControl@@AAEJXZ @ 0x69B3E90A
 * Callers:
 *     ?_OnOuterCommand@CMVPEditControl@@AAEJPAUHWND__@@H0I@Z @ 0x69B3D329 (-_OnOuterCommand@CMVPEditControl@@AAEJPAUHWND__@@H0I@Z.c)
 * Callees:
 *     ?_DetectUserChanges@CMVPEditControl@@AAEJXZ @ 0x69B3ADF5 (-_DetectUserChanges@CMVPEditControl@@AAEJXZ.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AAEJXZ @ 0x69B3E7EE (-_UpdateCurrentText@CMVPEditControl@@AAEJXZ.c)
 *     ?_UpdateSnapshots@CMVPEditControl@@AAEJXZ @ 0x69B3EA22 (-_UpdateSnapshots@CMVPEditControl@@AAEJXZ.c)
 */

int __usercall CMVPEditControl::_UpdateOnUpdate@<eax>(CMVPEditControl *this@<ecx>, int a2@<edi>)
{
  char v3; // al

  v3 = *((_BYTE *)this + 468);
  if ( (v3 & 2) == 0 )
  {
    if ( (v3 & 1) != 0 )
    {
      *((_BYTE *)this + 468) = v3 & 0xFE;
      CMVPEditControl::_UpdateCurrentText(this);
      CMVPEditControl::_UpdateSnapshots(this);
    }
    else
    {
      CMVPEditControl::_DetectUserChanges(this, a2);
    }
  }
  return 0;
}
