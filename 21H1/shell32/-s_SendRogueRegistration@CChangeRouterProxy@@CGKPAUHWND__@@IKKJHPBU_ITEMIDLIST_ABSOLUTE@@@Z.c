/*
 * XREFs of ?s_SendRogueRegistration@CChangeRouterProxy@@CGKPAUHWND__@@IKKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB4DD2
 * Callers:
 *     ?RegisterRogue@CChangeRouterProxy@@SGKPAUHWND__@@IHJHPBU_SHChangeNotifyEntry@@@Z @ 0x69AB40AA (-RegisterRogue@CChangeRouterProxy@@SGKPAUHWND__@@IHJHPBU_SHChangeNotifyEntry@@@Z.c)
 * Callees:
 *     __SCNGetWindow@4 @ 0x69913623 (__SCNGetWindow@4.c)
 *     ??_GCChangeRegistration@@QAEPAXI@Z @ 0x699709A0 (--_GCChangeRegistration@@QAEPAXI@Z.c)
 *     ?Create@CChangeRegistration@@SGPAV1@PAUHWND__@@IKKKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69970A82 (-Create@CChangeRegistration@@SGPAV1@PAUHWND__@@IKKKJHPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __userpurge CChangeRouterProxy::s_SendRogueRegistration@<eax>(
        unsigned int a1@<edx>,
        HWND a2@<ecx>,
        HWND a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        struct _ITEMIDLIST_ABSOLUTE *a7,
        int a8,
        const struct _ITEMIDLIST_ABSOLUTE *a9)
{
  BOOL v9; // esi
  HWND v11; // ebx
  WPARAM *v12; // eax
  CChangeRegistration *v13; // edi
  unsigned int v14; // ecx
  int v16; // [esp+0h] [ebp-2Ch]
  LPARAM v17; // [esp+0h] [ebp-2Ch]
  const struct _ITEMIDLIST_ABSOLUTE *v18; // [esp+4h] [ebp-28h]
  DWORD dwProcessId; // [esp+24h] [ebp-8h] BYREF

  v9 = 0;
  v11 = (HWND)_SCNGetWindow((void *)2);
  if ( v11 )
  {
    GetWindowThreadProcessId(v11, &dwProcessId);
    v12 = (WPARAM *)CChangeRegistration::Create(a1, a2, (HWND)dwProcessId, (unsigned int)a3, a4, a5, a6, a7, v16, v18);
    v13 = (CChangeRegistration *)v12;
    if ( v12 )
    {
      v9 = SendMessageW(v11, 0x401u, *v12, v17) != 0;
      CChangeRegistration::`scalar deleting destructor'(v13, v14);
    }
  }
  return v9;
}
