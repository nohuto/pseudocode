/*
 * XREFs of ??1?$StaticStorage@V?$DefaultModule@$04@Details@WRL@Microsoft@@$0A@H@Details@WRL@Microsoft@@QAE@XZ @ 0x101259F3
 * Callers:
 *     _dynamic_atexit_destructor_for__Microsoft::WRL::Details::StaticStorage_Microsoft::WRL::Details::DefaultModule_5__0_int_::instance___ @ 0x1017C4B0 (_dynamic_atexit_destructor_for__Microsoft--WRL--Details--StaticStorage_Microsoft--WR_ea_1017C4B0.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::~StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>()
{
  int result; // eax

  if ( byte_1043C254 )
  {
    result = (*(int (__thiscall **)(int *, _DWORD))Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_)(
               &Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<5>,0,int>::instance_,
               0);
    byte_1043C254 = 0;
  }
  return result;
}
