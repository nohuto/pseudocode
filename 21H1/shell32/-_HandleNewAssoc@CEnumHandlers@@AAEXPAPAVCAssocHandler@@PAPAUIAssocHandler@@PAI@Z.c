/*
 * XREFs of ?_HandleNewAssoc@CEnumHandlers@@AAEXPAPAVCAssocHandler@@PAPAUIAssocHandler@@PAI@Z @ 0x69ABB066
 * Callers:
 *     ?Next@CEnumHandlers@@UAGJKPAPAUIAssocHandler@@PAK@Z @ 0x69AB8D30 (-Next@CEnumHandlers@@UAGJKPAPAUIAssocHandler@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     ?ShouldSkipHandler@@YG_NPAUIAssocHandler@@@Z @ 0x69992244 (-ShouldSkipHandler@@YG_NPAUIAssocHandler@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetInternalName@CAssocHandler@@QAEJPAPBG@Z @ 0x69AB7EBF (-GetInternalName@CAssocHandler@@QAEJPAPBG@Z.c)
 *     ?IsRecommendedNew@CAssocHandler@@QAEJ_N@Z @ 0x69AB8B26 (-IsRecommendedNew@CAssocHandler@@QAEJ_N@Z.c)
 *     ?IsRestricted@CAssocHandler@@QAEHXZ @ 0x69AB8B78 (-IsRestricted@CAssocHandler@@QAEHXZ.c)
 */

void __thiscall CEnumHandlers::_HandleNewAssoc(
        CEnumHandlers *this,
        struct CAssocHandler **a2,
        struct IAssocHandler **a3,
        unsigned int *a4)
{
  CEnumHandlers *v4; // edi
  int i; // esi
  struct _DPA *v6; // ecx
  int v7; // edx
  char *v8; // esi
  int (__thiscall *v9)(_DWORD, char *, _DWORD, _DWORD *); // edi
  _DWORD *v10; // eax
  int (__thiscall *v11)(_DWORD, char *, _DWORD, _DWORD *); // edi
  _DWORD *v12; // eax
  char *v13; // esi
  int (__thiscall *v14)(_DWORD, char *, _DWORD *); // edi
  _DWORD *v15; // eax
  int (__thiscall *v16)(_DWORD, char *, _DWORD *); // edi
  _DWORD *v17; // eax
  int v18; // eax
  CAssocHandler *v19; // ecx
  void *v20; // eax
  bool v21; // sf
  int v22; // esi
  bool v23; // zf
  CAssocHandler *v24; // eax
  INT_PTR v25; // [esp-4h] [ebp-50h]
  CAssocHandler *v26; // [esp-4h] [ebp-50h]
  int v28; // [esp+1Ch] [ebp-30h]
  CAssocHandler *Ptr; // [esp+20h] [ebp-2Ch]
  PCWSTR v30; // [esp+24h] [ebp-28h] BYREF
  PCWSTR v31; // [esp+28h] [ebp-24h] BYREF
  PCWSTR psz1; // [esp+2Ch] [ebp-20h] BYREF
  PCWSTR psz2; // [esp+30h] [ebp-1Ch] BYREF
  PCWSTR v34; // [esp+34h] [ebp-18h] BYREF
  PCWSTR v35[4]; // [esp+38h] [ebp-14h] BYREF
  int v36; // [esp+48h] [ebp-4h]

  v4 = this;
  *a3 = 0;
  for ( i = 0; ; ++i )
  {
    v20 = *a2;
    v28 = i;
    if ( !*a2 )
      break;
    v6 = (struct _DPA *)*((_DWORD *)v4 + 179);
    v7 = v6 ? *(_DWORD *)v6 : 0;
    if ( i >= v7 )
      break;
    LODWORD(v25) = i;
    Ptr = (CAssocHandler *)g_pfn_DPA_GetPtr(v6, v25);
    if ( !Ptr )
      continue;
    psz1 = 0;
    v36 = 1;
    psz2 = 0;
    v8 = (char *)*a2 + 32;
    v9 = *(int (__thiscall **)(_DWORD, char *, _DWORD, _DWORD *))(*(_DWORD *)v8 + 16);
    v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&psz1);
    if ( v9(v9, v8, 0, v10) < 0
      || (v11 = *(int (__thiscall **)(_DWORD, char *, _DWORD, _DWORD *))(*((_DWORD *)Ptr + 8) + 16),
          v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&psz2),
          v11(v11, (char *)Ptr + 32, 0, v12) < 0)
      || StrCmpIW(psz1, psz2) )
    {
      v34 = 0;
      v35[0] = 0;
      LOBYTE(v36) = 3;
      v13 = (char *)*a2 + 28;
      v14 = *(int (__thiscall **)(_DWORD, char *, _DWORD *))(*(_DWORD *)v13 + 16);
      v15 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v34);
      if ( v14(v14, v13, v15) < 0
        || (v16 = *(int (__thiscall **)(_DWORD, char *, _DWORD *))(*((_DWORD *)Ptr + 7) + 16),
            v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v35),
            v16(v16, (char *)Ptr + 28, v17) < 0) )
      {
        v19 = *a2;
        v31 = 0;
        v30 = 0;
        if ( CAssocHandler::GetInternalName(v19, &v31) >= 0 && CAssocHandler::GetInternalName(Ptr, &v30) >= 0 )
        {
          v18 = StrCmpIW(v31, v30);
          goto LABEL_17;
        }
      }
      else
      {
        v18 = StrCmpIW(v34, v35[0]);
LABEL_17:
        if ( !v18 )
        {
          (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a2 + 8))(*(_DWORD *)(*(_DWORD *)*a2 + 8), *a2);
          *a2 = 0;
        }
      }
      LOBYTE(v36) = 2;
      if ( v35[0] )
      {
        v31 = v35[0];
        v30 = (PCWSTR)CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v30, &v31);
      }
      LOBYTE(v36) = 1;
      if ( v34 )
      {
        v31 = v34;
        v30 = (PCWSTR)CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v30, &v31);
      }
      goto LABEL_23;
    }
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a2 + 8))(*(_DWORD *)(*(_DWORD *)*a2 + 8), *a2);
    *a2 = 0;
