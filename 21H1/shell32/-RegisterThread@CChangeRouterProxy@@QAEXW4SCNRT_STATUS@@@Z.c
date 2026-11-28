/*
 * XREFs of ?RegisterThread@CChangeRouterProxy@@QAEXW4SCNRT_STATUS@@@Z @ 0x69946E76
 * Callers:
 *     _SHChangeNotifyRegisterThread@4 @ 0x69946CD0 (_SHChangeNotifyRegisterThread@4.c)
 * Callees:
 *     ?Release@CChangeRouterProxy@@QAGKXZ @ 0x69946E03 (-Release@CChangeRouterProxy@@QAGKXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x6995B2C4 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __userpurge CChangeRouterProxy::RegisterThread(
        CChangeRouterProxy *this@<ecx>,
        UINT a2@<ebx>,
        enum SCNRT_STATUS a3)
{
  int v4; // eax
  int v5; // eax
  _DWORD *v6; // eax
  int v7; // eax
  HANDLE *v8; // ebx
  unsigned int v10; // [esp-4h] [ebp-14h]
  ULONG_PTR *v11; // [esp+0h] [ebp-10h]
  unsigned int v12; // [esp+0h] [ebp-10h]
  UINT fuFlags; // [esp+8h] [ebp-8h] BYREF

  v4 = *((_DWORD *)this + 1);
  if ( a3 )
  {
    v5 = v4 - 1;
    *((_DWORD *)this + 1) = v5;
    if ( !v5 )
    {
      v6 = (_DWORD *)*((_DWORD *)this + 2);
      v7 = v6 ? *v6 : 0;
      if ( v7 > 0 )
      {
        v8 = (HANDLE *)((char *)this + 28);
        if ( *((_DWORD *)this + 7) )
          ResetEvent(*v8);
        SendMessageTimeoutW(*((HWND *)this + 4), 0, 0LL, 0x3E800000002LL, (UINT)&fuFlags, a2, v11);
        if ( SHProcessMessagesUntilEventsEx((HWND)(*v8 != 0), (void **)0x1388, 0x40u, 0, v10, v12) == 258 && *v8 )
        {
          CloseHandle(*v8);
          *v8 = 0;
        }
      }
    }
    CChangeRouterProxy::Release((volatile signed __int32 *)this);
  }
  else
  {
    *((_DWORD *)this + 1) = v4 + 1;
    if ( !*((_DWORD *)this + 7) )
      *((_DWORD *)this + 7) = CreateEventW(0, 1, 0, 0);
    _InterlockedIncrement((volatile signed __int32 *)this);
  }
}
