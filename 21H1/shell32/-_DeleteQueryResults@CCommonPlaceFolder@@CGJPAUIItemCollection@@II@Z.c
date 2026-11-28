/*
 * XREFs of ?_DeleteQueryResults@CCommonPlaceFolder@@CGJPAUIItemCollection@@II@Z @ 0x69B1240E
 * Callers:
 *     _lambda_bb90d810bbe8ae1b694f714a1c89b0cf_::operator() @ 0x69995CB5 (_lambda_bb90d810bbe8ae1b694f714a1c89b0cf_--operator().c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     _SHChangeNotify@16 @ 0x69913320 (_SHChangeNotify@16.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699228E4 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ @ 0x699604FA (-ClearMessage@StoredCallContextInfo@details@wil@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Instance@FavoritesTelemetry@@KGPAV1@XZ @ 0x69986441 (-Instance@FavoritesTelemetry@@KGPAV1@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z @ 0x69A602C3 (-SHCreateFileOperation@@YGJPAUHWND__@@KABU_GUID@@PAPAX@Z.c)
 *     ??0ActivityThreadWatcher@wil@@QAE@PAUIFailureCallback@details@1@PBD@Z @ 0x69B10892 (--0ActivityThreadWatcher@wil@@QAE@PAUIFailureCallback@details@1@PBD@Z.c)
 */

void *__userpurge CCommonPlaceFolder::_DeleteQueryResults@<eax>(
        unsigned int a1@<edx>,
        int a2@<ecx>,
        int a3@<esi>,
        struct IItemCollection *a4,
        unsigned int a5,
        unsigned int a6)
{
  struct wil::details::IFailureCallback *v8; // eax
  HWND v9; // ecx
  void *v10; // esi
  unsigned int v11; // edi
  int (__thiscall *v12)(_DWORD, int, struct IItemCollection *, unsigned int, GUID *, void **); // esi
  void *v13; // eax
  void *v14; // esi
  int (__thiscall *v15)(_DWORD, void *, int *, GUID *, unsigned int *); // edi
  void *v16; // eax
  const struct _GUID *v17; // [esp+0h] [ebp-64h]
  unsigned int v18; // [esp+0h] [ebp-64h]
  void **v19; // [esp+4h] [ebp-60h]
  const char *v20; // [esp+4h] [ebp-60h]
  int v21; // [esp+8h] [ebp-5Ch]
  unsigned int v22; // [esp+10h] [ebp-54h]
  _BYTE v24[16]; // [esp+18h] [ebp-4Ch] BYREF
  _BYTE v25[12]; // [esp+28h] [ebp-3Ch] BYREF
  int v26; // [esp+34h] [ebp-30h]
  __int16 dwItem1; // [esp+3Ch] [ebp-28h] BYREF
  int v28; // [esp+3Eh] [ebp-26h]
  __int16 v29; // [esp+42h] [ebp-22h]
  int v30; // [esp+44h] [ebp-20h]
  void *v31; // [esp+48h] [ebp-1Ch] BYREF
  void *v32; // [esp+4Ch] [ebp-18h] BYREF
  unsigned int v33[4]; // [esp+50h] [ebp-14h] BYREF
  int v34; // [esp+60h] [ebp-4h]

  if ( !a1 )
    return 0;
  v8 = FavoritesTelemetry::Instance();
  wil::ActivityThreadWatcher::ActivityThreadWatcher(
    (wil::ActivityThreadWatcher *)v24,
    v8,
    "CCommonPlaceFolder::_DeleteQueryResults");
  v34 = 1;
  v31 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
  v10 = (void *)SHCreateFileOperation(1050132, 0, a3, v9, (unsigned int)&v31, v17, v19);
  if ( (int)v10 < 0 )
    goto LABEL_9;
  v11 = 0;
  v22 = 0;
  if ( a1 )
  {
    while ( 1 )
    {
      v32 = 0;
      LOBYTE(v34) = 2;
      v12 = *(int (__thiscall **)(_DWORD, int, struct IItemCollection *, unsigned int, GUID *, void **))(*(_DWORD *)a2 + 28);
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v32);
      v13 = (void *)v12(v12, a2, a4, v11, &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987, &v32);
      v10 = v13;
      if ( (int)v13 < 0 )
        break;
      v33[0] = 0;
      LOBYTE(v34) = 3;
      v14 = v32;
      v15 = *(int (__thiscall **)(_DWORD, void *, int *, GUID *, unsigned int *))(*(_DWORD *)v32 + 36);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v33);
      v16 = (void *)v15(v15, v14, dword_6988521C, &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, v33);
      v10 = v16;
      if ( (int)v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp",
          v16,
          v18,
          v20,
          v21);
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v33);
        goto LABEL_12;
      }
      (*(void (__thiscall **)(_DWORD, void *, unsigned int, _DWORD))(*(_DWORD *)v31 + 72))(
        *(_DWORD *)(*(_DWORD *)v31 + 72),
        v31,
        v33[0],
        0);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v33);
      LOBYTE(v34) = 1;
      Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v32);
      v11 = v22 + 1;
      v22 = v11;
      if ( v11 >= a1 )
        goto LABEL_8;
    }
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp", v13, v18, v20, v21);
LABEL_12:
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)&v32);
    goto LABEL_14;
  }
LABEL_8:
  v10 = (void *)(*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v31 + 84))(*(_DWORD *)(*(_DWORD *)v31 + 84), v31);
  if ( (int)v10 >= 0 )
  {
    dwItem1 = 10;
    v29 = 0;
    v30 = 0;
    v28 = 15;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0);
    v10 = 0;
  }
  else
  {
LABEL_9:
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\placesfldr.cpp", v10, v18, v20, v21);
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v31);
  if ( v26 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v25);
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v24);
  return v10;
}
