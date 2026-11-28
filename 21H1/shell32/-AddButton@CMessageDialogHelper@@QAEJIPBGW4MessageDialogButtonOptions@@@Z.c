/*
 * XREFs of ?AddButton@CMessageDialogHelper@@QAEJIPBGW4MessageDialogButtonOptions@@@Z @ 0x69B5BF38
 * Callers:
 *     ?ShowTempProfileWarningDialogAndWait@@YGJPAUHWND__@@@Z @ 0x69B5D0DD (-ShowTempProfileWarningDialogAndWait@@YGJPAUHWND__@@@Z.c)
 *     ?ShowShellInfraCriticalFailureDialogAndWait@@YGJIPAUHWND__@@@Z @ 0x69C9214B (-ShowShellInfraCriticalFailureDialogAndWait@@YGJIPAUHWND__@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CreateButton@CMessageDialogHelper@@AAEJIPBGPAPAUIUICommand@Popups@UI@Windows@@@Z @ 0x69B5D865 (-_CreateButton@CMessageDialogHelper@@AAEJIPBGPAPAUIUICommand@Popups@UI@Windows@@@Z.c)
 */

int __thiscall CMessageDialogHelper::AddButton(
        CMessageDialogHelper *this,
        unsigned int a2,
        unsigned __int16 *a3,
        int a4)
{
  int v5; // esi
  int (__thiscall *v6)(_DWORD, int, void **); // edi
  int v7; // esi
  unsigned __int16 *v8; // edx
  int v9; // eax
  struct Windows::UI::Popups::IUICommand *v12; // [esp+14h] [ebp-1Ch] BYREF
  void *v13; // [esp+18h] [ebp-18h] BYREF
  unsigned __int16 *v14; // [esp+1Ch] [ebp-14h] BYREF
  int v15; // [esp+2Ch] [ebp-4h]

  v13 = 0;
  v14 = a3;
  v15 = 0;
  v5 = *((_DWORD *)this + 9);
  v6 = *(int (__thiscall **)(_DWORD, int, void **))(*(_DWORD *)v5 + 32);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
  v7 = v6(v6, v5, &v13);
  if ( v7 >= 0 )
  {
    v12 = 0;
    LOBYTE(v15) = 1;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
    v7 = CMessageDialogHelper::_CreateButton(this, a2, v14, &v12);
    if ( v7 >= 0 )
    {
      v7 = (*(int (__thiscall **)(_DWORD, void *, struct Windows::UI::Popups::IUICommand *))(*(_DWORD *)v13 + 52))(
             *(_DWORD *)(*(_DWORD *)v13 + 52),
             v13,
             v12);
      if ( v7 >= 0 )
      {
        if ( a4 )
        {
          v7 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 **))(*(_DWORD *)v13 + 28))(
                 *(_DWORD *)(*(_DWORD *)v13 + 28),
                 v13,
                 &v14);
          if ( v7 >= 0 )
          {
            v8 = (unsigned __int16 *)((char *)v14 - 1);
            v14 = (unsigned __int16 *)((char *)v14 - 1);
            if ( (a4 & 1) != 0 )
            {
              v9 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *))(**((_DWORD **)this + 9) + 40))(
                     *(_DWORD *)(**((_DWORD **)this + 9) + 40),
                     *((_DWORD *)this + 9),
                     v8);
              v8 = v14;
              v7 = v9;
            }
            if ( v7 >= 0 && (a4 & 2) != 0 )
            {
              v7 = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *))(**((_DWORD **)this + 9) + 48))(
                     *(_DWORD *)(**((_DWORD **)this + 9) + 48),
                     *((_DWORD *)this + 9),
                     v8);
              if ( v7 >= 0 )
                *((_DWORD *)this + 11) = v14;
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v12);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v13);
  return v7;
}
