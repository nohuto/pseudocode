/*
 * XREFs of ?GetGameRelatedFromGcsData@AutoGameProfile@@YGJPBGKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z @ 0x101E09A4
 * Callers:
 *     ?GetGameRelated@IsGameManager@@UAGJKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z @ 0x101DF1B0 (-GetGameRelated@IsGameManager@@UAGJKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x100B42DC (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x100B4DE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_catch_GS @ 0x10126A58 (__EH_epilog3_catch_GS.c)
 *     __EH_prolog3_catch_GS @ 0x10126B06 (__EH_prolog3_catch_GS.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?clear@?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QAEXXZ @ 0x1013BFDC (-clear@-$list@UGMRelatedProcess@KnownGameList@@V-$allocator@UGMRelatedProcess@KnownGameList@@@st.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YG?AV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@I@Z @ 0x101DEA12 (--$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YG-AV-$unique_ptr.c)
 *     ??$_Buynode@ABUGMRelatedProcess@KnownGameList@@@?$_List_buy@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QAEPAU?$_List_node@UGMRelatedProcess@KnownGameList@@PAX@1@PAU21@0ABUGMRelatedProcess@KnownGameList@@@Z @ 0x101E0947 (--$_Buynode@ABUGMRelatedProcess@KnownGameList@@@-$_List_buy@UGMRelatedProcess@KnownGameList@@V-$.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@@std@@QAEPAU?$_List_node@UGMRelatedProcess@KnownGameList@@PAX@2@PAU32@0@Z @ 0x101E0D8B (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UGMRelatedProcess@KnownGameList@@V-$allocator@U.c)
 *     ?_Tokenize@AutoGameProfile@@YGJPBG0V?$function@$$A6GJPAGH@Z@std@@@Z @ 0x101E0E47 (-_Tokenize@AutoGameProfile@@YGJPBG0V-$function@$$A6GJPAGH@Z@std@@@Z.c)
 */

int __userpurge AutoGameProfile::GetGameRelatedFromGcsData@<eax>(
        void (__stdcall *a1)(LPVOID pv)@<edx>,
        __int16 *a2@<ecx>,
        AutoGameProfile *this,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned int *a6,
        struct KnownGameList::GMRelatedProcess **a7)
{
  __int16 *v7; // esi
  int v8; // edx
  int result; // eax
  unsigned int v10; // edi
  __int16 *v11; // ecx
  unsigned __int16 *v12; // esi
  unsigned __int16 *v13; // ecx
  __int16 v14; // ax
  void *v15; // eax
  int v16; // eax
  __int16 *v17; // ecx
  __int16 v18; // ax
  char *v19; // ebx
  int *v20; // edx
  int *i; // eax
  _DWORD v22[6]; // [esp-18h] [ebp-C0h] BYREF
  unsigned int v23; // [esp+0h] [ebp-A8h]
  const char *v24; // [esp+4h] [ebp-A4h]
  int v25; // [esp+8h] [ebp-A0h]
  _DWORD *v26; // [esp+10h] [ebp-98h]
  _DWORD v27[2]; // [esp+14h] [ebp-94h] BYREF
  int v28; // [esp+1Ch] [ebp-8Ch]
  __int16 *v29; // [esp+20h] [ebp-88h]
  void (__stdcall *v30)(LPVOID); // [esp+24h] [ebp-84h] BYREF
  int v31; // [esp+28h] [ebp-80h]
  unsigned __int16 *v32; // [esp+2Ch] [ebp-7Ch] BYREF
  void (__stdcall *v33)(LPVOID); // [esp+30h] [ebp-78h] BYREF
  unsigned __int16 *v34; // [esp+34h] [ebp-74h] BYREF
  unsigned __int16 *v35; // [esp+38h] [ebp-70h] BYREF
  AutoGameProfile *v36; // [esp+3Ch] [ebp-6Ch]
  unsigned __int16 *v37; // [esp+40h] [ebp-68h]
  __int16 v38; // [esp+44h] [ebp-64h] BYREF
  int *v39; // [esp+48h] [ebp-60h] BYREF
  unsigned int v40; // [esp+4Ch] [ebp-5Ch]
  __int16 *v41; // [esp+50h] [ebp-58h] BYREF
  __int16 v42; // [esp+54h] [ebp-54h] BYREF
  char v43[78]; // [esp+56h] [ebp-52h] BYREF
  int v44; // [esp+A4h] [ebp-4h]
  int retaddr; // [esp+ACh] [ebp+4h]

