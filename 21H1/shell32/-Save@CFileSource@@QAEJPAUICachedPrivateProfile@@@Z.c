/*
 * XREFs of ?Save@CFileSource@@QAEJPAUICachedPrivateProfile@@@Z @ 0x69CF9A33
 * Callers:
 *     ?Save@CSlideshowSettings@@QAEJXZ @ 0x69CFADAB (-Save@CSlideshowSettings@@QAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     __ILIsParent@12 @ 0x6993B175 (__ILIsParent@12.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ??1?$CMemString@UCMemString_PolicyCoTaskMem@@@@QAE@XZ @ 0x6996F1C5 (--1-$CMemString@UCMemString_PolicyCoTaskMem@@@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __o__CIsqrt @ 0x6997CD4E (__o__CIsqrt.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 *     ?_RemoveExtraSections@CFileSource@@AAEXPAUICachedPrivateProfile@@K@Z @ 0x69CFA0A8 (-_RemoveExtraSections@CFileSource@@AAEXPAUICachedPrivateProfile@@K@Z.c)
 *     ?s_SaveChildPIDL@CFileSource@@CGJPAVCMultiSzBuilderW@@PBU_ITEMIDLIST_RELATIVE@@K@Z @ 0x69CFAB71 (-s_SaveChildPIDL@CFileSource@@CGJPAVCMultiSzBuilderW@@PBU_ITEMIDLIST_RELATIVE@@K@Z.c)
 *     ?s_SavePIDL@CFileSource@@CGJPAVCMultiSzBuilderW@@PBGPBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69CFABC3 (-s_SavePIDL@CFileSource@@CGJPAVCMultiSzBuilderW@@PBGPBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

int __userpurge CFileSource::Save@<eax>(CFileSource *this@<ecx>, int a2@<edi>, struct ICachedPrivateProfile *a3)
{
  int v3; // esi
  int v4; // esi
  void *v5; // edi
  int v6; // ecx
  unsigned int **v7; // eax
  unsigned int v8; // ecx
  unsigned int v9; // edi
  CFileSource *v10; // ecx
  unsigned int v11; // edx
  char *v12; // eax
  char *Ptr; // eax
  struct CMultiSzBuilderW *v14; // eax
  void *v15; // edi
  int v16; // esi
  int v17; // esi
  INT_PTR v19; // [esp-8h] [ebp-98h]
  struct CMultiSzBuilderW *v20; // [esp-4h] [ebp-94h]
  const unsigned __int16 *v21; // [esp+0h] [ebp-90h]
  unsigned int v22; // [esp+0h] [ebp-90h]
  const struct _ITEMIDLIST_RELATIVE *v23; // [esp+4h] [ebp-8Ch]
  unsigned int v24; // [esp+8h] [ebp-88h]
  unsigned __int16 *v25; // [esp+Ch] [ebp-84h]
  int v26; // [esp+10h] [ebp-80h]
  unsigned int v28; // [esp+18h] [ebp-78h]
  void *v29; // [esp+1Ch] [ebp-74h]
  struct CMultiSzBuilderW *v30; // [esp+20h] [ebp-70h]
  LPVOID pv; // [esp+24h] [ebp-6Ch] BYREF
  int v32; // [esp+28h] [ebp-68h]
  int v33; // [esp+2Ch] [ebp-64h]
  float v34; // [esp+30h] [ebp-60h]
  unsigned __int16 v35[22]; // [esp+34h] [ebp-5Ch] BYREF
  unsigned __int16 v36[22]; // [esp+60h] [ebp-30h] BYREF

  v20 = (struct CMultiSzBuilderW *)*((_DWORD *)this + 1);
  pv = 0;
  v32 = 0;
  v33 = 0;
  v3 = CFileSource::s_SavePIDL(v20, v21, v23);
  if ( v3 < 0 )
    goto LABEL_22;
  v4 = *(_DWORD *)a3;
  HIDWORD(v19) = a2;
  v5 = pv;
  LODWORD(v19) = pv;
  v6 = *(_DWORD *)(*(_DWORD *)a3 + 44);
  pv = 0;
  v32 = 0;
  v33 = 0;
  v3 = (*(int (__thiscall **)(int, struct ICachedPrivateProfile *, const wchar_t *, _DWORD))(v4 + 44))(
         v6,
         a3,
         L"Slideshow",
         v19);
  CoTaskMemFree(v5);
  if ( v3 < 0 )
    goto LABEL_22;
  v7 = (unsigned int **)*((_DWORD *)this + 2);
  if ( v7 && *v7 )
    v8 = **v7;
  else
    v8 = 0;
  v9 = 1;
  v28 = v8;
  v26 = 1;
  v30 = 0;
  v34 = (float)v8;
  _o__CIsqrt();
  v10 = (CFileSource *)pv;
  v11 = 0;
  v24 = (int)(v34 + 1.0);
  v12 = 0;
  v34 = 0.0;
  v29 = pv;
  while ( v11 < v28 )
  {
    LODWORD(v19) = v11;
    Ptr = (char *)DPA_GetPtr(**((HDPA **)this + 2), v19);
    v25 = _ILIsParent(*((unsigned __int16 **)this + 1), Ptr, 0);
    v10 = (CFileSource *)(2 * (v32 + ILGetSizeAndDepth(v25, 0)) + 40);
    if ( (unsigned int)v10 <= 0x100000 )
    {
      v14 = v30;
      if ( (unsigned int)v30 < v24 )
        goto LABEL_13;
    }
    v3 = StringCchPrintfW((va_list)v9, v36, 21, L"%s%u", L"Slideshow", v9);
    if ( v3 >= 0 )
    {
      v15 = v29;
      v32 = 0;
      v33 = 0;
      v16 = *(_DWORD *)a3;
      v29 = 0;
      pv = 0;
      v3 = (*(int (__thiscall **)(_DWORD, struct ICachedPrivateProfile *, unsigned __int16 *, void *))(v16 + 44))(
             *(_DWORD *)(v16 + 44),
             a3,
             v36,
             v15);
      CoTaskMemFree(v15);
      v14 = 0;
      v9 = v26 + 1;
      v30 = 0;
      ++v26;
LABEL_13:
      if ( v3 >= 0 )
      {
        v3 = CFileSource::s_SaveChildPIDL(v14, (const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v19), v22);
        v29 = pv;
      }
    }
    v12 = (char *)v30 + 1;
    v11 = LODWORD(v34) + 1;
    v30 = (struct CMultiSzBuilderW *)((char *)v30 + 1);
    ++LODWORD(v34);
    if ( v3 < 0 )
      break;
  }
  if ( v3 >= 0 )
  {
    if ( v12 )
    {
      v3 = StringCchPrintfW((va_list)v9, v35, 21, L"%s%u", L"Slideshow", v9);
      if ( v3 >= 0 )
      {
        v17 = *(_DWORD *)a3;
        pv = 0;
        v32 = 0;
        v33 = 0;
        v3 = (*(int (__thiscall **)(_DWORD, struct ICachedPrivateProfile *, unsigned __int16 *, void *))(v17 + 44))(
               *(_DWORD *)(v17 + 44),
               a3,
               v35,
               v29);
        CoTaskMemFree(v29);
        ++v9;
        goto LABEL_20;
      }
    }
    else
    {
LABEL_20:
      if ( v3 >= 0 )
        CFileSource::_RemoveExtraSections(v10, a3, v9);
    }
  }
LABEL_22:
  CMemString<CMemString_PolicyCoTaskMem>::~CMemString<CMemString_PolicyCoTaskMem>(&pv);
  return v3;
}
