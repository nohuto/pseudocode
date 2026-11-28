/*
 * XREFs of ?TaskCondEval_IsBrightnessAvailable@@YGJPAUINamedPropertyStore@@PAH@Z @ 0x69AFCF20
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __stdcall TaskCondEval_IsBrightnessAvailable(struct INamedPropertyStore *a1, int *a2)
{
  int v2; // ebx
  int result; // eax
  bool v4; // sf
  size_t v5; // [esp-4h] [ebp-5Ch]
  SYSTEM_POWER_CAPABILITIES spc; // [esp+8h] [ebp-50h] BYREF

  LODWORD(v5) = 76;
  v2 = 0;
  memset(&spc, 0, v5);
  if ( GetPwrCapabilities(&spc) )
  {
    result = 0;
    LOBYTE(v2) = spc.VideoDimPresent != 0;
  }
  else
  {
    result = GetLastError();
    v4 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v4 = result < 0;
    }
    if ( !v4 )
      result = -2147467259;
  }
  *a2 = v2;
  return result;
}
