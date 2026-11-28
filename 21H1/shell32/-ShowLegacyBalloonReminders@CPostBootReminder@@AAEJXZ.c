/*
 * XREFs of ?ShowLegacyBalloonReminders@CPostBootReminder@@AAEJXZ @ 0x6996B3A5
 * Callers:
 *     _lambda_64bbc1ca6f99727ff8cb12e962b4551e_::operator() @ 0x69996A18 (_lambda_64bbc1ca6f99727ff8cb12e962b4551e_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1?RegCloseKey@@YGJ0@ZU?$integral_constant@I$0A@@wistd@@PAU1@PAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAUHKEY__@@XZ @ 0x69982358 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAUHKEY__@@P6GJPAU1@@Z$1-RegCloseKey@@Y.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?CreateUserNotificationFromPropertyBag@@YGJPAUIPropertyBag@@PAPAUIUserNotification@@@Z @ 0x69B5C230 (-CreateUserNotificationFromPropertyBag@@YGJPAUIPropertyBag@@PAPAUIUserNotification@@@Z.c)
 *     ?GetSubKeyPropertyBag@@YGJPAUHKEY__@@KKPAPAUIPropertyBag@@PAGI@Z @ 0x69B5C46D (-GetSubKeyPropertyBag@@YGJPAUHKEY__@@KKPAPAUIPropertyBag@@PAGI@Z.c)
 *     ?InvokeFromPropertyBag@@YGJPAUIPropertyBag@@@Z @ 0x69B5C62D (-InvokeFromPropertyBag@@YGJPAUIPropertyBag@@@Z.c)
 */

int __thiscall CPostBootReminder::ShowLegacyBalloonReminders(CPostBootReminder *this)
{
  int v2; // ebx
  HKEY *v3; // eax
  int v4; // ecx
  char *v5; // esi
  struct IPropertyBag **v6; // ecx
  int SubKeyPropertyBag; // esi
  bool v8; // zf
  unsigned __int16 *v10; // [esp+0h] [ebp-40h]
  struct IUserNotification **v11; // [esp+4h] [ebp-3Ch]
  int v12; // [esp+10h] [ebp-30h] BYREF
  int v13; // [esp+14h] [ebp-2Ch] BYREF
  unsigned int v14; // [esp+18h] [ebp-28h] BYREF
  void *v15; // [esp+1Ch] [ebp-24h] BYREF
  _BYTE v16[28]; // [esp+20h] [ebp-20h] BYREF
  int v17; // [esp+3Ch] [ebp-4h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)ShellTask_PostBootReminder_ReminderThread_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v2 = 0;
  v13 = 0;
  v17 = 0;
  v3 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__stdcall *)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned int,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v13);
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
          0,
          0x20019u,
          v3) )
  {
    v5 = (char *)this + 20;
    do
    {
      v14 = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v14);
      SubKeyPropertyBag = GetSubKeyPropertyBag(
                            (HKEY)v6,
                            (unsigned int)&v14,
                            (unsigned int)v5,
                            v6,
                            v10,
                            (unsigned int)v11);
      v12 = SubKeyPropertyBag;
      if ( !SubKeyPropertyBag )
      {
        v15 = 0;
        LOBYTE(v17) = 2;
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
        if ( CreateUserNotificationFromPropertyBag((struct IPropertyBag *)v10, v11) >= 0 )
        {
          if ( !(*(int (__thiscall **)(_DWORD, void *, char *, _DWORD))(*(_DWORD *)v15 + 24))(
                  *(_DWORD *)(*(_DWORD *)v15 + 24),
                  v15,
                  this != 0 ? (char *)this + 8 : 0,
                  0) )
            InvokeFromPropertyBag((struct IPropertyBag *)v10);
          SubKeyPropertyBag = v12;
        }
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v15);
      }
      *((_WORD *)this + 10) = 0;
      ++v2;
      LOBYTE(v17) = 0;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v14);
      v8 = SubKeyPropertyBag == 0;
      v5 = (char *)this + 20;
    }
    while ( v8 );
    SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders");
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      (const EVENT_DESCRIPTOR *)ShellTask_PostBootReminder_ReminderThread_Stop,
      v4,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v16);
  v17 = -1;
  if ( v13 )
  {
    v12 = v13;
    v15 = RegCloseKey;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v15, &v12);
  }
  return 0;
}
