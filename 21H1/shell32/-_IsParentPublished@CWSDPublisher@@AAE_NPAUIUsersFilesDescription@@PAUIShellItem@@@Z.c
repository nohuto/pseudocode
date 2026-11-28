/*
 * XREFs of ?_IsParentPublished@CWSDPublisher@@AAE_NPAUIUsersFilesDescription@@PAUIShellItem@@@Z @ 0x69B8F23D
 * Callers:
 *     ?_PublishHomegroupShareItem@CWSDPublisher@@AAEJABU_GUID@@PAVCItemSidMapping@@PAUIUsersFilesDescription@@@Z @ 0x69B8FA99 (-_PublishHomegroupShareItem@CWSDPublisher@@AAEJABU_GUID@@PAVCItemSidMapping@@PAUIUsersFilesDescr.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     _WPP_SF_S@20 @ 0x69A35631 (_WPP_SF_S@20.c)
 *     ?IsLibrary@@YGHPAUIShellItem@@@Z @ 0x69A554B8 (-IsLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPublishedItemDescription@@@Z @ 0x69B8BE50 (-IsPublishedAlready@@YGJPAUIUsersFilesDescription@@W4PUBLISHEDITEMTYPE@@PAUIShellItem@@PAPAUIPub.c)
 */

bool __thiscall CWSDPublisher::_IsParentPublished(
        CWSDPublisher *this,
        struct IUsersFilesDescription *a2,
        struct IShellItem *a3)
{
  bool v3; // bl
  int v4; // eax
  char v5; // cl
  _UNKNOWN **v6; // eax
  const unsigned __int16 *v7; // ecx
  void *v9; // [esp+10h] [ebp-8h] BYREF

  v3 = 0;
  if ( IsLibrary(a3) )
    goto LABEL_7;
  v4 = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItem *, IShellItem **), struct IShellItem *, void **))a3->lpVtbl->GetParent)(
         a3->lpVtbl->GetParent,
         a3,
         &v9);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v3 = IsPublishedAlready((int)a2, 0, (int)v9, 0) == 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
LABEL_7:
    v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_8;
  }
  v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control )
    return v3;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0 )
  {
    WPP_SF_d(
      40,
      (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25),
      v5);
    goto LABEL_7;
  }
LABEL_8:
  if ( v6 != &WPP_GLOBAL_Control && ((_BYTE)v6[27] & 1) != 0 )
  {
    v7 = L"Yes";
    if ( !v3 )
      v7 = L"No";
    WPP_SF_S(41, (int)WPP_f7bb7a1d62d730fc32c7ebf5505469ca_Traceguids, (int)v6[24], (int)v6[25], v7);
  }
  return v3;
}
