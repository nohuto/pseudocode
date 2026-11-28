/*
 * XREFs of ?_UnpublishHomegroupShareItem@CWSDPublisher@@AAEJPAUIShellItem@@PAUIUsersFilesDescription@@@Z @ 0x69B909A1
 * Callers:
 *     ?_UnpublishFromHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@K@Z @ 0x69B90867 (-_UnpublishFromHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPublishedItemDescription@@@Z @ 0x69B8BE50 (-IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPub.c)
 */

int __userpurge CWSDPublisher::_UnpublishHomegroupShareItem@<eax>(
        int a1@<esi>,
        struct IShellItem *a2,
        struct IUsersFilesDescription *a3)
{
  int v4; // eax
  int v5; // edi
  void *v7; // [esp+4h] [ebp-8h] BYREF

  if ( IsPublishedAlready((int)a3, 0, (int)a2, &v7) )
    return -2147467259;
  v4 = (*(int (__thiscall **)(_DWORD, struct IUsersFilesDescription *, void *, int))(*(_DWORD *)a3 + 48))(
         *(_DWORD *)(*(_DWORD *)a3 + 48),
         a3,
         v7,
         a1);
  v5 = v4;
  if ( v4 < 0
    && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
  {
    WPP_SF_d(
      89,
      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      v4);
  }
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
  return v5;
}
