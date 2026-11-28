/*
 * XREFs of ?_OnDeviceBroadcast@CChangeNotify@@AAEXKPAU_DEV_BROADCAST_HANDLE@@@Z @ 0x699784F3
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z @ 0x6993CD00 (-s_WndProc@CChangeNotify@@SGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ @ 0x699365AD (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ.c)
 */

void __thiscall CChangeNotify::_OnDeviceBroadcast(
        CChangeNotify *this,
        unsigned int a2,
        struct _DEV_BROADCAST_HANDLE *a3)
{
  HWND ShellWindow; // eax
  int v4; // edi
  int *v5; // eax
  const struct _GUID *v6; // [esp+0h] [ebp-14h]
  const struct _GUID *v7; // [esp+0h] [ebp-14h]
  const struct _GUID *v8; // [esp+0h] [ebp-14h]
  const struct _GUID *v9; // [esp+4h] [ebp-10h]
  const struct _GUID *v10; // [esp+4h] [ebp-10h]
  const struct _GUID *v11; // [esp+4h] [ebp-10h]
  int *v12; // [esp+Ch] [ebp-8h] BYREF
  CChangeNotify *v13; // [esp+10h] [ebp-4h]

  v13 = this;
  ShellWindow = GetShellWindow();
  if ( !IsWindowVisible(ShellWindow) || !a3 || a3->dbch_devicetype != 6 || !a3->dbch_hdevnotify )
    return;
  if ( a2 != 32769 )
  {
    if ( a2 == 32770 || a2 == 32772 )
    {
LABEL_13:
      v4 = 0;
      goto LABEL_15;
    }
    if ( a2 != 32774 )
      return;
    if ( !IsEqualGUID(v6, v9) )
    {
      if ( !IsEqualGUID(v7, v10) && !IsEqualGUID(v8, v11) )
        return;
      goto LABEL_13;
    }
  }
  v4 = 1;
LABEL_15:
  v5 = (int *)((char *)v13 + 32);
  v13 = 0;
  v12 = v5;
  while ( CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v12)
       && (*(int (__thiscall **)(_DWORD, _DWORD, int, HDEVNOTIFY))(**((_DWORD **)v13 + 1) + 32))(
            *(_DWORD *)(**((_DWORD **)v13 + 1) + 32),
            *((_DWORD *)v13 + 1),
            v4,
            a3->dbch_hdevnotify) )
    ;
}
