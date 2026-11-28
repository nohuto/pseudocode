/*
 * XREFs of ?_ILCloneInterruptID@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBU1@PAHPAUIShellItem@@@Z @ 0x6993E7E0
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z @ 0x6993BEEF (-AddInterruptSource@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@HPAUIShellItem@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x699454E9 (-ReleaseInterruptSource@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _SHCloneSpecialIDList@12 @ 0x6996B5E0 (_SHCloneSpecialIDList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __invalid_parameter_noinfo @ 0x6997CD72 (__invalid_parameter_noinfo.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?CreateUnaliasedIdListPreservingAttributes@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBU1@@Z @ 0x69990BD6 (-CreateUnaliasedIdListPreservingAttributes@@YGPAU_ITEMIDLIST_ABSOLUTE@@PBGPBU1@@Z.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1DB76 (-_FailFast_Unexpected@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__userpurge _ILCloneInterruptID@<eax>(
        _DWORD *a1@<edx>,
        int a2@<ecx>,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        int *a4,
        struct IShellItem *a5)
{
  int v6; // edi
  void *v7; // ebx
  int v8; // eax
  char *v9; // esi
  unsigned int v10; // esi
  _WORD *v11; // edi
  _WORD *v12; // esi
  void *v13; // eax
  SIZE_T v15; // [esp-4h] [ebp-50h]
  size_t v16; // [esp-4h] [ebp-50h]
  const unsigned __int16 *v17; // [esp+0h] [ebp-4Ch]
  const struct _ITEMIDLIST_ABSOLUTE *v18; // [esp+4h] [ebp-48h]
  const char *v19; // [esp+8h] [ebp-44h]
  void (__stdcall *v20)(LPVOID); // [esp+10h] [ebp-3Ch] BYREF
  _DWORD *v21; // [esp+14h] [ebp-38h]
  int v22; // [esp+18h] [ebp-34h]
  struct _ITEMIDLIST_ABSOLUTE *UnaliasedIdListPreservingAttributes; // [esp+1Ch] [ebp-30h]
  _WORD *v24; // [esp+20h] [ebp-2Ch] BYREF
  void *v25; // [esp+24h] [ebp-28h] BYREF
  void *v26; // [esp+28h] [ebp-24h] BYREF
  void *Src; // [esp+2Ch] [ebp-20h] BYREF
  void *v28[2]; // [esp+30h] [ebp-1Ch] BYREF
  int v29; // [esp+38h] [ebp-14h] BYREF
  int v30; // [esp+48h] [ebp-4h]

  v21 = a1;
  v22 = a2;
  UnaliasedIdListPreservingAttributes = 0;
  if ( !a2 )
    return (struct _ITEMIDLIST_ABSOLUTE *)SHCloneSpecialIDList(0, 16, 0);
  if ( a3 )
  {
    v6 = (**(int (__thiscall ***)(_DWORD, const struct _ITEMIDLIST_ABSOLUTE *, GUID *, void **))a3)(
           **(_DWORD **)a3,
           a3,
           &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
           v28);
  }
  else
  {
    v28[0] = 0;
    if ( (int)CShellItem_CreateInstance(0, &_GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, &v26) < 0 )
      return UnaliasedIdListPreservingAttributes;
    v6 = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v26 + 16))(*(_DWORD *)(*(_DWORD *)v26 + 16), v26, a2);
    if ( v6 >= 0 )
      v6 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v26)(
             **(_DWORD **)v26,
             v26,
             &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             v28);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v26 + 8))(*(_DWORD *)(*(_DWORD *)v26 + 8), v26);
  }
  if ( v6 >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, _DWORD, const GUID *, GUID *, void **))(*(_DWORD *)v28[0] + 12))(
           *(_DWORD *)(*(_DWORD *)v28[0] + 12),
           v28[0],
           0,
           &BHID_SFViewObject,
           &_GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
           &v25) < 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, int, int *))(*(_DWORD *)v28[0] + 24))(
             *(_DWORD *)(*(_DWORD *)v28[0] + 24),
             v28[0],
             1077936128,
             &v29) >= 0
        && v29 == 0x40000000
        && (*(int (__thiscall **)(_DWORD, void *, int, void **))(*(_DWORD *)v28[0] + 20))(
             *(_DWORD *)(*(_DWORD *)v28[0] + 20),
             v28[0],
             -2147123200,
             &Src) >= 0 )
      {
        v7 = Src;
        if ( !Src )
        {
          wil::details::in1diag3::_FailFast_Unexpected(
            (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
            (void *)HIDWORD(v15),
            (unsigned int)v18,
            v19);
          JUMPOUT(0x6993EB4A);
        }
        v8 = 0x7FFFFFFF;
        v9 = (char *)Src;
        do
        {
          if ( !*(_WORD *)v9 )
            break;
          v9 += 2;
          --v8;
        }
        while ( v8 );
        v10 = (v9 - (_BYTE *)Src) & 0xFFFFFFFE;
        LODWORD(v15) = v10 + 2;
        v11 = CoTaskMemAlloc(v15);
        if ( v11 )
        {
          if ( v7 )
          {
            if ( v10 )
            {
              if ( v10 + 2 < v10 )
              {
                LODWORD(v16) = v10 + 2;
                memset(v11, 0, v16);
                *__errno() = 34;
                _invalid_parameter_noinfo();
              }
              else
              {
                LODWORD(v16) = v10;
                memcpy(v11, v7, v16);
              }
            }
          }
          else
          {
            *v11 = 0;
          }
          *(_WORD *)((char *)v11 + v10) = 0;
        }
        v28[1] = v11;
        v30 = 0;
        if ( v11 )
        {
          v12 = v11;
          LODWORD(v16) = wcslen(v11) + 1;
          v13 = (void *)PathCchStripToRoot(v11, v16);
          if ( (int)v13 >= 0 )
          {
            if ( !SHRestrictionLookup(
                    1073741969,
                    0,
                    &dword_69803420,
                    &g_rgRestrictionItemValues,
                    156,
                    &g_lRestrictionsVersionNumber)
              || !PathIsUNCW((LPCWSTR)Src) && GetDriveTypeW(v11) != 4 )
            {
              UnaliasedIdListPreservingAttributes = CreateUnaliasedIdListPreservingAttributes(v17, v18);
              if ( v21 )
              {
                if ( *v21
                  && SHRestrictionLookup(
                       1073741961,
                       0,
                       &dword_69803420,
                       &g_rgRestrictionItemValues,
                       156,
                       &g_lRestrictionsVersionNumber) )
                {
                  *v21 = !PathIsUNCW(v11) && (GetDriveTypeW(v11) & 4) == 0;
                }
              }
            }
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
              v13,
              (unsigned int)v17,
              (const char *)v18,
              (int)v19);
          }
        }
        else
        {
          v12 = 0;
        }
        CoTaskMemFree(Src);
        v30 = -1;
        if ( v12 )
        {
          v24 = v11;
          v20 = CoTaskMemFree;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v24);
        }
      }
    }
    else
    {
      SHILClone((const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v15), (struct _ITEMIDLIST_RELATIVE **)v18);
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v28[0] + 8))(*(_DWORD *)(*(_DWORD *)v28[0] + 8), v28[0]);
  }
  return UnaliasedIdListPreservingAttributes;
}
