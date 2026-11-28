/*
 * XREFs of ?SaveDataModelToPropertyBag@IconLayoutEngine@@AAEJXZ @ 0x6994E430
 * Callers:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QAEJXZ @ 0x6994D079 (-FlushDataModelAndSave@IconLayoutEngine@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QAEXW4ReportingKind@3@I@Z @ 0x699A741F (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@d_ea_699A741F.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1?$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ @ 0x69A0CDA0 (--1-$ComPtr@UICollectionCountEvents@@@WRL@Microsoft@@QAE@XZ.c)
 */

HRESULT __thiscall IconLayoutEngine::SaveDataModelToPropertyBag(IconLayoutEngine *this)
{
  IStream *v2; // eax
  IStream *v3; // edi
  HRESULT v4; // esi
  int v5; // eax
  int v7; // [esp-4h] [ebp-34h]
  unsigned int v8; // [esp+0h] [ebp-30h]
  const char *v9; // [esp+4h] [ebp-2Ch]
  int v10; // [esp+8h] [ebp-28h]
  IStream *v11; // [esp+10h] [ebp-20h] BYREF
  ULARGE_INTEGER pui; // [esp+14h] [ebp-1Ch] BYREF
  int v13; // [esp+2Ch] [ebp-4h]

  v13 = 0;
  v2 = SHCreateMemStream(0, 0);
  v3 = v2;
  v11 = v2;
  if ( v2 )
  {
    v5 = (*(int (__thiscall **)(_DWORD, _DWORD, IStream *))(**((_DWORD **)this + 2) + 4))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 4),
           *((_DWORD *)this + 2),
           v2);
    v4 = v5;
    if ( v5 >= 0 )
    {
      pui.QuadPart = 0LL;
      IStream_Size(v3, &pui);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(101, pui.LowPart);
      v4 = IStream_Reset(v3);
      if ( v4 >= 0 )
      {
        v4 = PSPropertyBag_WriteStream(*((IPropertyBag **)this + 36), L"IconLayouts", v3);
        if ( v4 >= 0 )
        {
          v4 = PSPropertyBag_WriteDWORD(*((IPropertyBag **)this + 36), L"IconNameVersion", *((_DWORD *)this + 32));
          if ( v4 >= 0 )
          {
            v4 = 0;
            goto LABEL_11;
          }
        }
      }
      v7 = v4;
    }
    else
    {
      v7 = v5;
    }
  }
  else
  {
    v4 = -2147024882;
    v7 = -2147024882;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
    (void *)v7,
    v8,
    v9,
    v10);
LABEL_11:
  v13 = -1;
  Microsoft::WRL::ComPtr<ICollectionCountEvents>::~ComPtr<ICollectionCountEvents>(&v11);
  return v4;
}
