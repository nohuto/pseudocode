/*
 * XREFs of ?v_DrawContent@CIconListControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1800198E0
 * Callers:
 *     <none>
 * Callees:
 *     ?CalculateSize@CIconListControl@@AEAAXXZ @ 0x180019A44 (-CalculateSize@CIconListControl@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _GetProcFromComCtl32 @ 0x180040E34 (_GetProcFromComCtl32.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180079FE0 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800858FC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18012161C (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x180232B8C (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 *     ?ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z @ 0x180232D20 (-ImageList_MirroredDraw@@YAHPEAUIImageList@@HPEAUHDC__@@HHI@Z.c)
 *     ?v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z @ 0x180429720 (-v_GetDrawTextFlags@CPropertyControlBase@@MEAAIHHPEAUHDC__@@@Z.c)
 *     ImageList_Draw @ 0x18057C538 (ImageList_Draw.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CIconListControl::v_DrawContent(CIconListControl *this, HDC a2, struct tagRECT *a3, int a4, int a5)
{
  HDC v6; // r12
  CIconListControl *v7; // rdi
  int v8; // r15d
  int v9; // ebx
  __int64 v10; // r14
  __int64 (__fastcall *v11)(__int64); // rax
  int v12; // r14d
  int v13; // eax
  int v14; // r13d
  int v15; // ecx
  LONG left; // ebx
  int i; // r12d
  WCHAR *v18; // rbx
  int v20; // r8d
  int Mirrored; // eax
  unsigned int v22; // r12d
  int v23; // r12d
  __int64 v24; // rdx
  HDC *cotaskmem_string_nothrow; // r14
  UINT DrawTextFlags; // eax
  UINT v27; // r14d
  COLORREF TextColor; // eax
  int y; // [rsp+20h] [rbp-58h]
  char v30; // [rsp+30h] [rbp-48h]
  int v31; // [rsp+34h] [rbp-44h]
  int v32; // [rsp+38h] [rbp-40h]
  HDC hdcDst; // [rsp+48h] [rbp-30h] BYREF
  struct IImageList *v35; // [rsp+50h] [rbp-28h] BYREF
  tagRECT pv; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  v6 = a2;
  hdcDst = a2;
  v7 = this;
  *(_QWORD *)&pv.left = this;
  CIconListControl::CalculateSize(this);
  v8 = 0;
  v9 = *((_DWORD *)v7 + 97) + *((_DWORD *)v7 + 95);
  v31 = v9;
  v10 = *((_QWORD *)v7 + 43);
  v11 = (__int64 (__fastcall *)(__int64))qword_1806FFCC8;
  if ( qword_1806FFCC8 == -1 )
  {
    GetProcFromComCtl32(&qword_1806FFCC8, "ImageList_GetImageCount");
    v11 = (__int64 (__fastcall *)(__int64))qword_1806FFCC8;
  }
  if ( v11 )
    v12 = v11(v10);
  else
    v12 = 0;
  v30 = 0;
  v13 = *((_DWORD *)v7 + 99);
  if ( v13 <= 0 )
  {
    if ( v13 == -1 )
    {
      v20 = *((_DWORD *)v7 + 97);
      if ( a3->right - a3->left < v12 * *((_DWORD *)v7 + 95) + v20 * (v12 - 1) )
      {
        v12 = (v20 + a3->right - a3->left) / v9;
        v30 = 1;
        *((_BYTE *)v7 + 408) = 1;
        if ( v12 > 1 )
          --v12;
      }
    }
  }
  else
  {
    if ( v13 >= v12 )
      v13 = v12;
    v12 = v13;
  }
  v14 = v12;
  if ( v12 <= *((_DWORD *)v7 + 100) )
    v14 = *((_DWORD *)v7 + 100);
  v15 = (a3->bottom - a3->top - *((_DWORD *)v7 + 96)) / 2;
  v32 = v15;
  if ( a5 )
  {
    v8 = v9 * v14;
    if ( *((_BYTE *)v7 + 377) )
      v8 = -v8;
  }
  else
  {
    left = a3->left;
    if ( *((_BYTE *)v7 + 377) )
    {
      if ( *((_BYTE *)v7 + 376) && v12 == 1 )
      {
        if ( left <= a3->right - *((_DWORD *)v7 + 95) )
          left = a3->right - *((_DWORD *)v7 + 95);
      }
      else
      {
        left = a3->right - *((_DWORD *)v7 + 95);
      }
      v35 = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
      Mirrored = ImageList_GetMirrored(*((struct _IMAGELIST **)v7 + 43), &v35);
      v22 = Mirrored;
      if ( Mirrored < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xBD5,
          (unsigned int)"shell\\shell32\\docpropcontrols.cpp",
          (const char *)(unsigned int)Mirrored,
          y);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
        return v22;
      }
      v23 = 0;
      if ( v12 > 0 )
      {
        do
        {
          ImageList_MirroredDraw(v35, v23, hdcDst, left + v8, a3->top + v32, 1u);
          v8 -= v31;
          ++v23;
        }
        while ( v23 < v12 );
        v7 = *(CIconListControl **)&pv.left;
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v35);
    }
    else
    {
      for ( i = 0; i < v12; v15 = v32 )
      {
        ImageList_Draw(*((HIMAGELIST *)v7 + 43), i, hdcDst, left + v8, v15 + a3->top, 0);
        v8 += v31;
        ++i;
      }
    }
    v6 = hdcDst;
  }
  v18 = 0LL;
  hdcDst = 0LL;
  if ( v12 == 1 && (*((_BYTE *)v7 + 392) & 2) == 0 && (v24 = *((_QWORD *)v7 + 45)) != 0 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v35,
      v24,
      -1LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &hdcDst,
      v35);
    v35 = 0LL;
    v18 = (WCHAR *)hdcDst;
  }
  else
  {
    if ( !v30 )
      goto LABEL_17;
    cotaskmem_string_nothrow = (HDC *)wil::make_cotaskmem_string_nothrow(&pv, &unk_18065A4EC, -1LL);
    if ( &hdcDst != cotaskmem_string_nothrow )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &hdcDst,
        *cotaskmem_string_nothrow);
      *cotaskmem_string_nothrow = 0LL;
      v18 = (WCHAR *)hdcDst;
    }
    if ( *(_QWORD *)&pv.left )
      CoTaskMemFree(*(LPVOID *)&pv.left);
  }
  if ( !v18 )
  {
LABEL_17:
    if ( a5 )
    {
      if ( v14 )
      {
        a3->right = a3->left + *((_DWORD *)v7 + 95) * v14 + *((_DWORD *)v7 + 97) * (v14 - 1);
        a3->bottom = *((_DWORD *)v7 + 96);
      }
      else
      {
        a3->right = 0;
        a3->bottom = 0;
      }
    }
    goto LABEL_18;
  }
  CopyRect(&pv, a3);
  if ( *((_BYTE *)v7 + 377) )
    pv.right += v8;
  else
    pv.left += v8;
  DrawTextFlags = CPropertyControlBase::v_GetDrawTextFlags(v7, a4, a5, v6);
  v27 = DrawTextFlags;
  if ( (*((_DWORD *)v7 + 36) & 0x100) != 0 )
  {
    TextColor = GetTextColor(v6);
    DUIDrawShadowText(v6, v18, 0xFFFFFFFFLL, &pv, v27, TextColor);
  }
  else
  {
    DrawTextW(v6, v18, -1, &pv, DrawTextFlags);
  }
  if ( a5 )
  {
    pv.left = a3->left;
    CopyRect(a3, &pv);
  }
LABEL_18:
  if ( v18 )
    CoTaskMemFree(v18);
  return 0LL;
}
