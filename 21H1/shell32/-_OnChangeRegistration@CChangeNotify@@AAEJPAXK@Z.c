/*
 * XREFs of ?_OnChangeRegistration@CChangeNotify@@AAEJPAXK@Z @ 0x69944917
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00 (-s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x699443F0 (-_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?IsValid@CHANGEREGISTER@@QBEHXZ @ 0x699449C7 (-IsValid@CHANGEREGISTER@@QBEHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _McTemplateU0qq_EtwEventWriteTransfer@16 @ 0x69A528F3 (_McTemplateU0qq_EtwEventWriteTransfer@16.c)
 *     ?GetSinkAt@CEventSinkContainer@@QAEJHABU_GUID@@PAPAX@Z @ 0x69AB37F2 (-GetSinkAt@CEventSinkContainer@@QAEJHABU_GUID@@PAPAX@Z.c)
 */

int __thiscall CChangeNotify::_OnChangeRegistration(CIDLNode **this, void *a2, unsigned int a3)
{
  unsigned int v4; // edi
  CHANGEREGISTER *v5; // eax
  CHANGEREGISTER *v6; // esi
  int v7; // ecx
  CIDLNode *v8; // ebx
  CEventSinkContainer *v10; // eax
  unsigned int v11; // [esp+Ch] [ebp-24h]
  int v12; // [esp+10h] [ebp-20h]
  struct _GUID v13; // [esp+14h] [ebp-1Ch] BYREF

  v4 = 0;
  v13.Data1 = (unsigned int)this;
  v12 = 0;
  v5 = (CHANGEREGISTER *)SHLockSharedEx(a2, a3, 1);
  v6 = v5;
  if ( v5 )
  {
    if ( CHANGEREGISTER::IsValid(v5) )
    {
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McGenEventWrite_EtwEventWriteTransfer(
          v7,
          (const EVENT_DESCRIPTOR *)Shell32_SHChangeNotify_Register_NotifyThread_Start,
          v7,
          1u,
          (PEVENT_DATA_DESCRIPTOR)&v13.Data2);
      if ( CChangeNotify::_RegisterClient(
             this,
             *((HWND *)v6 + 3),
             *((_DWORD *)v6 + 4),
             *((_DWORD *)v6 + 5),
             *((_DWORD *)v6 + 6),
             *((_DWORD *)v6 + 7),
             *((_DWORD *)v6 + 9) != 0 ? (ITEMIDLIST *)((char *)v6 + *((_DWORD *)v6 + 9)) : 0,
             *((_DWORD *)v6 + 8)) )
      {
        v12 = *((_DWORD *)v6 + 5);
      }
      if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        McTemplateU0qq_EtwEventWriteTransfer(*((_DWORD *)v6 + 5), *((_DWORD *)v6 + 3));
    }
    SHUnlockShared(v6);
  }
  v8 = this[19];
  if ( v8 )
  {
    v10 = (CEventSinkContainer *)(v13.Data1 + 72);
    v11 = v13.Data1 + 72;
    do
    {
      if ( CEventSinkContainer::GetSinkAt(v10, v4, &v13, (void **)&v13) >= 0 )
      {
        (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v13.Data1 + 16))(
          *(_DWORD *)(*(_DWORD *)v13.Data1 + 16),
          v13.Data1);
        (*(void (__thiscall **)(_DWORD, unsigned int))(*(_DWORD *)v13.Data1 + 8))(
          *(_DWORD *)(*(_DWORD *)v13.Data1 + 8),
          v13.Data1);
      }
      v10 = (CEventSinkContainer *)v11;
      ++v4;
    }
    while ( v4 < (unsigned int)v8 );
  }
  return v12;
}
