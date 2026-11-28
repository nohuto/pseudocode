/*
 * XREFs of ?MaybeGetExceptionString@details@wil@@YGXABVexception@@PAGI@Z @ 0x1019BCA9
 * Callers:
 *     ?RecognizeCaughtExceptionFromCallback@details@wil@@YGJPAGI@Z @ 0x1019BD47 (-RecognizeCaughtExceptionFromCallback@details@wil@@YGJPAGI@Z.c)
 *     ?ResultFromCaughtExceptionInternal@details@wil@@YGJPAGIPA_N@Z @ 0x1019C080 (-ResultFromCaughtExceptionInternal@details@wil@@YGJPAGIPA_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

void __userpurge wil::details::MaybeGetExceptionString(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        wil::details *this,
        const struct exception *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  int v7; // eax

  if ( a1 )
  {
    v7 = (*(int (__thiscall **)(int))(*(_DWORD *)a2 + 4))(a2);
    StringCchPrintfW(a1, (unsigned int)this, L"std::exception: %hs", v7);
  }
}
