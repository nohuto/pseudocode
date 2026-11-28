/*
 * XREFs of ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IAEJ_NPAGIPA_N@Z @ 0x699341E5
 * Callers:
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UAGJPBUGridWorkspace@@IPA_N@Z @ 0x6994C270 (-SetDesktop@DesktopIconLayoutDataModel@@UAGJPBUGridWorkspace@@IPA_N@Z.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UAGJPBUIconGridItem@@IW4SetIconFlags@@@Z @ 0x6994E120 (-SetIcons@DesktopIconLayoutDataModel@@UAGJPBUIconGridItem@@IW4SetIconFlags@@@Z.c)
 *     ?Save@DesktopIconLayoutDataModel@@UAGJPAUIStream@@@Z @ 0x6994E530 (-Save@DesktopIconLayoutDataModel@@UAGJPAUIStream@@@Z.c)
 *     ?PostOperationValidate@DesktopIconLayoutDataModel@@IAEJXZ @ 0x6994E77F (-PostOperationValidate@DesktopIconLayoutDataModel@@IAEJXZ.c)
 *     ?GetIcons@DesktopIconLayoutDataModel@@UAGJPAUIconGridItem@@I@Z @ 0x6995C200 (-GetIcons@DesktopIconLayoutDataModel@@UAGJPAUIconGridItem@@I@Z.c)
 *     ?GetIconCount@DesktopIconLayoutDataModel@@UAGJPAI@Z @ 0x6995C2D0 (-GetIconCount@DesktopIconLayoutDataModel@@UAGJPAI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ @ 0x699252FB (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QAEXXZ.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Validate@DesktopDictionary@@UAGJPAGIPA_N@Z @ 0x69938CD0 (-Validate@DesktopDictionary@@UAGJPAGIPA_N@Z.c)
 *     ??$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YG?AV?$unique_ptr@$$BY0A@UGridWorkspace@@U?$default_delete@$$BY0A@UGridWorkspace@@@wistd@@@wistd@@I@Z @ 0x6994DEB5 (--$make_unique_nothrow@$$BY0A@UGridWorkspace@@@wil@@YG-AV-$unique_ptr@$$BY0A@UGridWorkspace@@U-$.c)
 *     ?Clear@?$SimpleList@VDesktopData@@@@QAEXXZ @ 0x6995396E (-Clear@-$SimpleList@VDesktopData@@@@QAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS_align @ 0x699A8268 (__EH_epilog3_GS_align.c)
 *     __EH_prolog3_GS_align @ 0x699A828D (__EH_prolog3_GS_align.c)
 *     ?Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x69A26A36 (-Log_Hr@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ??$DataModelValidationFailure@PAG@DesktopIconLayoutTelemetry@@SGX$$QAPAG@Z @ 0x69D0D4F5 (--$DataModelValidationFailure@PAG@DesktopIconLayoutTelemetry@@SGX$$QAPAG@Z.c)
 */

