/*
 * XREFs of ?_FindDisplacedWindow@CKeyboardOcclusionMitigation@@AEAA_KPEAUHWND__@@@Z @ 0x1800B1EAC
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x1800674FC (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall CKeyboardOcclusionMitigation::_FindDisplacedWindow(
        CKeyboardOcclusionMitigation *this,
        HWND a2)
{
  unsigned __int64 result; // rax
  HWND *v3; // r8

  result = *((_QWORD *)this + 14);
  if ( result )
  {
    v3 = (HWND *)(*((_QWORD *)this + 13) + 112 * result);
    while ( 1 )
    {
      --result;
      v3 -= 14;
      if ( *v3 == a2 )
        break;
      if ( !result )
        goto LABEL_2;
    }
  }
  else
  {
LABEL_2:
    --result;
  }
  return result;
}
