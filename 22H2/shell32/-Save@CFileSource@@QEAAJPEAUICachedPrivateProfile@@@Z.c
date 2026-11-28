/*
 * XREFs of ?Save@CFileSource@@QEAAJPEAUICachedPrivateProfile@@@Z @ 0x18058AD78
 * Callers:
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18058C138 (-Save@CSlideshowSettings@@QEAAJXZ.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800793E8 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     _ILIsParent @ 0x180082440 (_ILIsParent.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180083430 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     sqrtf_0 @ 0x180151437 (sqrtf_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ @ 0x180204888 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAA@XZ.c)
 *     ?_RemoveExtraSections@CFileSource@@AEAAXPEAUICachedPrivateProfile@@K@Z @ 0x18058B52C (-_RemoveExtraSections@CFileSource@@AEAAXPEAUICachedPrivateProfile@@K@Z.c)
 *     ?s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x18058BDE4 (-s_SaveChildPIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEFBU_ITEMIDLIST_RELATIVE@@K@Z.c)
 *     ?s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18058BE5C (-s_SavePIDL@CFileSource@@CAJPEAVCMultiSzBuilderW@@PEBGPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall CFileSource::Save(CFileSource *this, struct ICachedPrivateProfile *a2)
{
  const struct _ITEMIDLIST_RELATIVE *v2; // r8
  unsigned int v5; // r13d
  int v6; // edi
  __int64 v7; // rax
  void *v8; // rbx
  LPVOID v9; // r8
  void *v10; // r12
  int **v11; // rax
  int v12; // r15d
  unsigned int v13; // esi
  unsigned int v14; // ebx
  CFileSource *v15; // rcx
  unsigned __int16 *Ptr; // rax
  int v17; // eax
  __int64 v18; // rax
  void *v19; // rbx
  __int64 (__fastcall *v20)(struct ICachedPrivateProfile *, unsigned __int16 *, void *); // rax
  int v21; // eax
  __int64 v22; // rax
  __int64 v24; // [rsp+20h] [rbp-49h]
  LPVOID pv; // [rsp+30h] [rbp-39h] BYREF
  __int64 v26; // [rsp+38h] [rbp-31h]
  unsigned int v27; // [rsp+40h] [rbp-29h]
  CFileSource *v28; // [rsp+48h] [rbp-21h]
  struct _ITEMIDLIST_RELATIVE *v29; // [rsp+50h] [rbp-19h]
  unsigned __int16 v30[24]; // [rsp+58h] [rbp-11h] BYREF

  v2 = (const struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 1);
  v28 = this;
  v5 = 0;
  pv = 0LL;
  v26 = 0LL;
  v6 = CFileSource::s_SavePIDL((struct CMultiSzBuilderW *)&pv, L"ImagesRootPIDL", v2);
  if ( v6 < 0 )
    goto LABEL_22;
  v7 = *(_QWORD *)a2;
  v8 = pv;
  v9 = pv;
  pv = 0LL;
  v10 = 0LL;
  v26 = 0LL;
  v6 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, const unsigned __int16 *, LPVOID))(v7 + 88))(
         a2,
         L"Slideshow",
         v9);
  CoTaskMemFree(v8);
  if ( v6 < 0 )
    goto LABEL_22;
  v11 = (int **)*((_QWORD *)this + 2);
  if ( v11 && *v11 )
    v12 = **v11;
  else
    v12 = 0;
  v13 = 1;
  v14 = 0;
  v27 = (int)(float)(sqrtf_0((float)v12) + 1.0);
  while ( v5 < v12 )
  {
    Ptr = (unsigned __int16 *)DPA_GetPtr(**((HDPA **)v28 + 2), v5);
    v29 = (struct _ITEMIDLIST_RELATIVE *)ILIsParent(*((unsigned __int16 **)v28 + 1), Ptr, 0);
    v17 = ILGetSizeAndDepth(v29, 0LL);
    v15 = (CFileSource *)(unsigned int)(2 * (v26 + v17) + 40);
    if ( (unsigned int)v15 <= 0x100000 && v14 < v27 )
      goto LABEL_13;
    LODWORD(v24) = v13;
    v6 = StringCchPrintfW(v30, 21LL, L"%s%u", L"Slideshow", v24);
    if ( v6 >= 0 )
    {
      v18 = *(_QWORD *)a2;
      v19 = v10;
      v10 = 0LL;
      v26 = 0LL;
      v20 = *(__int64 (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, void *))(v18 + 88);
      pv = 0LL;
      v6 = v20(a2, v30, v19);
      CoTaskMemFree(v19);
      v14 = 0;
      ++v13;
LABEL_13:
      if ( v6 >= 0 )
      {
        v21 = CFileSource::s_SaveChildPIDL((struct CMultiSzBuilderW *)&pv, v29, v14);
        v10 = pv;
        v6 = v21;
      }
    }
    ++v14;
    ++v5;
    if ( v6 < 0 )
      break;
  }
  if ( v6 >= 0 )
  {
    if ( v14 )
    {
      LODWORD(v24) = v13;
      v6 = StringCchPrintfW(v30, 21LL, L"%s%u", L"Slideshow", v24);
      if ( v6 >= 0 )
      {
        v22 = *(_QWORD *)a2;
        pv = 0LL;
        v26 = 0LL;
        v6 = (*(__int64 (__fastcall **)(struct ICachedPrivateProfile *, unsigned __int16 *, void *))(v22 + 88))(
               a2,
               v30,
               v10);
        CoTaskMemFree(v10);
        ++v13;
        goto LABEL_20;
      }
    }
    else
    {
LABEL_20:
      if ( v6 >= 0 )
        CFileSource::_RemoveExtraSections(v15, a2, v13);
    }
  }
LABEL_22:
  CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(&pv);
  return (unsigned int)v6;
}