int __userpurge DesktopIconLayoutDataModel::ValidateDataModelIntegrity@<eax>(
        DesktopIconLayoutDataModel *this@<ecx>,
        int a2@<ebx>,
        int a3@<ebp>,
        bool a4,
        unsigned __int16 *a5,
        unsigned int a6,
        bool *a7)
{
  _BYTE *v8; // esi
  unsigned __int16 *v9; // esi
  int v10; // edi
  DesktopDictionary *v11; // edi
  int (__stdcall *v12)(DesktopDictionary *__hidden, unsigned __int16 *, unsigned int, bool *); // eax
  int v13; // eax
  int *v14; // edi
  int v15; // eax
  unsigned int v16; // edx
  int i; // edx
  unsigned int v18; // ecx
  int v19; // ecx
  void *v20; // eax
  HANDLE ProcessHeap; // eax
  HANDLE v22; // eax
  _BYTE *v23; // ecx
  int v24; // eax
  int *v25; // eax
  int v26; // ecx
  void *v28; // [esp-Ch] [ebp-80h]
  void *v29; // [esp-Ch] [ebp-80h]
  unsigned int v30; // [esp-8h] [ebp-7Ch]
  const char *v31; // [esp-4h] [ebp-78h]
  int v32; // [esp+0h] [ebp-74h]

  *(_DWORD *)(a3 - 76) = this;
  v8 = *(_BYTE **)(a2 + 20);
  *(_DWORD *)(a3 - 64) = v8;
  *(_DWORD *)(a3 - 52) = 0;
  *(_DWORD *)(a3 - 44) = 0;
  *(_DWORD *)(a3 - 40) = 0;
  *(_DWORD *)(a3 - 36) = 0;
  *(_DWORD *)(a3 - 60) = &off_69804D70;
  *(_DWORD *)(a3 - 56) = this;
  *(_DWORD *)(a3 - 48) = a3 - 60;
  wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a3 - 52));
  *(_DWORD *)(a3 - 4) = 0;
  if ( v8 )
    *v8 = 0;
  *(_BYTE *)(a3 - 21) = 0;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    a3 - 32,
    1024);
  *(_BYTE *)(a3 - 4) = 1;
  v9 = *(unsigned __int16 **)(a3 - 32);
  if ( !v9 )
  {
    v10 = -2147024882;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
      (void *)v10,
      v30,
      v31,
      v32);
    goto LABEL_25;
  }
  v11 = (DesktopIconLayoutDataModel *)((char *)this + 8);
  v12 = *(int (__stdcall **)(DesktopDictionary *__hidden, unsigned __int16 *, unsigned int, bool *))(*(_DWORD *)v11 + 8);
  *(_DWORD *)(a3 - 68) = v12;
  if ( v12 == DesktopDictionary::Validate )
    v13 = DesktopDictionary::Validate(v11, v9, 0x400u, (bool *)(a3 - 21));
  else
    v13 = (*(int (__thiscall **)(int (__stdcall *)(DesktopDictionary *__hidden, unsigned __int16 *, unsigned int, bool *), DesktopDictionary *, unsigned __int16 *, int, int))(a3 - 68))(
            v12,
            v11,
            v9,
            1024,
            a3 - 21);
  v10 = v13;
  if ( v13 < 0 )
    goto LABEL_9;
  if ( !*(_BYTE *)(a3 - 21) )
  {
    *(_DWORD *)(a3 - 68) = v9;
    DesktopIconLayoutTelemetry::DataModelValidationFailure<unsigned short *>(a3 - 68);
    v14 = *(int **)(a3 - 76);
    SimpleList<DesktopData>::Clear(v14 + 10);
    if ( *(_BYTE *)(a2 + 8) )
    {
      if ( v14[17] )
      {
        wil::make_unique_nothrow<GridWorkspace [0]>(a3 - 28, v14[18]);
        *(_BYTE *)(a3 - 4) = 2;
        v15 = *(_DWORD *)(a3 - 28);
        if ( !v15 )
        {
          v10 = -2147024882;
          goto LABEL_9;
        }
        *(_DWORD *)(a3 - 68) = 0;
        v16 = v14[18];
        if ( v16 )
        {
          for ( i = 0; ; i = *(_DWORD *)(a3 - 72) )
          {
            qmemcpy((void *)(a3 - 104), (const void *)(i + v14[17]), 0x14u);
            *(_DWORD *)(a3 - 72) = i + 20;
            qmemcpy((void *)(i + v15), (const void *)(a3 - 104), 0x14u);
            v14 = *(int **)(a3 - 76);
            v18 = *(_DWORD *)(a3 - 68) + 1;
            *(_DWORD *)(a3 - 68) = v18;
            v16 = v14[18];
            if ( v18 >= v16 )
              break;
          }
        }
        v19 = *v14;
        *(_BYTE *)(a3 - 22) = 0;
        v20 = (void *)(*(int (__thiscall **)(_DWORD, int *, int, unsigned int, int))(v19 + 8))(
                        *(_DWORD *)(v19 + 8),
                        v14,
                        v15,
                        v16,
                        a3 - 22);
        v10 = (int)v20;
        if ( (int)v20 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopiconlayoutdatamodel.cpp",
            v20,
            v30,
            v31,
            v32);
          v28 = *(void **)(a3 - 28);
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v28);
          goto LABEL_25;
        }
        v29 = *(void **)(a3 - 28);
        v22 = GetProcessHeap();
        HeapFree(v22, 0, v29);
      }
    }
  }
  v23 = *(_BYTE **)(a3 - 64);
  if ( v23 )
    *v23 = *(_BYTE *)(a3 - 21);
  v10 = 0;
LABEL_25:
  *(_BYTE *)(a3 - 4) = 0;
  v24 = *(_DWORD *)(a3 - 32);
  if ( v24 )
  {
    *(_DWORD *)(a3 - 64) = v24;
    *(_DWORD *)(a3 - 72) = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(a3 - 72, a3 - 64);
  }
  if ( *(_DWORD *)(a3 - 40) )
  {
    if ( *(_DWORD *)(a3 - 40) != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result.h",
        (void *)0x8007029C,
        v30,
        v31,
        v32);
    *(_DWORD *)(a3 - 40) = 0;
    v25 = *(int **)(a3 - 52);
    while ( 1 )
    {
      v26 = *v25;
      if ( !*v25 )
        break;
      if ( v26 == a3 - 52 )
      {
        *v25 = *(_DWORD *)(a3 - 44);
        return v10;
      }
      v25 = (int *)(v26 + 8);
      *(_DWORD *)(a3 - 52) = v26 + 8;
    }
  }
  return v10;
}
