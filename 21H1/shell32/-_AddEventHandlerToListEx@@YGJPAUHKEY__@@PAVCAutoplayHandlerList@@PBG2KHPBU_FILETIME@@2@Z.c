/*
 * XREFs of ?_AddEventHandlerToListEx@@YGJPAUHKEY__@@PAVCAutoplayHandlerList@@PBG2KHPBU_FILETIME@@2@Z @ 0x69B51312
 * Callers:
 *     ?_AddEventHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@@Z @ 0x69B51242 (-_AddEventHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z @ 0x69B513DB (-_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z.c)
 */

int __userpurge _AddEventHandlerToListEx@<eax>(
        int a1@<ecx>,
        HKEY a2,
        struct CAutoplayHandlerList *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        int a7,
        const struct _FILETIME *a8,
        const unsigned __int16 *a9)
{
  int v9; // esi
  int v10; // eax
  const struct _FILETIME *v12; // [esp+0h] [ebp-34h]
  const unsigned __int16 *v13; // [esp+4h] [ebp-30h]
  LPVOID pv; // [esp+18h] [ebp-1Ch] BYREF
  void *v15; // [esp+1Ch] [ebp-18h] BYREF
  void *v16[4]; // [esp+20h] [ebp-14h] BYREF
  int v17; // [esp+30h] [ebp-4h]

  v15 = 0;
  v17 = 0;
  v9 = QuerySourceCreateFromKey(a1, a2, 0, &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac, &v15);
  if ( v9 >= 0 )
  {
    v16[0] = 0;
    LOBYTE(v17) = 1;
    v9 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v15 + 12))(
           *(_DWORD *)(*(_DWORD *)v15 + 12),
           v15,
           v16);
    if ( v9 >= 0 )
    {
      while ( 1 )
      {
        v10 = (*(int (__thiscall **)(_DWORD, void *, int, LPVOID *, _DWORD))(*(_DWORD *)v16[0] + 12))(
                *(_DWORD *)(*(_DWORD *)v16[0] + 12),
                v16[0],
                1,
                &pv,
                0);
        if ( v10 )
          break;
        _AddHandlerToList(a3, a4, a5, a6, a7, v12, v13);
        CoTaskMemFree(pv);
      }
      v9 = v10 != 1 ? v10 : 0;
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v16);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v15);
  return v9;
}
