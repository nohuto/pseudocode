/*
 * XREFs of _dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__ @ 0x1800057A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CEtwProviderT_void_::g_etwApi__()
{
  FARPROC ProcAddress; // rax
  HMODULE phModule; // [rsp+30h] [rbp+8h] BYREF

  phModule = 0LL;
  if ( GetModuleHandleExW(1u, L"ntdll.dll", &phModule) )
  {
    if ( phModule )
    {
      CEtwProviderT<void>::g_etwApi = (__int64)GetProcAddress(phModule, "EtwEventRegister");
      qword_180351098 = (__int64)GetProcAddress(phModule, "EtwEventUnregister");
      qword_1803510A0 = (__int64)GetProcAddress(phModule, "EtwEventEnabled");
      ProcAddress = GetProcAddress(phModule, "EtwEventWrite");
      qword_1803510A8 = (__int64)ProcAddress;
      if ( !CEtwProviderT<void>::g_etwApi || !qword_180351098 || !qword_1803510A0 || !ProcAddress )
      {
        CEtwProviderT<void>::g_etwApi = 0LL;
        qword_180351098 = 0LL;
        qword_1803510A0 = 0LL;
        qword_1803510A8 = 0LL;
      }
    }
  }
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CEtwProviderT_void_::g_etwApi__);
}
