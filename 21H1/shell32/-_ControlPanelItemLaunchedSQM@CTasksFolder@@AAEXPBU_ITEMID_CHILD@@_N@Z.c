/*
 * XREFs of ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AAEXPBU_ITEMID_CHILD@@_N@Z @ 0x69B83F4B
 * Callers:
 *     ?CallBack@CTasksFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69B82AA0 (-CallBack@CTasksFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CPL_GetHashedAppletId@@YGXPBU_ITEMIDLIST_ABSOLUTE@@PAK@Z @ 0x69AF0162 (-CPL_GetHashedAppletId@@YGXPBU_ITEMIDLIST_ABSOLUTE@@PAK@Z.c)
 *     ?SHTraceSQMStreamFour@@YGXPBU_EVENT_DESCRIPTOR@@KKKKK@Z @ 0x69B35686 (-SHTraceSQMStreamFour@@YGXPBU_EVENT_DESCRIPTOR@@KKKKK@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B846D4 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AAEJPBU_ITEMID_CHILD@@PAPAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69B84A9C (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CGPBUCHILDITEMID@1@PBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

void __thiscall CTasksFolder::_ControlPanelItemLaunchedSQM(CTasksFolder *this, const struct _ITEMID_CHILD *a2, bool a3)
{
  unsigned int v3; // esi
  int IsValid; // eax
  BYTE *v5; // eax
  const struct _EVENT_DESCRIPTOR *TickCount; // eax
  unsigned int v7; // [esp-8h] [ebp-18h]
  unsigned int v8; // [esp+0h] [ebp-10h]
  LPVOID pv; // [esp+4h] [ebp-Ch] BYREF
  BYTE pbHash[4]; // [esp+8h] [ebp-8h] BYREF

  if ( a3 )
    v3 = 0;
  else
    v3 = 2;
  *(_DWORD *)pbHash = 0;
  if ( a3 )
  {
    if ( CTasksFolder::_GetAppletIDListFromTaskIDList(a2, a2, (struct _ITEMIDLIST_ABSOLUTE **)&pv) < 0 )
      return;
    CPL_GetHashedAppletId((const ITEMIDLIST *)pv, pbHash);
    CoTaskMemFree(pv);
  }
  else
  {
    IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(a2);
    v5 = IsValid != 0 ? (BYTE *)(IsValid + 14) : 0;
    if ( !v5 )
      return;
    HashData(v5, 0x10u, pbHash, 4u);
  }
  v7 = *(_DWORD *)pbHash;
  TickCount = (const struct _EVENT_DESCRIPTOR *)GetTickCount();
  SHTraceSQMStreamFour(v3, TickCount, v3, v7, 0x68u, v8, (unsigned int)pv);
}
