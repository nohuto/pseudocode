/*
 * XREFs of ?GetDesktopKey@DesktopData@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x6993930C
 * Callers:
 *     ?FindDesktopIndex@DesktopDictionary@@QBEJPBGPBVDesktopData@@PAIPA_N@Z @ 0x6993409D (-FindDesktopIndex@DesktopDictionary@@QBEJPBGPBVDesktopData@@PAIPA_N@Z.c)
 *     ?Save@DesktopIconLayoutDataModel@@UAGJPAUIStream@@@Z @ 0x6994E530 (-Save@DesktopIconLayoutDataModel@@UAGJPAUIStream@@@Z.c)
 *     ?Purge@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z @ 0x6994E7B0 (-Purge@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z.c)
 *     ?RemoveUneccessaryLinks@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z @ 0x6994EF77 (-RemoveUneccessaryLinks@DesktopDictionary@@QAEJPBVDesktopData@@PAI@Z.c)
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z @ 0x6994F3E0 (-GenerateBaseDesktopIfNeeded@DesktopCopier@@SGJPAVDesktopMatchInformation@@@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z @ 0x6994F9F2 (-GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z.c)
 *     ?WriteLinkedKey@DesktopData@@AAEJPAUIStream@@PAG@Z @ 0x6996205B (-WriteLinkedKey@DesktopData@@AAEJPAUIStream@@PAG@Z.c)
 *     ?LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z @ 0x6997A980 (-LinkTo@DesktopData@@QAEJPBV1@PBVDesktopMatchInformation@@@Z.c)
 *     ?Init@DesktopData@@QAEJPBUGridWorkspace@@I@Z @ 0x6997ADA2 (-Init@DesktopData@@QAEJPBUGridWorkspace@@I@Z.c)
 * Callees:
 *     ?GetDesktopKey@DesktopData@@SG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@PBV?$SimpleList@VGridWorkspaceWorker@@@@@Z @ 0x699369D0 (-GetDesktopKey@DesktopData@@SG-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@.c)
 *     ?Alloc@?$SimpleList@VGridWorkspaceWorker@@@@QAEJI@Z @ 0x699391FE (-Alloc@-$SimpleList@VGridWorkspaceWorker@@@@QAEJI@Z.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void (__stdcall *__thiscall DesktopData::GetDesktopKey(_DWORD *this, void (__stdcall *a2)(LPVOID pv)))(LPVOID pv)
{
  unsigned int v2; // esi
  unsigned int i; // edi
  _DWORD *v4; // edx
  int v5; // eax
  void (__stdcall *DesktopKey)(LPVOID); // eax
  _DWORD *v7; // eax
  unsigned int v8; // ecx
  _DWORD *v9; // edx
  unsigned int v11; // [esp+0h] [ebp-4Ch]
  unsigned int v12; // [esp+0h] [ebp-4Ch]
  const char *v13; // [esp+4h] [ebp-48h]
  const char *v14; // [esp+4h] [ebp-48h]
  int v15; // [esp+8h] [ebp-44h]
  int v16; // [esp+8h] [ebp-44h]
  int v17; // [esp+18h] [ebp-34h] BYREF
  _DWORD *v18; // [esp+1Ch] [ebp-30h]
  int v19; // [esp+20h] [ebp-2Ch]
  void (__stdcall *v20)(LPVOID); // [esp+24h] [ebp-28h] BYREF
  unsigned int v21; // [esp+28h] [ebp-24h]
  int v22; // [esp+2Ch] [ebp-20h] BYREF
  LPVOID pv; // [esp+30h] [ebp-1Ch] BYREF
  unsigned int v24; // [esp+34h] [ebp-18h]
  unsigned int v25; // [esp+38h] [ebp-14h]
  int v26; // [esp+48h] [ebp-4h]

  v18 = this;
  v2 = 0;
  v19 = 0;
  *(_DWORD *)a2 = 0;
  v21 = this[6];
  v19 = 1;
  pv = 0;
  v24 = 0;
  v25 = 0;
  v26 = 1;
  if ( SimpleList<GridWorkspaceWorker>::Alloc(&pv, v21) >= 0 )
  {
    for ( i = 0; i < v21; ++i )
    {
      if ( i >= v24 || (v4 = (_DWORD *)*((_DWORD *)pv + i), i >= v18[6]) )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (void *)0x80070057,
          v11,
          v13,
          v15);
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (void *)0x80070057,
          v12,
          v14,
          v16);
      }
      else
      {
        v5 = *(_DWORD *)(v18[5] + 4 * i);
        v4[2] = *(v5 != -12 ? (_DWORD *)(v5 + 20) : 0);
        v4[3] = *(_DWORD *)(v5 != -12 ? v5 + 20 + 4 : 4);
        v4[4] = *(_DWORD *)(v5 != -12 ? v5 + 20 + 8 : 8);
        v4[5] = *(_DWORD *)(v5 != -12 ? v5 + 20 + 0xC : 12);
        v4[6] = *(_DWORD *)(v5 != -12 ? v5 + 20 + 0x10 : 16);
        if ( i == v21 - 1 )
        {
          DesktopKey = (void (__stdcall *)(LPVOID))DesktopData::GetDesktopKey(&v17, &pv);
          v20 = DesktopKey;
          if ( a2 != DesktopKey )
          {
            v22 = *(_DWORD *)DesktopKey;
            if ( *(_DWORD *)a2 )
            {
              wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*(_DWORD *)a2);
              DesktopKey = v20;
            }
            *(_DWORD *)a2 = v22;
            *(_DWORD *)DesktopKey = 0;
          }
          if ( v17 )
          {
            v22 = v17;
            v20 = CoTaskMemFree;
            wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v22);
          }
        }
      }
    }
  }
  v26 = 2;
  v7 = pv;
  if ( pv )
  {
    v8 = v25;
    if ( v25 )
    {
      do
      {
        v9 = (_DWORD *)v7[v2];
        if ( v9 )
        {
          *v9 = &GridWorkspaceWorker::`vftable';
          operator delete(v9, (const struct std::nothrow_t *)0x20);
          v7 = pv;
          v8 = v25;
        }
        ++v2;
      }
      while ( v2 < v8 );
    }
    CoTaskMemFree(v7);
  }
  return a2;
}