  v33 = a1;
  v7 = a2;
  v29 = a2;
  v36 = this;
  v37 = a4;
  if ( !a2 )
  {
    v8 = 388;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v8,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      (void *)0x80070057,
      v23,
      v24,
      v25);
    return -2147024809;
  }
  v28 = 0;
  if ( !*a2 )
    return -2147024809;
  if ( !this )
  {
    v8 = 390;
    goto LABEL_3;
  }
  if ( !a4 )
  {
    v8 = 391;
    goto LABEL_3;
  }
  v27[1] = 124;
  v34 = 0;
  v38 = 0;
  v10 = 0;
  v40 = 0;
  v39 = (int *)std::_List_alloc<0,std::_List_base_types<KnownGameList::GMRelatedProcess>>::_Buynode0(0, 0);
  v44 = 2;
  v11 = v7;
  v41 = v7;
  while ( v11 && v11 < &v7[(_DWORD)v33] && *v11 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v35,
      v11,
      0xFFFFFFFF);
    LOBYTE(v44) = 3;
    v12 = v35;
    if ( !v35 )
    {
      wil::details::in1diag3::Return_Hr(
        426,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
        (void *)0x8007000E,
        v23,
        v24,
        v25);
      v44 = -1;
      std::list<KnownGameList::GMRelatedProcess>::clear(&v39);
      v44 = 4;
LABEL_16:
      operator delete(v39);
      result = -2147024882;
      goto LABEL_38;
    }
    v30 = (void (__stdcall *)(LPVOID))v22;
    v26 = v22;
    v22[4] = v22;
    LOBYTE(v44) = 3;
    if ( (int)((int (__stdcall *)(char, unsigned __int16 **, __int16 *, _DWORD))AutoGameProfile::_Tokenize)(
                (char)off_1000BCE0,
                &v34,
                &v38,
                v22[3]) >= 0 )
    {
      if ( v34 )
      {
        v13 = v34;
        v32 = v34 + 1;
        do
          v14 = *v13++;
        while ( v14 != (_WORD)v28 );
        if ( v13 - v32 )
        {
          v15 = (void *)StringCchCopyW(30, v43, v34, v23, (const unsigned __int16 *)v24);
          v31 = (int)v15;
          if ( (int)v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              437,
              retaddr,
              (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
              v15,
              v23,
              v24,
              v25);
            LOBYTE(v44) = 2;
            v32 = v35;
            v33 = CoTaskMemFree;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v33, &v32);
            v44 = -1;
            std::list<KnownGameList::GMRelatedProcess>::clear(&v39);
            v44 = 7;
            operator delete(v39);
            result = v31;
            goto LABEL_38;
          }
          v42 = v38;
          v38 = 0;
          LOBYTE(v44) = 8;
          v16 = std::_List_buy<KnownGameList::GMRelatedProcess>::_Buynode<KnownGameList::GMRelatedProcess const &>(
                  (int)v39,
                  v39[1],
                  &v42);
          if ( v10 == 59652322 )
            std::_Xlength_error("list<T> too long");
          v40 = ++v10;
          v39[1] = v16;
          **(_DWORD **)(v16 + 4) = v16;
          v44 = 3;
        }
      }
    }
    v34 = 0;
    v17 = v41;
    v31 = (int)(v41 + 1);
    do
      v18 = *v17++;
    while ( v18 != (_WORD)v28 );
    v41 += (((int)v17 - v31) >> 1) + 1;
    LOBYTE(v44) = 2;
    v27[0] = v12;
    v30 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v30, v27);
    v11 = v41;
    v7 = v29;
  }
  if ( v10 )
  {
    wil::make_unique_cotaskmem_nothrow<KnownGameList::GMRelatedProcess [0]>(&v41, v10);
    LOBYTE(v44) = 11;
    v29 = v41;
    if ( !v41 )
    {
      wil::details::in1diag3::Return_Hr(
        462,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
        (void *)0x8007000E,
        v23,
        v24,
        v25);
      v41 = 0;
      v44 = -1;
      std::list<KnownGameList::GMRelatedProcess>::clear(&v39);
      v44 = 12;
      goto LABEL_16;
    }
    v19 = (char *)v41;
    v20 = v39;
    for ( i = (int *)*v39; i != v20; i = (int *)*i )
    {
      qmemcpy(v19, i + 2, 0x3Eu);
      v19 += 62;
    }
    *(_DWORD *)v37 = v29;
    *(_DWORD *)v36 = v40;
    LOBYTE(v44) = 2;
    v41 = 0;
  }
  else
  {
    *(_DWORD *)v37 = 0;
    *(_DWORD *)v36 = 0;
  }
  v44 = -1;
  std::list<KnownGameList::GMRelatedProcess>::clear(&v39);
  v44 = 13;
  operator delete(v39);
  result = 0;
LABEL_38:
  v44 = -1;
  return result;
}
