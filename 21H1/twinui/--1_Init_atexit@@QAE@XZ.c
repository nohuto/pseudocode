/*
 * XREFs of ??1_Init_atexit@@QAE@XZ @ 0x1012799F
 * Callers:
 *     _dynamic_atexit_destructor_for__init_atexit__ @ 0x1017C480 (_dynamic_atexit_destructor_for__init_atexit__.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall _Init_atexit::~_Init_atexit(_Init_atexit *this)
{
  int i; // ecx
  PVOID v2; // eax
  void (__thiscall *v3)(_DWORD); // eax

  for ( i = dword_1043AAE0; (unsigned int)dword_1043AAE0 < 0xA; i = dword_1043AAE0 )
  {
    v2 = Ptr[i];
    dword_1043AAE0 = i + 1;
    v3 = (void (__thiscall *)(_DWORD))DecodePointer(v2);
    if ( v3 )
      v3(v3);
  }
}
