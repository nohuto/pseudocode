/*
 * XREFs of ??_GCQueryKnownGameList@@UAEPAXI@Z @ 0x100A8650
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryKnownGameList@KnownGameList@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100A85E0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryKnownGameL.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

_RTL_CRITICAL_SECTION *__thiscall CQueryKnownGameList::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  int SpinCount_high; // ecx
  HANDLE LockSemaphore; // eax
  BOOL (__stdcall *v6)(HANDLE); // [esp+Ch] [ebp-14h] BYREF
  HANDLE v7; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+1Ch] [ebp-4h]

  v8 = 0;
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&CQueryKnownGameList::`vftable';
  DeleteCriticalSection(this + 23);
  SpinCount_high = HIDWORD(this[22].SpinCount);
  if ( SpinCount_high )
  {
    HIDWORD(this[22].SpinCount) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)SpinCount_high + 8))(
      *(_DWORD *)(*(_DWORD *)SpinCount_high + 8),
      SpinCount_high);
  }
  operator delete[]((void *)this[22].SpinCount);
  LOBYTE(v8) = 1;
  LockSemaphore = this->LockSemaphore;
  if ( LockSemaphore != (HANDLE)-1 && LockSemaphore )
  {
    v7 = this->LockSemaphore;
    v6 = CloseHandle;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
  }
  LOBYTE(v8) = 0;
  operator delete[](this->OwningThread);
  v8 = -1;
  this->RecursionCount = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