LABEL_23:
    LOBYTE(v36) = 0;
    if ( psz2 )
    {
      v31 = psz2;
      v30 = (PCWSTR)CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v30, &v31);
    }
    v36 = -1;
    if ( psz1 )
    {
      v31 = psz1;
      v30 = (PCWSTR)CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v30, &v31);
    }
    i = v28;
    v4 = this;
  }
  if ( v20 )
  {
    v21 = (DPA_InsertPtr(*((HDPA *)v4 + 179), 0x7FFFFFFF, v20) != -1 ? 0 : -2147024882) < 0;
    v26 = *a2;
    v22 = *(_DWORD *)*a2;
    if ( v21 )
    {
      (*(void (__thiscall **)(_DWORD, CAssocHandler *))(v22 + 8))(*(_DWORD *)(v22 + 8), v26);
      goto LABEL_44;
    }
    (*(void (__thiscall **)(_DWORD, CAssocHandler *))(v22 + 4))(*(_DWORD *)(v22 + 4), v26);
    if ( *a2
      && (*((_DWORD *)v4 + 178) & 1) != 0
      && CAssocHandler::IsRecommendedNew(*a2, (*((_DWORD *)v4 + 178) & 0x4000) == 0) == 1 )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a2 + 8))(*(_DWORD *)(*(_DWORD *)*a2 + 8), *a2);
      *a2 = 0;
    }
  }
  if ( *a2 )
  {
    if ( (*((_DWORD *)v4 + 178) & 0x1000) != 0
      && !(*(int (__thiscall **)(_DWORD, char *))(*((_DWORD *)*a2 + 8) + 12))(
            *(_DWORD *)(*((_DWORD *)*a2 + 8) + 12),
            (char *)*a2 + 32) )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a2 + 8))(*(_DWORD *)(*(_DWORD *)*a2 + 8), *a2);
      *a2 = 0;
    }
    if ( *a2 && CAssocHandler::IsRestricted(*a2, (unsigned int)v4) )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a2 + 8))(*(_DWORD *)(*(_DWORD *)*a2 + 8), *a2);
LABEL_44:
      *a2 = 0;
    }
  }
  v23 = ShouldSkipHandler(*a2 != 0 ? (_DWORD **)*a2 + 2 : 0) == 0;
  v24 = *a2;
  if ( v23 )
  {
    if ( v24 )
    {
      *a3 = (struct IAssocHandler *)((char *)v24 + 8);
      ++*a4;
    }
  }
  else
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), *a2);
    *a2 = 0;
  }
}
