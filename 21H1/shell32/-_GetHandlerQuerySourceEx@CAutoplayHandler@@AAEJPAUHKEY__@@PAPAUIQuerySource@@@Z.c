/*
 * XREFs of ?_GetHandlerQuerySourceEx@CAutoplayHandler@@AAEJPAUHKEY__@@PAPAUIQuerySource@@@Z @ 0x69B52565
 * Callers:
 *     ?_GetHandlerQuerySource@CAutoplayHandler@@AAEJPAPAUIQuerySource@@PAPAUHKEY__@@@Z @ 0x69B5251B (-_GetHandlerQuerySource@CAutoplayHandler@@AAEJPAPAUIQuerySource@@PAPAUHKEY__@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CAutoplayHandler::_GetHandlerQuerySourceEx(CAutoplayHandler *this, HKEY a2, struct IQuerySource **a3)
{
  int v3; // edi
  void *v6; // [esp+14h] [ebp-18h] BYREF
  int v7[5]; // [esp+18h] [ebp-14h] BYREF

  v3 = QuerySourceCreateFromKey(
         a2,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\Handlers",
         0,
         &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
         &v6);
  if ( v3 >= 0 )
  {
    v7[0] = 0;
    v7[4] = 0;
    v3 = (*(int (__thiscall **)(_DWORD, void *, _DWORD, int *))(*(_DWORD *)v6 + 40))(
           *(_DWORD *)(*(_DWORD *)v6 + 40),
           v6,
           *((_DWORD *)this + 2),
           v7);
    if ( v3 < 0 )
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
    else
      *a3 = (struct IQuerySource *)v6;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v7);
  }
  return v3;
}
