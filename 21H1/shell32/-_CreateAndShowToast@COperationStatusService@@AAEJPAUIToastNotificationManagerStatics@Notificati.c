/*
 * XREFs of ?_CreateAndShowToast@COperationStatusService@@AAEJPAUIToastNotificationManagerStatics@Notifications@UI@Windows@@PAUIXmlDocument@Dom@Xml@Data@5@@Z @ 0x69B233D3
 * Callers:
 *     ?_DisplayToast@COperationStatusService@@AAEJXZ @ 0x69B23C89 (-_DisplayToast@COperationStatusService@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QAE@AAY0BN@$$CBG@Z @ 0x69AC9617 (--$-0$0BN@@StringReference@Internal@Windows@@QAE@AAY0BN@$$CBG@Z.c)
 *     ?_EnsureToastNotifierFactory@COperationStatusService@@AAEJXZ @ 0x69B24C66 (-_EnsureToastNotifierFactory@COperationStatusService@@AAEJXZ.c)
 *     ?_SetToastCallbacks@COperationStatusService@@AAEJPAUIToastNotification@Notifications@UI@Windows@@@Z @ 0x69B2ACD7 (-_SetToastCallbacks@COperationStatusService@@AAEJPAUIToastNotification@Notifications@UI@Windows@.c)
 */

int __thiscall COperationStatusService::_CreateAndShowToast(
        COperationStatusService *this,
        struct Windows::UI::Notifications::IToastNotificationManagerStatics *a2,
        struct Windows::Data::Xml::Dom::IXmlDocument *a3)
{
  int (__thiscall *v4)(_DWORD, struct Windows::UI::Notifications::IToastNotificationManagerStatics *, HSTRING, void **); // esi
  HSTRING *v5; // eax
  int v6; // edi
  int (__thiscall *v7)(_DWORD, _DWORD, unsigned int, struct Windows::UI::Notifications::IToastNotification **); // ecx
  HSTRING string; // [esp+10h] [ebp-38h] BYREF
  unsigned int v10; // [esp+28h] [ebp-20h]
  void *v11; // [esp+2Ch] [ebp-1Ch] BYREF
  struct Windows::UI::Notifications::IToastNotification *v12; // [esp+30h] [ebp-18h] BYREF
  int v13; // [esp+44h] [ebp-4h]

  v11 = 0;
  v10 = (unsigned int)a3;
  v13 = 0;
  v4 = *(int (__thiscall **)(_DWORD, struct Windows::UI::Notifications::IToastNotificationManagerStatics *, HSTRING, void **))(*(_DWORD *)a2 + 28);
  v5 = Windows::Internal::StringReference::StringReference(&string, L"Windows.SystemToast.Explorer");
  v6 = v4(v4, a2, *v5, &v11);
  if ( v6 >= 0 )
  {
    v6 = COperationStatusService::_EnsureToastNotifierFactory((unsigned __int16 (*)[43])this);
    if ( v6 >= 0 )
    {
      v12 = 0;
      LOBYTE(v13) = 1;
      v7 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, struct Windows::UI::Notifications::IToastNotification **))(**((_DWORD **)this + 57) + 24);
      v6 = v7(v7, *((_DWORD *)this + 57), v10, &v12);
      if ( v6 >= 0 )
      {
        v6 = COperationStatusService::_SetToastCallbacks(this, v12);
        if ( v6 >= 0 )
        {
          v6 = (*(int (__thiscall **)(_DWORD, void *, struct Windows::UI::Notifications::IToastNotification *))(*(_DWORD *)v11 + 24))(
                 *(_DWORD *)(*(_DWORD *)v11 + 24),
                 v11,
                 v12);
          if ( v6 >= 0 )
            *((_BYTE *)this + 240) = 0;
        }
      }
      LOBYTE(v13) = 2;
      if ( v12 )
        (*(void (__thiscall **)(_DWORD, struct Windows::UI::Notifications::IToastNotification *))(*(_DWORD *)v12 + 8))(
          *(_DWORD *)(*(_DWORD *)v12 + 8),
          v12);
    }
  }
  v13 = 3;
  if ( v11 )
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
  return v6;
}
