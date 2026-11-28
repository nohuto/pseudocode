/*
 * XREFs of ?Show@CUserNotification@@UAGJPAUIQueryContinue@@KPAUIUserNotificationCallback@@@Z @ 0x69B926F0
 * Callers:
 *     ?Show@CUserNotification@@UAGJPAUIQueryContinue@@K@Z @ 0x69B926D0 (-Show@CUserNotification@@UAGJPAUIQueryContinue@@K@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetWindow@CUserNotification@@AAEJXZ @ 0x69B927C0 (-_GetWindow@CUserNotification@@AAEJXZ.c)
 */

int __userpurge CUserNotification::Show@<eax>(
        void (__cdecl *a1)(HWND, UINT, UINT_PTR, DWORD)@<ebx>,
        CUserNotification *this,
        struct IQueryContinue *a3,
        unsigned int a4,
        struct IUserNotificationCallback *a5)
{
  int Window; // edi
  unsigned int v6; // eax
  HWND v8; // [esp-14h] [ebp-3Ch]
  UINT_PTR v9; // [esp-10h] [ebp-38h]
  UINT_PTR v10; // [esp-10h] [ebp-38h]
  UINT_PTR v11; // [esp-4h] [ebp-2Ch]
  void (__cdecl *v12)(HWND, UINT, UINT_PTR, DWORD); // [esp-4h] [ebp-2Ch]
  _BYTE v13[28]; // [esp+8h] [ebp-20h] BYREF

  Window = CUserNotification::_GetWindow((CUserNotification *)((char *)this - 4));
  if ( Window >= 0 )
  {
    v12 = a1;
    if ( a3 )
    {
      v6 = a4;
      *((_DWORD *)this + 9) = a3;
      if ( a4 <= 0x64 )
        v6 = 500;
      HIDWORD(v9) = v6;
      LODWORD(v9) = 3;
      v8 = (HWND)*((_DWORD *)this + 2);
      *((_DWORD *)this + 8) = v6;
      SetTimer(v8, v9, 0, a1);
    }
    *((_DWORD *)this + 10) = a5;
    if ( !*((_DWORD *)this + 14) && !*((_DWORD *)this + 15) )
    {
      HIDWORD(v10) = *((_DWORD *)this + 4);
      LODWORD(v10) = 4;
      SetTimer(*((HWND *)this + 2), v10, 0, v12);
    }
    *((_DWORD *)this + 12) = 1;
    while ( GetMessageW((LPMSG)v13, 0, 0, 0) )
    {
      TranslateMessage((const MSG *)v13);
      DispatchMessageW((const MSG *)v13);
    }
    *((_DWORD *)this + 12) = 0;
    Window = *((_DWORD *)this + 7);
    if ( a3 )
    {
      LODWORD(v11) = 3;
      KillTimer(*((HWND *)this + 2), v11);
      *((_DWORD *)this + 9) = 0;
    }
    *((_DWORD *)this + 10) = 0;
  }
  return Window;
}
