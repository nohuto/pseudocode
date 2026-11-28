/*
 * XREFs of ?_EnsureProxyData@CNotificationClientData@@AAEXXZ @ 0x69AB4780
 * Callers:
 *     ?GetClientMessage@CNotificationClientData@@UAGJPAI@Z @ 0x69AB36B0 (-GetClientMessage@CNotificationClientData@@UAGJPAI@Z.c)
 *     ?GetWindow@CNotificationClientData@@UAGJPAPAUHWND__@@@Z @ 0x69AB3910 (-GetWindow@CNotificationClientData@@UAGJPAPAUHWND__@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __usercall CNotificationClientData::_EnsureProxyData(CNotificationClientData *this@<ecx>, int a2@<edi>)
{
  HANDLE v3; // eax
  void *v4; // edi
  _DWORD *v5; // eax
  WPARAM v6; // [esp-Ch] [ebp-18h]
  LPARAM v7; // [esp-4h] [ebp-10h]
  DWORD dwProcessId; // [esp+4h] [ebp-8h] BYREF

  if ( !*((_DWORD *)this + 10) )
  {
    LODWORD(v7) = a2;
    *((_DWORD *)this + 10) = 1;
    GetWindowThreadProcessId(*((HWND *)this + 4), &dwProcessId);
    v3 = SHAllocShared(0, 0x14u, dwProcessId);
    v4 = v3;
    if ( v3 )
    {
      HIDWORD(v6) = v3;
      LODWORD(v6) = *((_DWORD *)this + 1);
      if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 4), 0x411u, v6, v7) )
      {
        v5 = (_DWORD *)SHLockSharedEx(v4, dwProcessId, 0);
        if ( v5 )
        {
          *((_DWORD *)this + 4) = v5[1];
          *((_DWORD *)this + 9) = v5[2];
          SHUnlockShared(v5);
        }
      }
      SHFreeShared(v4, dwProcessId);
    }
  }
}
