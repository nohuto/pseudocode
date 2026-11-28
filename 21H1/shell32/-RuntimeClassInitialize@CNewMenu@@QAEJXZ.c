/*
 * XREFs of ?RuntimeClassInitialize@CNewMenu@@QAEJXZ @ 0x69C78C34
 * Callers:
 *     ??$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCNewMenu@@@Z @ 0x69C75C2F (--$MakeAndInitialize@VCNewMenu@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCNewMenu@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YGJXZ @ 0x69A1DE4D (-GetLastErrorFailHr@details@wil@@YGJXZ.c)
 */

void *__thiscall CNewMenu::RuntimeClassInitialize(CNewMenu *this)
{
  void *v1; // edi
  HANDLE Mutex; // eax
  DWORD LastError; // esi
  void *LastErrorFailHr; // esi
  DWORD v7; // esi
  wil::details *v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-18h]
  void (__stdcall *v11)(HANDLE, void *); // [esp+Ch] [ebp-14h] BYREF
  void (__stdcall *Event)(HANDLE, void *); // [esp+10h] [ebp-10h] BYREF
  int v13; // [esp+14h] [ebp-Ch] BYREF
  HANDLE v14; // [esp+18h] [ebp-8h] BYREF

  v1 = 0;
  Mutex = CreateMutexExW(0, L"ShellNewConsolidationMutex", 0, 0x1F0001u);
  v14 = Mutex;
  if ( Mutex )
  {
    if ( *((_DWORD *)this + 23) )
    {
      v13 = *((_DWORD *)this + 23);
      Event = wil::details::CloseHandle;
      LastError = GetLastError();
      wistd::invoke<int (__stdcall *)(void *),void * &>(&Event, &v13);
      SetLastError(LastError);
      Mutex = v14;
    }
    *((_DWORD *)this + 23) = Mutex;
    LastErrorFailHr = 0;
  }
  else
  {
    LastErrorFailHr = (void *)wil::details::GetLastErrorFailHr(v8);
  }
  if ( (int)LastErrorFailHr >= 0 )
  {
    Event = (void (__stdcall *)(HANDLE, void *))CreateEventExW(0, L"ShellNewConsolidationEvent", 0, 0x1F0003u);
    if ( Event )
    {
      GetLastError();
      if ( *((_DWORD *)this + 22) )
      {
        v14 = (HANDLE)*((_DWORD *)this + 22);
        v11 = wil::details::CloseHandle;
        v7 = GetLastError();
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v14);
        SetLastError(v7);
      }
      *((_DWORD *)this + 22) = Event;
    }
    else
    {
      v1 = (void *)wil::details::GetLastErrorFailHr(v8);
    }
    if ( (int)v1 >= 0 )
    {
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
        v1,
        (unsigned int)v8,
        v9,
        v10);
      return v1;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\unicpp\\newmenu.cpp",
      LastErrorFailHr,
      (unsigned int)v8,
      v9,
      v10);
    return LastErrorFailHr;
  }
}
