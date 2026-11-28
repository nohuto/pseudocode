/*
 * XREFs of ?SHRegGetString@@YAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1800FF228
 * Callers:
 *     ?GetValueString@GetPCNameHandler@ContinuumSetting@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x18017FD40 (-GetValueString@GetPCNameHandler@ContinuumSetting@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegGetString(HKEY a1, const WCHAR *a2, const WCHAR *a3, unsigned __int16 *a4, unsigned int a5)
{
  unsigned int v5; // ebx
  LSTATUS ValueW; // ecx
  __int64 result; // rax

  v5 = a5;
  if ( a5 > 0x7FFFFFFF )
  {
    ValueW = 534;
  }
  else
  {
    a5 *= 2;
    ValueW = RegGetValueW(a1, a2, a3, 2u, 0LL, a4, &a5);
  }
  if ( ValueW && v5 )
    *a4 = 0;
  result = (unsigned __int16)ValueW | 0x80070000;
  if ( ValueW <= 0 )
    return (unsigned int)ValueW;
  return result;
}
