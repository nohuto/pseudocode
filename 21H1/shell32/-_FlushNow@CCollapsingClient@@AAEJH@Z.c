/*
 * XREFs of ?_FlushNow@CCollapsingClient@@AAEJH@Z @ 0x6993D9AA
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00 (-s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z.c)
 *     ?Flush@CCollapsingClient@@QAEJH@Z @ 0x69AB3490 (-Flush@CCollapsingClient@@QAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993DC70 (-v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z.c)
 *     ?IsDead@CCollapsingClient@@UBEHXZ @ 0x6993E630 (-IsDead@CCollapsingClient@@UBEHXZ.c)
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 */

int __thiscall CCollapsingClient::_FlushNow(CCollapsingClient *this, int a2)
{
  int v2; // ebx
  struct _DPA *v4; // eax
  PVOID v6; // esi
  int IsDead; // ecx
  UINT v9; // [esp+0h] [ebp-20h]
  ULONG_PTR *v10; // [esp+4h] [ebp-1Ch]
  int v11; // [esp+Ch] [ebp-14h]
  int v12; // [esp+10h] [ebp-10h]
  int (__thiscall **v13)(CCollapsingClient *); // [esp+14h] [ebp-Ch]
  void (__thiscall *v14)(CAnyAlias *__hidden, const struct CNotifyEvent *, int, void (__stdcall *)(HWND, unsigned int, unsigned int, int)); // [esp+14h] [ebp-Ch]
  UINT fuFlags; // [esp+18h] [ebp-8h] BYREF

  v2 = a2;
  v12 = 1;
  if ( !a2 )
    goto LABEL_8;
  if ( !*((_DWORD *)this + 3) )
  {
LABEL_6:
    if ( v2 )
      goto LABEL_7;
LABEL_8:
    fuFlags = (UINT)CCollapsingClient::s_DispatchCallbackNoRef;
    goto LABEL_29;
  }
  fuFlags = 0;
  if ( !(unsigned int)SendMessageTimeoutW((HWND)*((_DWORD *)this + 3), 0, 0LL, 0x3E800000002LL, (UINT)&fuFlags, v9, v10) )
  {
    v2 = 0;
    goto LABEL_6;
  }
  v2 = 1;
LABEL_7:
  fuFlags = (UINT)CCollapsingClient::s_DispatchCallback;
LABEL_29:
  while ( !(*(int (__thiscall **)(CCollapsingClient *))(*(_DWORD *)this + 24))(this) )
  {
    v4 = (struct _DPA *)*((_DWORD *)this + 8);
    if ( !(v4 ? *(_DWORD *)v4 : 0) )
      break;
    v6 = g_pfn_DPA_DeletePtr(v4, 0);
    if ( v6 )
    {
      v12 = 0;
      v13 = *(int (__thiscall ***)(CCollapsingClient *))this;
      if ( **(int (__thiscall ***)(CCollapsingClient *__hidden))this == CCollapsingClient::IsDead )
      {
        IsDead = CCollapsingClient::IsDead(this);
      }
      else
      {
        IsDead = (*v13)(this);
        v13 = *(int (__thiscall ***)(CCollapsingClient *))this;
      }
      if ( !IsDead && (!v13[5](this) || !*((_DWORD *)this + 9) || (*(_DWORD *)v6 & 0x2381F) == 0) )
      {
        v11 = *((_DWORD *)this + 4);
        v14 = *(void (__thiscall **)(CAnyAlias *__hidden, const struct CNotifyEvent *, int, void (__stdcall *)(HWND, unsigned int, unsigned int, int)))(*(_DWORD *)this + 16);
        if ( v14 == CAnyAlias::v_SendNotification )
          CAnyAlias::v_SendNotification(
            this,
            (const struct CNotifyEvent *)v6,
            v2,
            (void (__stdcall *)(HWND, unsigned int, unsigned int, int))fuFlags);
        else
          v14(
            this,
            (const struct CNotifyEvent *)v6,
            v2,
            (void (__stdcall *)(HWND, unsigned int, unsigned int, int))fuFlags);
        if ( *((_DWORD *)this + 4) && !v11 )
          ++*((_DWORD *)this + 9);
      }
      --*((_DWORD *)this + 9);
      if ( !_InterlockedDecrement((volatile signed __int32 *)v6 + 5) )
      {
        CoTaskMemFree(*((LPVOID *)v6 + 1));
        CoTaskMemFree(*((LPVOID *)v6 + 2));
        operator delete(v6, (const struct std::nothrow_t *)0x18);
      }
    }
  }
  *((_DWORD *)this + 4) = 0;
  return v12;
}
