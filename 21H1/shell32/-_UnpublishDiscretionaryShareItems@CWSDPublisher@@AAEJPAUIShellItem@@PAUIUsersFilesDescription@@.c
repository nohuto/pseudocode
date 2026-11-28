/*
 * XREFs of ?_UnpublishDiscretionaryShareItems@CWSDPublisher@@AAEJPAUIShellItem@@PAUIUsersFilesDescription@@@Z @ 0x69B907D3
 * Callers:
 *     ?_UnpublishFromHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@K@Z @ 0x69B90867 (-_UnpublishFromHomegroup@CWSDPublisher@@AAEJPAUIObjectArray@@IPAUIShellItemArray@@K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPublishedItemDescription@@@Z @ 0x69B8BE50 (-IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPub.c)
 */

int __userpurge CWSDPublisher::_UnpublishDiscretionaryShareItems@<eax>(
        int a1@<esi>,
        struct IShellItem *a2,
        struct IUsersFilesDescription *a3)
{
  int v4; // edi
  void *v6; // [esp+8h] [ebp-8h] BYREF

  v4 = IsPublishedAlready((int)a3, 2, (int)a2, &v6);
  if ( !v4 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, struct IUsersFilesDescription *, void *, int))(*(_DWORD *)a3 + 64))(
           *(_DWORD *)(*(_DWORD *)a3 + 64),
           a3,
           v6,
           a1);
    if ( v4 < 0
      && WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
    {
      WPP_SF_d(
        90,
        (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        v4);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
  return v4;
}
