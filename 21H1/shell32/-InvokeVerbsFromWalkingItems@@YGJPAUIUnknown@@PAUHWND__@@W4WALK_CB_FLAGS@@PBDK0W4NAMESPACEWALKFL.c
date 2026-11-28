/*
 * XREFs of ?InvokeVerbsFromWalkingItems@@YGJPAUIUnknown@@PAUHWND__@@W4WALK_CB_FLAGS@@PBDK0W4NAMESPACEWALKFLAG@@@Z @ 0x69A9A5C3
 * Callers:
 *     ?_OnPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@W4WALK_CB_FLAGS@@PBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x69A9E8E1 (-_OnPlay@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIBindCtx@@W4WALK_CB_FLAGS@@PBDKW4EXPLORER_COMMA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _FreeIDListArrayChild@8 @ 0x698FF9C8 (_FreeIDListArrayChild@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?InvokeVerbsOnItems@@YGJPAUHWND__@@PBDPBQBU_ITEMIDLIST_ABSOLUTE@@IPAUIUnknown@@@Z @ 0x69A9A6D9 (-InvokeVerbsOnItems@@YGJPAUHWND__@@PBDPBQBU_ITEMIDLIST_ABSOLUTE@@IPAUIUnknown@@@Z.c)
 */

HRESULT __userpurge InvokeVerbsFromWalkingItems@<eax>(
        HWND a1@<edx>,
        void *a2@<ecx>,
        int a3@<esi>,
        int a4,
        int a5,
        int a6,
        const struct _ITEMIDLIST_ABSOLUTE *const *a7,
        int a8)
{
  HRESULT v9; // edi
  unsigned int v11; // [esp+0h] [ebp-30h]
  struct IUnknown *v12; // [esp+4h] [ebp-2Ch]
  LPVOID ppv; // [esp+10h] [ebp-20h] BYREF
  LPVOID pv; // [esp+14h] [ebp-1Ch] BYREF
  _DWORD v15[4]; // [esp+18h] [ebp-18h] BYREF
  char *v16; // [esp+28h] [ebp-8h] BYREF

  pv = a2;
  v9 = CoCreateInstance(&CLSID_NamespaceWalker, 0, 3u, &_GUID_57ced8a7_3f4a_432c_9350_30f24483f74f, &ppv);
  if ( v9 >= 0 )
  {
    v15[3] = 0;
    v15[2] = a4;
    v15[0] = &CVerbWalkCallback::`vftable';
    v15[1] = 1;
    v9 = (*(int (__thiscall **)(_DWORD, LPVOID, LPVOID, int, int, _DWORD *, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           pv,
           a8 | 0xC0,
           10,
           v15,
           a3);
    if ( v9 >= 0 )
    {
      v9 = (*(int (__thiscall **)(_DWORD, LPVOID, char **, LPVOID *))(*(_DWORD *)ppv + 16))(
             *(_DWORD *)(*(_DWORD *)ppv + 16),
             ppv,
             &v16,
             &pv);
      if ( v9 >= 0 )
      {
        if ( v16 )
        {
          v9 = InvokeVerbsOnItems((HWND)pv, v16, a7, v11, v12);
        }
        else
        {
          _ShellMessageBoxW(g_hinst, a1, (LPCWSTR)0x2306, 0, 0x10u);
          v9 = 1;
        }
        FreeIDListArrayChild((LPVOID *)pv, (unsigned int)v16);
      }
    }
    (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v9;
}
