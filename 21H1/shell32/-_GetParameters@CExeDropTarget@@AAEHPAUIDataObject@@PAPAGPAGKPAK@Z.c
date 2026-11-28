/*
 * XREFs of ?_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z @ 0x69B5FDD4
 * Callers:
 *     ?Drop@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B5FA00 (-Drop@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1CAppPathReader@@QAE@XZ @ 0x698FA8F4 (--1CAppPathReader@@QAE@XZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x6991C50C (--$_AllocArray@GVCTCoAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _IDLData_InitializeClipboardFormats@0 @ 0x699481D8 (_IDLData_InitializeClipboardFormats@0.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@QAEPAPAGXZ @ 0x6998508B (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     _DragQueryFileAorW@24 @ 0x69A1B670 (_DragQueryFileAorW@24.c)
 *     ?DataObj_GetString@@YGJPAUIDataObject@@GPAPAG@Z @ 0x69A3D1DF (-DataObj_GetString@@YGJPAUIDataObject@@GPAPAG@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QAEHH@Z @ 0x69A72594 (-WantsUrlForCacheFile@CAppPathReader@@QAEHH@Z.c)
 *     _App_IsLFNAware@4 @ 0x69AA19D1 (_App_IsLFNAware@4.c)
 */

int __thiscall CExeDropTarget::_GetParameters(
        CExeDropTarget *this,
        struct IDataObject *a2,
        unsigned __int16 **a3,
        unsigned __int16 *a4,
        unsigned int a5,
        unsigned int *a6)
{
  int v6; // ebx
  unsigned int v7; // esi
  int v8; // edi
  CExeDropTarget *v9; // edi
  int v10; // edx
  int v11; // ecx
  unsigned int v12; // ecx
  _WORD *v13; // eax
  unsigned int v14; // edx
  unsigned __int16 *v15; // ecx
  unsigned int v16; // edi
  int v17; // eax
  char *v18; // ebx
  unsigned __int16 v19; // dx
  struct IDataObject *v20; // eax
  char *v21; // ecx
  __int16 v22; // ax
  unsigned __int16 *v23; // eax
  int i; // [esp-14h] [ebp-28Ch]
  unsigned int v26; // [esp+0h] [ebp-278h]
  unsigned __int16 **v27; // [esp+4h] [ebp-274h]
  void *v28; // [esp+1Ch] [ebp-25Ch] BYREF
  CExeDropTarget *v29; // [esp+20h] [ebp-258h]
  int *IsLFNAware; // [esp+24h] [ebp-254h] BYREF
  unsigned int v31[5]; // [esp+28h] [ebp-250h] BYREF
  int v32; // [esp+3Ch] [ebp-23Ch] BYREF
  HGLOBAL v33; // [esp+40h] [ebp-238h]
  int v34; // [esp+44h] [ebp-234h]
  int *v35; // [esp+48h] [ebp-230h] BYREF
  LPCWCH v36[4]; // [esp+4Ch] [ebp-22Ch] BYREF
  char *v37; // [esp+5Ch] [ebp-21Ch] BYREF
  WCHAR sz[266]; // [esp+60h] [ebp-218h] BYREF
  int v39; // [esp+274h] [ebp-4h]

  v29 = this;
  v31[3] = -1;
  *a3 = 0;
  v6 = 0;
  LOWORD(v31[0]) = 15;
  v31[2] = 1;
  v31[4] = 1;
  v32 = 0;
  v35 = (int *)a2;
  v28 = 0;
  v31[1] = 0;
  v33 = 0;
  v34 = 0;
  v39 = 0;
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IDataObject *__hidden, FORMATETC *, STGMEDIUM *), struct IDataObject *, unsigned int *, int *))a2->GetData)(
         a2->GetData,
         a2,
         v31,
         &v32) < 0 )
  {
    IDLData_InitializeClipboardFormats();
    IsLFNAware = 0;
    LOBYTE(v39) = 1;
    v20 = (struct IDataObject *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&IsLFNAware);
    if ( DataObj_GetString(word_69D42834, v35, v20, v26, v27) >= 0 )
    {
      v36[1] = (LPCWCH)-1;
      v36[3] = (LPCWCH)-1;
      v36[0] = 0;
      v36[2] = 0;
      v37 = 0;
      LOBYTE(v39) = 2;
      v21 = (char *)v29 + 28;
      do
      {
        v22 = *(_WORD *)v21;
        v21 += 2;
      }
      while ( v22 );
      if ( _AllocStringWorker<CTCoAllocPolicy>(
             (const WCHAR *)v29 + 14,
             (v21 - ((char *)v29 + 30)) >> 1,
             (v21 - ((char *)v29 + 30)) >> 1,
             &v37) >= 0
        && CAppPathReader::WantsUrlForCacheFile(v36, 0) )
      {
        v23 = (unsigned __int16 *)IsLFNAware;
        v6 = 1;
        IsLFNAware = 0;
        *a3 = v23;
        *a6 = 4;
      }
      CAppPathReader::~CAppPathReader((CAppPathReader *)v36);
    }
    LOBYTE(v39) = 0;
    if ( IsLFNAware )
    {
      v35 = IsLFNAware;
      v28 = CoTaskMemFree;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v28, &v35);
    }
  }
  else
  {
    v7 = 0;
    IsLFNAware = (int *)App_IsLFNAware((const WCHAR *)v29 + 14);
    v8 = 0;
    if ( DragQueryFileAorW(v33, 0, (CHAR *)sz, 260, 0, 0) )
    {
      do
      {
        if ( !v8 )
        {
          StringCchCopyW(260, (char *)a4, sz, v26, (const unsigned __int16 *)v27);
          PathRemoveFileSpecW(a4);
        }
        if ( IsLFNAware )
          PathQuoteSpacesW(sz);
        else
          GetShortPathNameW(sz, sz, 0x104u);
        v7 += lstrlenW(sz) + 2;
        ++v8;
      }
      while ( DragQueryFileAorW(v33, v8, (CHAR *)sz, 260, 0, 0) );
      v6 = (int)v28;
      if ( v7 && _AllocArray<unsigned short,CTCoAllocPolicy>(v7, a3) >= 0 )
      {
        v9 = 0;
        for ( i = 0; ; i = (int)v9 )
        {
          v29 = v9;
          if ( !DragQueryFileAorW(v33, i, (CHAR *)sz, 260, 0, 0) )
            break;
          if ( IsLFNAware )
            PathQuoteSpacesW(sz);
          else
            GetShortPathNameW(sz, sz, 0x104u);
          if ( v9 )
          {
            v10 = 0;
            v11 = v7 > 0x7FFFFFFF ? 0x80070057 : 0;
            if ( v7 <= 0x7FFFFFFF )
            {
              v12 = v7;
              v13 = *a3;
              do
              {
                if ( !*v13 )
                  break;
                ++v13;
                --v12;
              }
              while ( v12 );
              v14 = v12;
              v11 = v12 != 0 ? 0 : -2147024809;
              v10 = v14 != 0 ? v7 - v14 : 0;
            }
            if ( v11 >= 0 )
            {
              v15 = &(*a3)[v10];
              v16 = v7 - v10;
              if ( v7 == v10 )
                goto LABEL_28;
              v17 = 2147483646;
              v18 = (char *)((char *)L" " - (char *)v15);
              do
              {
                if ( !v17 )
                  break;
                v19 = *(unsigned __int16 *)((char *)v15 + (_DWORD)v18);
                if ( !v19 )
                  break;
                *v15++ = v19;
                --v17;
                --v16;
              }
              while ( v16 );
              if ( !v16 )
LABEL_28:
                --v15;
              v9 = v29;
              *v15 = 0;
            }
          }
          StringCchCatW(v7, *a3, sz, v26, (const unsigned __int16 *)v27);
          v9 = (CExeDropTarget *)((char *)v9 + 1);
        }
        v6 = 1;
        *a6 = 1;
      }
    }
  }
  v39 = -1;
  v28 = ReleaseStgMedium;
  v35 = &v32;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v28, &v35);
  return v6;
}
