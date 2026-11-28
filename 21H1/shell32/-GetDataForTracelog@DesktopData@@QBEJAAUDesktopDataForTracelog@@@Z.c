/*
 * XREFs of ?GetDataForTracelog@DesktopData@@QBEJAAUDesktopDataForTracelog@@@Z @ 0x6994F9F2
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z @ 0x6994CD1A (-FindOrCreateDesktop@DesktopMatcher@@SGJPAVDesktopDictionary@@PBUGridWorkspace@@IPAIPA_N3I@Z.c)
 *     ?WriteSerializedDataToTracelog@DesktopData@@ABEJXZ @ 0x6994F7E1 (-WriteSerializedDataToTracelog@DesktopData@@ABEJXZ.c)
 *     ?LogPossibleDesktopMatch@DesktopMatchInformation@@QBEXXZ @ 0x6997A316 (-LogPossibleDesktopMatch@DesktopMatchInformation@@QBEXXZ.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?IsLinked@DesktopData@@QBE_NXZ @ 0x6993873B (-IsLinked@DesktopData@@QBE_NXZ.c)
 *     ?GetUtilizedRect@WorkspaceData@@QBEJPAURECTF@@@Z @ 0x69938B33 (-GetUtilizedRect@WorkspaceData@@QBEJPAURECTF@@@Z.c)
 *     ?GetDesktopKey@DesktopData@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x6993930C (-GetDesktopKey@DesktopData@@QBE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z @ 0x6994CCDF (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ??1DesktopDataForTracelog@@QAE@XZ @ 0x6994FC68 (--1DesktopDataForTracelog@@QAE@XZ.c)
 *     ??4DesktopDataForTracelog@@QAEAAU0@$$QAU0@@Z @ 0x6994FD4D (--4DesktopDataForTracelog@@QAEAAU0@$$QAU0@@Z.c)
 *     ?ToString@GridWorkspaceWorker@@QBE?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@XZ @ 0x6994FDFE (-ToString@GridWorkspaceWorker@@QBE-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GX.c)
 *     ??$make_unique_nothrow@$$BY0A@H@wil@@YG?AV?$unique_ptr@$$BY0A@HU?$default_delete@$$BY0A@H@wistd@@@wistd@@I@Z @ 0x6994FFC5 (--$make_unique_nothrow@$$BY0A@H@wil@@YG-AV-$unique_ptr@$$BY0A@HU-$default_delete@$$BY0A@H@wistd@.c)
 *     ??$make_unique_nothrow@$$BY0A@URECTF@@@wil@@YG?AV?$unique_ptr@$$BY0A@URECTF@@U?$default_delete@$$BY0A@URECTF@@@wistd@@@wistd@@I@Z @ 0x69950007 (--$make_unique_nothrow@$$BY0A@URECTF@@@wil@@YG-AV-$unique_ptr@$$BY0A@URECTF@@U-$default_delete@$.c)
 *     ??$make_unique_nothrow@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_ptr@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@U?$default_delete@$$BY0A@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wistd@@@wistd@@I@Z @ 0x69950049 (--$make_unique_nothrow@$$BY0A@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??_E?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAXI@Z @ 0x69973291 (--_E-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$i.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall DesktopData::GetDataForTracelog(DesktopData *this, struct DesktopDataForTracelog *a2)
{
  void **v3; // ebx
  int v4; // ebx
  int v5; // ecx
  void *v6; // esi
  unsigned int v7; // eax
  void **v8; // edi
  void *UtilizedRect; // eax
  void **v10; // eax
  void **v11; // ebx
  void *v12; // ecx
  void *v13; // eax
  void (__stdcall *DesktopKey)(LPVOID); // eax
  int v15; // edi
  char *v16; // edx
  void *v17; // edi
  LPVOID v18; // eax
  int v19; // eax
  HANDLE ProcessHeap; // eax
  HANDLE v21; // eax
  void *v23; // [esp-4h] [ebp-70h]
  unsigned int v24; // [esp+0h] [ebp-6Ch]
  const char *v25; // [esp+4h] [ebp-68h]
  int v26; // [esp+8h] [ebp-64h]
  void (__stdcall *v27)(LPVOID); // [esp+14h] [ebp-58h] BYREF
  void *v28; // [esp+18h] [ebp-54h] BYREF
  WorkspaceData *v29; // [esp+1Ch] [ebp-50h] BYREF
  void *v30; // [esp+20h] [ebp-4Ch] BYREF
  struct RECTF *v31; // [esp+24h] [ebp-48h] BYREF
  unsigned int v32; // [esp+28h] [ebp-44h] BYREF
  void *v33; // [esp+2Ch] [ebp-40h] BYREF
  struct RECTF *v34; // [esp+30h] [ebp-3Ch] BYREF
  int v35; // [esp+34h] [ebp-38h] BYREF
  void *v36; // [esp+38h] [ebp-34h]
  int v37; // [esp+3Ch] [ebp-30h]
  void **v38; // [esp+40h] [ebp-2Ch]
  LPVOID v39; // [esp+44h] [ebp-28h]
  LPVOID v40; // [esp+48h] [ebp-24h]
  LPVOID lpMem; // [esp+4Ch] [ebp-20h] BYREF
  LPVOID v42; // [esp+50h] [ebp-1Ch] BYREF
  void *v43; // [esp+54h] [ebp-18h] BYREF
  int v44; // [esp+68h] [ebp-4h]

  v35 = 0;
  v36 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v44 = 0;
  wil::make_unique_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>> [0]>(
    &v43,
    *((_DWORD *)this + 6));
  LOBYTE(v44) = 1;
  v3 = (void **)v43;
  if ( v43 )
  {
    wil::make_unique_nothrow<RECTF [0]>(&v42, *((_DWORD *)this + 6));
    LOBYTE(v44) = 2;
    if ( v42 )
    {
      wil::make_unique_nothrow<int [0]>(&lpMem, *((_DWORD *)this + 6));
      LOBYTE(v44) = 3;
      if ( !lpMem )
      {
        v4 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (void *)0x8007000E,
          v24,
          v25,
          v26);
        goto LABEL_30;
      }
      v7 = 0;
      v32 = 0;
      if ( *((_DWORD *)this + 6) )
      {
        v8 = v3;
        v34 = (struct RECTF *)v42;
        v31 = (struct RECTF *)((_BYTE *)lpMem - (_BYTE *)v3);
        while ( 1 )
        {
          if ( SimpleList<IconGridItemWorker>::GetPtrAt((_DWORD *)this + 5, v7, &v29) >= 0 )
          {
            UtilizedRect = (void *)WorkspaceData::GetUtilizedRect(v29, v34);
            v4 = (int)UtilizedRect;
            if ( (int)UtilizedRect < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                UtilizedRect,
                v24,
                v25,
                v26);
              goto LABEL_30;
            }
            v10 = (void **)GridWorkspaceWorker::ToString(&v28);
            v11 = v10;
            if ( v8 != v10 )
            {
              v12 = *v8;
              v13 = *v10;
              v33 = *v11;
              if ( v12 )
              {
                wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v12);
                v13 = v33;
              }
              *v8 = v13;
              *v11 = 0;
            }
            if ( v28 )
            {
              v33 = v28;
              v27 = CoTaskMemFree;
              wistd::invoke<int (__stdcall *)(void *),void * &>(&v27, &v33);
            }
            if ( DesktopData::IsLinked(this) )
              *(void **)((char *)v8 + (_DWORD)v31) = *(void **)(*((_DWORD *)this + 9) + 4 * v32);
          }
          ++v8;
          v34 = (struct RECTF *)((char *)v34 + 16);
          v7 = v32 + 1;
          v32 = v7;
          if ( v7 >= *((_DWORD *)this + 6) )
          {
            v3 = (void **)v43;
            break;
          }
        }
      }
      DesktopKey = DesktopData::GetDesktopKey(this, (void (__stdcall *)(LPVOID))&v31);
      v15 = *(_DWORD *)DesktopKey;
      *(_DWORD *)DesktopKey = 0;
      v35 = v15;
      if ( v31 )
      {
        v34 = v31;
        v32 = (unsigned int)CoTaskMemFree;
        wistd::invoke<int (__stdcall *)(void *),void * &>(&v32, &v34);
      }
      if ( !v15 )
        goto LABEL_29;
      v16 = (char *)*((_DWORD *)this + 3);
      if ( !v16 )
        v16 = (char *)&pszSubIdList;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v30,
        v16,
        0xFFFFFFFF);
      v36 = v30;
      if ( v30 )
      {
        v19 = *((_DWORD *)this + 6);
        v17 = 0;
        v6 = 0;
        v30 = 0;
        v37 = v19;
        v39 = v42;
        v40 = lpMem;
        v38 = v3;
        DesktopDataForTracelog::operator=(&v35);
        v18 = v30;
        v4 = 0;
      }
      else
      {
LABEL_29:
        v4 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (void *)0x8007000E,
          v24,
          v25,
          v26);
LABEL_30:
        v6 = v43;
        v17 = v42;
        v18 = lpMem;
      }
      if ( v18 )
      {
        v23 = v18;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v23);
      }
      if ( v17 )
      {
        v21 = GetProcessHeap();
        HeapFree(v21, 0, v17);
      }
    }
    else
    {
      v4 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (void *)0x8007000E,
        v24,
        v25,
        v26);
      v6 = v43;
    }
    if ( v6 )
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::`vector deleting destructor'(
        v6,
        v5);
  }
  else
  {
    v4 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (void *)0x8007000E,
      v24,
      v25,
      v26);
  }
  DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)&v35);
  return v4;
}
