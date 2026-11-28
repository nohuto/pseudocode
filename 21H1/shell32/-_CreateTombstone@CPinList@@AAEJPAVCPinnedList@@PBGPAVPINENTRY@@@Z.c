/*
 * XREFs of ?_CreateTombstone@CPinList@@AAEJPAVCPinnedList@@PBGPAVPINENTRY@@@Z @ 0x699A1B9F
 * Callers:
 *     ?ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PAPAU3@@Z @ 0x699A123A (-ReplacePidl@CPinList@@QAEJPAVCPinnedList@@PBU_ITEMIDLIST_ABSOLUTE@@1W4PinnedListModifyFlags@@PA.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILClone@4 @ 0x6993B4C0 (_ILClone@4.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?reset@?$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@QAEXPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69969ADE (-reset@-$unique_ptr@U_ITEMIDLIST_ABSOLUTE@@U-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z.c)
 *     ??1?$out_param_t@V?$unique_ptr@$$BY0A@EU?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@@details@wil@@QAE@XZ @ 0x6996BE81 (--1-$out_param_t@V-$unique_ptr@$$BY0A@EU-$function_deleter@P6GXPAX@Z$1-CoTaskMemFree@@YGX0@Z@wil.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z @ 0x6999EF15 (-CreateTombstoneLnk@CBackupLocationManager@@QBEJPBU_ITEMIDLIST_ABSOLUTE@@PAPAU2@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?ILCloneWithHiddenID@@YGJPBU_ITEMIDLIST_RELATIVE@@PBU_HIDDENITEMID@@PAPAU1@@Z @ 0x69A37DE3 (-ILCloneWithHiddenID@@YGJPBU_ITEMIDLIST_RELATIVE@@PBU_HIDDENITEMID@@PAPAU1@@Z.c)
 *     ??$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YG?AV?$unique_ptr@VCBackupLocationManager@@U?$default_delete@VCBackupLocationManager@@@wistd@@@wistd@@XZ @ 0x69C37A6C (--$make_unique_nothrow@VCBackupLocationManager@@$$V@wil@@YG-AV-$unique_ptr@VCBackupLocationManag.c)
 *     ??_GCBackupLocationManager@@QAEPAXI@Z @ 0x69C37CBB (--_GCBackupLocationManager@@QAEPAXI@Z.c)
 */

HRESULT __thiscall CPinList::_CreateTombstone(
        CPinList *this,
        struct CPinnedList *a2,
        const unsigned __int16 *a3,
        LPCITEMIDLIST *a4)
{
  LPWSTR *v4; // esi
  HRESULT v5; // edi
  unsigned int v6; // ecx
  HRESULT v7; // eax
  LPITEMIDLIST v8; // eax
  int v9; // eax
  void *v10; // eax
  const ITEMIDLIST *v11; // eax
  void *v12; // eax
  const struct _HIDDENITEMID *v14; // [esp+0h] [ebp-26Ch]
  unsigned int v15; // [esp+0h] [ebp-26Ch]
  char *v16; // [esp+4h] [ebp-268h]
  const char *v17; // [esp+4h] [ebp-268h]
  int v18; // [esp+8h] [ebp-264h]
  void **p_pv; // [esp+10h] [ebp-25Ch] BYREF
  int v20; // [esp+14h] [ebp-258h] BYREF
  char v21; // [esp+18h] [ebp-254h]
  const ITEMIDLIST **v22; // [esp+1Ch] [ebp-250h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v23; // [esp+20h] [ebp-24Ch] BYREF
  char v24; // [esp+24h] [ebp-248h]
  struct CPinnedList *v25; // [esp+28h] [ebp-244h]
  __int16 v26; // [esp+2Ch] [ebp-240h]
  __int16 v27; // [esp+2Eh] [ebp-23Eh]
  int v28; // [esp+30h] [ebp-23Ch]
  _FILETIME v29; // [esp+34h] [ebp-238h]
  _FILETIME SystemTimeAsFileTime; // [esp+3Ch] [ebp-230h] BYREF
  LPWSTR *ppwsz; // [esp+44h] [ebp-228h] BYREF
  LPVOID pv; // [esp+48h] [ebp-224h] BYREF
  const ITEMIDLIST *v33; // [esp+4Ch] [ebp-220h] BYREF
  WCHAR psz[268]; // [esp+50h] [ebp-21Ch] BYREF
  int v35; // [esp+268h] [ebp-4h]

  v25 = a2;
  wil::make_unique_nothrow<CBackupLocationManager,>(&ppwsz);
  v35 = 0;
  v4 = ppwsz;
  if ( !ppwsz )
  {
    v5 = -2147024882;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
      (void *)v5,
      (unsigned int)v14,
      v16,
      v18);
    v4 = ppwsz;
    goto LABEL_18;
  }
  v5 = (*(int (__thiscall **)(struct CPinnedList *, WCHAR *, int))(*(_DWORD *)a2 + 48))(v25, psz, 260);
  if ( v5 < 0 )
    goto LABEL_5;
  v5 = SHStrDupW(psz, v4);
  if ( v5 < 0 )
    goto LABEL_5;
  v33 = 0;
  LOBYTE(v35) = 1;
  if ( *a3 )
  {
    v23 = 0;
    v22 = &v33;
    v24 = 1;
    LOBYTE(v35) = 2;
    v7 = CBackupLocationManager::CreateTombstoneLnk((CBackupLocationManager *)v4, *a4, &v23);
    LOBYTE(v35) = 1;
    v5 = v7;
    wil::details::out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>((void ***)&v22);
    if ( v5 < 0 )
      goto LABEL_11;
LABEL_12:
    SystemTimeAsFileTime = 0LL;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v26 = 16;
    v27 = 0;
    v29 = SystemTimeAsFileTime;
    v28 = -1091633108;
    pv = 0;
    v20 = 0;
    p_pv = &pv;
    v21 = 1;
    LOBYTE(v35) = 4;
    v9 = ILCloneWithHiddenID((const struct _ITEMIDLIST_RELATIVE *)&v20, v14, (struct _ITEMIDLIST_RELATIVE **)v16);
    LOBYTE(v35) = 3;
    v5 = v9;
    wil::details::out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<unsigned char [0],wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>>(&p_pv);
    if ( v5 >= 0 )
    {
      v10 = pv;
      pv = 0;
      wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
        (void **)&v33,
        v10);
      CoTaskMemFree((LPVOID)*a4);
      v11 = v33;
      v33 = 0;
      v5 = 0;
      *a4 = v11;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
        (void *)v5,
        v15,
        v17,
        v18);
      v4 = ppwsz;
    }
    LOBYTE(v35) = 1;
    v12 = pv;
    pv = 0;
    if ( v12 )
      CoTaskMemFree(v12);
    goto LABEL_17;
  }
  v8 = ILClone(*a4);
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v33,
    v8);
  if ( v33 )
    goto LABEL_12;
  v5 = -2147024882;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp",
    (void *)v5,
    (unsigned int)v14,
    v16,
    v18);
  v4 = ppwsz;
LABEL_17:
  wistd::unique_ptr<_ITEMIDLIST_ABSOLUTE,wil::function_deleter<void (__stdcall *)(void *),&void CoTaskMemFree(void *)>>::reset(
    (void **)&v33,
    0);
LABEL_18:
  if ( v4 )
    CBackupLocationManager::`scalar deleting destructor'((CBackupLocationManager *)v4, v6);
  return v5;
}
