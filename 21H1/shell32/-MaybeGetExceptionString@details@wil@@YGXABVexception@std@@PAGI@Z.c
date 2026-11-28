/*
 * XREFs of ?MaybeGetExceptionString@details@wil@@YGXABVexception@std@@PAGI@Z @ 0x69981C94
 * Callers:
 *     ?RecognizeCaughtExceptionFromCallback@details@wil@@YGJPAGI@Z @ 0x69981D04 (-RecognizeCaughtExceptionFromCallback@details@wil@@YGJPAGI@Z.c)
 *     ?ResultFromCaughtExceptionInternal@details@wil@@YGJPAGIPA_N@Z @ 0x69981DC0 (-ResultFromCaughtExceptionInternal@details@wil@@YGJPAGIPA_N@Z.c)
 *     ?ResultFromCaughtException_CppWinRt@details@wil@@YGJPAGIPA_N@Z @ 0x69981F10 (-ResultFromCaughtException_CppWinRt@details@wil@@YGJPAGIPA_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 */

void __userpurge wil::details::MaybeGetExceptionString(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        wil::details *this,
        const struct std::exception *a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  int v7; // eax

  if ( a1 )
  {
    v7 = (*(int (__thiscall **)(int))(*(_DWORD *)a2 + 4))(a2);
    StringCchPrintfW((va_list)a1, a1, (signed int)this, L"std::exception: %hs", v7);
  }
}
