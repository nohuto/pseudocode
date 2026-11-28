/*
 * XREFs of ?_GetParameters@CExeDropTarget@@AEAAHPEAUIDataObject@@PEAPEAGPEAGKPEAK@Z @ 0x18037D998
 * Callers:
 *     ?Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18037D6C0 (-Drop@CExeDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x1800528D8 (IDLData_InitializeClipboardFormats.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800560D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1CAppPathReader@@QEAA@XZ @ 0x180090F80 (--1CAppPathReader@@QEAA@XZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800B4840 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     DragQueryFileAorW @ 0x1801D84E0 (DragQueryFileAorW.c)
 *     ?DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z @ 0x1802073D8 (-DataObj_GetString@@YAJPEAUIDataObject@@GPEAPEAG@Z.c)
 *     ?WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z @ 0x18024BECC (-WantsUrlForCacheFile@CAppPathReader@@QEAAHH@Z.c)
 *     App_IsLFNAware @ 0x18028A27C (App_IsLFNAware.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CExeDropTarget::_GetParameters(
        const WCHAR *this,
        struct IDataObject *a2,
        unsigned __int16 **a3,
        char *a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v10; // esi
  unsigned __int64 v11; // rbx
  int v12; // ebx
  BOOL IsLFNAware; // eax
  int v14; // edi
  _BOOL8 v15; // r15
  void *v16; // rcx
  int i; // edi
  signed int v18; // ecx
  __int64 v19; // r8
  unsigned __int16 *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  unsigned __int16 *v23; // rcx
  __int64 v24; // r9
  char *v25; // rax
  unsigned __int16 v26; // dx
  unsigned __int16 *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  const WCHAR *v30; // r8
  unsigned __int16 *v31; // rbx
  __int64 v33; // [rsp+20h] [rbp-E0h]
  STGMEDIUM v34; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v35; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v36; // [rsp+50h] [rbp-B0h]
  int v37; // [rsp+58h] [rbp-A8h]
  int v38; // [rsp+5Ch] [rbp-A4h]
  int v39; // [rsp+60h] [rbp-A0h]
  unsigned __int16 *v40; // [rsp+68h] [rbp-98h] BYREF
  LPCWCH v41; // [rsp+70h] [rbp-90h] BYREF
  int v42; // [rsp+78h] [rbp-88h]
  __int64 v43; // [rsp+80h] [rbp-80h]
  int v44; // [rsp+88h] [rbp-78h]
  char *v45; // [rsp+90h] [rbp-70h] BYREF
  WCHAR sz[264]; // [rsp+A0h] [rbp-60h] BYREF

  *a3 = 0LL;
  v10 = 0;
  v35 = 15;
  v36 = 0LL;
  v37 = 1;
  v11 = -1LL;
  v38 = -1;
  v39 = 1;
  memset(&v34, 0, sizeof(v34));
  if ( ((int (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))a2->lpVtbl->GetData)(a2, &v35, &v34) < 0 )
  {
    IDLData_InitializeClipboardFormats();
    v40 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v40,
      0LL);
    if ( (int)DataObj_GetString(a2, word_1806FF74C, &v40) < 0 )
    {
      v31 = v40;
    }
    else
    {
      v41 = 0LL;
      v42 = -1;
      v43 = 0LL;
      v44 = -1;
      v45 = 0LL;
      v30 = this + 22;
      do
        ++v11;
      while ( v30[v11] );
      if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v29, v28, v30, v11, v33, &v45) >= 0
        && (unsigned int)CAppPathReader::WantsUrlForCacheFile(&v41, 0) )
      {
        v10 = 1;
        v31 = 0LL;
        *a3 = v40;
        *a6 = 4;
      }
      else
      {
        v31 = v40;
      }
      CAppPathReader::~CAppPathReader((CAppPathReader *)&v41);
    }
    if ( v31 )
      CoTaskMemFree(v31);
  }
  else
  {
    v12 = 0;
    IsLFNAware = App_IsLFNAware(this + 22);
    v14 = 0;
    v15 = IsLFNAware;
    while ( (unsigned int)DragQueryFileAorW(v34.hBitmap, v14, (char *)sz, 0x104u, 0, 0) )
    {
      if ( !v14 )
      {
        StringCchCopyW(a4, 260LL, (char *)sz);
        PathRemoveFileSpecW((LPWSTR)a4);
      }
      if ( v15 )
        PathQuoteSpacesW(sz);
      else
        GetShortPathNameW(sz, sz, 0x104u);
      v12 += lstrlenW(sz) + 2;
      ++v14;
    }
    if ( v12 && _AllocArray<unsigned short,CTCoAllocPolicy>(v16, 1u, v12, (void **)a3) >= 0 )
    {
      for ( i = 0; (unsigned int)DragQueryFileAorW(v34.hBitmap, i, (char *)sz, 0x104u, 0, 0); ++i )
      {
        if ( v15 )
          PathQuoteSpacesW(sz);
        else
          GetShortPathNameW(sz, sz, 0x104u);
        if ( i )
        {
          v18 = 0;
          if ( (unsigned __int64)(v12 - 1LL) > 0x7FFFFFFE )
            v18 = -2147024809;
          if ( v18 < 0 )
            goto LABEL_26;
          v19 = v12;
          v20 = *a3;
          do
          {
            if ( !*v20 )
              break;
            ++v20;
            --v19;
          }
          while ( v19 );
          v18 = v19 == 0 ? 0x80070057 : 0;
          if ( v19 )
            v21 = v12 - v19;
          else
LABEL_26:
            v21 = 0LL;
          if ( v18 >= 0 )
          {
            v22 = v12 - v21;
            v23 = &(*a3)[v21];
            if ( v12 != v21 )
            {
              v24 = 2147483646LL;
              v25 = (char *)((char *)L" " - (char *)v23);
              do
              {
                if ( !v24 )
                  break;
                v26 = *(unsigned __int16 *)((char *)v23 + (_QWORD)v25);
                if ( !v26 )
                  break;
                *v23++ = v26;
                --v24;
                --v22;
              }
              while ( v22 );
            }
            v27 = v23 - 1;
            if ( v22 )
              v27 = v23;
            *v27 = 0;
          }
        }
        StringCchCatW(*a3, v12, (char *)sz);
      }
      v10 = 1;
      *a6 = 1;
    }
  }
  ReleaseStgMedium(&v34);
  return v10;
}
