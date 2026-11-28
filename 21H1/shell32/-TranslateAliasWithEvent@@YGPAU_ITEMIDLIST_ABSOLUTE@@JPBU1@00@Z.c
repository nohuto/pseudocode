/*
 * XREFs of ?TranslateAliasWithEvent@@YGPAU_ITEMIDLIST_ABSOLUTE@@JPBU1@00@Z @ 0x6993EB50
 * Callers:
 *     ?ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x6993A232 (-ActivateAliases@CChangeNotify@@QAEXHPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x69941250 (-SuspendResume@CChangeNotify@@QAEHW4SCNSUSPENDFLAGS@@PBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x699443F0 (-_RegisterClient@CChangeNotify@@AAEHPAUHWND__@@IKHJPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Activate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x699615C2 (-Activate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?Deactivate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69AB3331 (-Deactivate@CAnyAlias@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     ?ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4ReparseRelativeIdListFlags@@PAUIBindCtx@@PAPAU2@@Z @ 0x6993F130 (-ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4Repars.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

struct _ITEMIDLIST_ABSOLUTE *__userpurge TranslateAliasWithEvent@<eax>(
        unsigned __int16 *a1@<edx>,
        int a2@<ecx>,
        unsigned int a3,
        const ITEMIDLIST *a4,
        const struct _ITEMIDLIST_ABSOLUTE *a5,
        const struct _ITEMIDLIST_ABSOLUTE *a6)
{
  unsigned __int16 *v7; // ebx
  int v8; // eax
  void *v9; // ecx
  int v10; // edi
  unsigned __int16 *v11; // edx
  unsigned int v12; // ecx
  int v13; // eax
  unsigned __int16 *v14; // edx
  int v15; // esi
  int v16; // ebx
  int v17; // eax
  bool v18; // zf
  char *v19; // edx
  int v20; // esi
  bool v21; // cf
  unsigned int v22; // ecx
  int v23; // eax
  int v24; // eax
  int v25; // edi
  int v26; // eax
  int v27; // edi
  char *v28; // edi
  unsigned __int16 *v29; // ecx
  int v30; // eax
  int v31; // edx
  BOOL v32; // ebx
  char *v33; // esi
  void *v34; // ebx
  void *v35; // eax
  void *v36; // ecx
  unsigned int v37; // eax
  unsigned __int16 *v38; // ecx
  int v39; // edx
  unsigned int v40; // esi
  int v41; // ebx
  int v42; // eax
  int v43; // edx
  char *v44; // ecx
  unsigned int v45; // esi
  void *v46; // eax
  unsigned __int16 *v47; // ebx
  int v48; // eax
  LPMALLOC v49; // esi
  void *v50; // ecx
  void *v51; // ecx
  SIZE_T v53; // [esp-4h] [ebp-54h]
  size_t v54; // [esp-4h] [ebp-54h]
  struct _ITEMIDLIST_RELATIVE **v55; // [esp+4h] [ebp-4Ch]
  LPVOID pva; // [esp+18h] [ebp-38h]
  _DWORD **Size; // [esp+20h] [ebp-30h]
  int Size_4; // [esp+24h] [ebp-2Ch] BYREF
  LPMALLOC ppMalloc; // [esp+28h] [ebp-28h] BYREF
  void *v61; // [esp+2Ch] [ebp-24h] BYREF
  int v62; // [esp+30h] [ebp-20h] BYREF
  void *v63; // [esp+34h] [ebp-1Ch] BYREF
  void *Src; // [esp+38h] [ebp-18h] BYREF
  void *v65; // [esp+3Ch] [ebp-14h] BYREF
  int v66; // [esp+4Ch] [ebp-4h]

  Src = a1;
  v7 = (unsigned __int16 *)a3;
  v62 = 0;
  v66 = 0;
  if ( !a1 )
    goto LABEL_100;
  v65 = 0;
  v8 = STORAGE_SHGetDesktopFolderWorker(&v65);
  v9 = v65;
  v10 = v8;
  if ( v8 >= 0 )
  {
    v10 = 0;
    Size = (_DWORD **)v65;
    v61 = (void *)0x10000000;
    if ( a1 != (unsigned __int16 *)a3 )
    {
      v11 = a1;
      v12 = 2;
      do
      {
        v13 = *v11;
        if ( !(_WORD)v13 )
          break;
        v12 += v13;
        ++v10;
        v11 = (unsigned __int16 *)((char *)v11 + v13);
      }
      while ( v11 );
      v14 = (unsigned __int16 *)a3;
      v15 = 0;
      v16 = 0;
      if ( a3 )
      {
        v15 = 2;
        do
        {
          v17 = *v14;
          if ( !(_WORD)v17 )
            break;
          v15 += v17;
          ++v16;
          v14 = (unsigned __int16 *)((char *)v14 + v17);
        }
        while ( v14 );
      }
      v18 = v10 == v16;
      v7 = (unsigned __int16 *)a3;
      if ( v18 && v12 == v15 )
      {
        v19 = (char *)Src;
        v20 = a3;
        v21 = v12 < 4;
        v22 = v12 - 4;
        if ( v21 )
        {
LABEL_16:
          if ( v22 == -4 )
          {
LABEL_24:
            v9 = v65;
            v10 = 0;
            goto LABEL_29;
          }
        }
        else
        {
          while ( *(_DWORD *)v19 == *(_DWORD *)v20 )
          {
            v19 += 4;
            v20 += 4;
            v21 = v22 < 4;
            v22 -= 4;
            if ( v21 )
              goto LABEL_16;
          }
        }
        if ( *v19 == *(_BYTE *)v20
          && (v22 == -3
           || v19[1] == *(_BYTE *)(v20 + 1)
           && (v22 == -2 || v19[2] == *(_BYTE *)(v20 + 2) && (v22 == -1 || v19[3] == *(_BYTE *)(v20 + 3)))) )
        {
          goto LABEL_24;
        }
      }
      if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, LPMALLOC *))v65)(
             **(_DWORD **)v65,
             v65,
             &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &ppMalloc) < 0 )
        v61 = 0;
      else
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
          ppMalloc->Release,
          ppMalloc);
      v23 = ((int (__thiscall *)(_DWORD, _DWORD **, void *, void *, unsigned int))(*Size)[7])(
              (*Size)[7],
              Size,
              v61,
              Src,
              a3);
      v9 = v65;
      v10 = v23;
    }
  }
LABEL_29:
  if ( v9 )
  {
    v65 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
  }
  if ( !v10 )
  {
    if ( !a2 || (a2 & 0x3000) != 0 )
      SHILClone((const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v53), v55);
    goto LABEL_100;
  }
  LOBYTE(v66) = 1;
  v65 = 0;
  if ( (int)CDesktopFolder_CreateInstanceWithBindContext(0, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &v61) >= 0 )
  {
    if ( v7 && *v7 )
      v24 = (*(int (__thiscall **)(_DWORD, void *, unsigned __int16 *, _DWORD, GUID *, void **))(*(_DWORD *)v61 + 20))(
              *(_DWORD *)(*(_DWORD *)v61 + 20),
              v61,
              v7,
              0,
              &_GUID_000214e6_0000_0000_c000_000000000046,
              &v65);
    else
      v24 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v61)(
              **(_DWORD **)v61,
              v61,
              &_GUID_000214e6_0000_0000_c000_000000000046,
              &v65);
    v25 = v24;
    if ( v24 >= 0 && !v65 )
      v25 = -2147467259;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v61 + 8))(*(_DWORD *)(*(_DWORD *)v61 + 8), v61);
    if ( v25 >= 0 )
    {
      LOBYTE(v66) = 2;
      v63 = 0;
      if ( (int)CDesktopFolder_CreateInstanceWithBindContext(0, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &v61) < 0 )
        goto LABEL_96;
      if ( a4 && a4->mkid.cb )
        v26 = (*(int (__thiscall **)(_DWORD, void *, const ITEMIDLIST *, _DWORD, GUID *, void **))(*(_DWORD *)v61 + 20))(
                *(_DWORD *)(*(_DWORD *)v61 + 20),
                v61,
                a4,
                0,
                &_GUID_000214e6_0000_0000_c000_000000000046,
                &v63);
      else
        v26 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v61)(
                **(_DWORD **)v61,
                v61,
                &_GUID_000214e6_0000_0000_c000_000000000046,
                &v63);
      v27 = v26;
      if ( v26 >= 0 && !v63 )
        v27 = -2147467259;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v61 + 8))(*(_DWORD *)(*(_DWORD *)v61 + 8), v61);
      if ( v27 < 0 || !v7 )
        goto LABEL_96;
      v28 = (char *)Src;
      v29 = v7;
      while ( v29 )
      {
        v30 = *v29;
        if ( !(_WORD)v30 )
          break;
        if ( !v28 )
          goto LABEL_96;
        v31 = *(unsigned __int16 *)v28;
        if ( !(_WORD)v31 )
          goto LABEL_96;
        v29 = (unsigned __int16 *)((char *)v29 + v30);
        v28 += v31;
      }
      v32 = 0;
      v33 = (char *)(v28 - (_BYTE *)Src);
      v61 = (void *)(v28 - (_BYTE *)Src);
      if ( v28 - (_BYTE *)Src + 2 < (unsigned int)(v28 - (_BYTE *)Src)
        || (LODWORD(v53) = v28 - (_BYTE *)Src + 2, (pva = CoTaskMemAlloc(v53)) == 0) )
      {
LABEL_92:
        v47 = v32 ? (unsigned __int16 *)v28 : 0;
        if ( v47 )
        {
          ppMalloc = 0;
          LOBYTE(v66) = 3;
          v48 = ReparseRelativeIDListInternal(v65, v47, v29, v63, 1, 0, &ppMalloc);
          v49 = ppMalloc;
          if ( v48 >= 0 )
            SHILCombine(
              (const ITEMIDLIST *)ppMalloc,
              a4,
              (const struct _ITEMIDLIST_ABSOLUTE *)&v62,
              (const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v53),
              v55);
          LOBYTE(v66) = 4;
          CoTaskMemFree(v49);
        }
LABEL_96:
        LOBYTE(v66) = 1;
        v50 = v63;
        if ( v63 )
        {
          v63 = 0;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v50 + 8))(*(_DWORD *)(*(_DWORD *)v50 + 8), v50);
        }
        goto LABEL_98;
      }
      Size = 0;
      v34 = pva;
      if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
      {
        Size = (_DWORD **)((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, LPVOID))ppMalloc->GetSize)(
                            ppMalloc->GetSize,
                            ppMalloc,
                            pva);
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
          ppMalloc->Release,
          ppMalloc);
        v33 = (char *)v61;
      }
      LODWORD(v53) = Size;
      memset(pva, 0, v53);
      LODWORD(v54) = v33;
      memcpy(pva, Src, v54);
      *(_WORD *)&v33[(_DWORD)pva] = 0;
      Src = 0;
      v35 = (void *)STORAGE_SHGetDesktopFolderWorker(&Src);
      v36 = Src;
      v61 = v35;
      if ( (int)v35 < 0 )
      {
LABEL_89:
        if ( v36 )
        {
          Src = 0;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v36 + 8))(*(_DWORD *)(*(_DWORD *)v36 + 8), v36);
        }
        CoTaskMemFree(v34);
        v32 = v61 == 0;
        goto LABEL_92;
      }
      Size = (_DWORD **)Src;
      v61 = (void *)0x10000000;
      if ( pva == (LPVOID)a3 )
      {
        v61 = 0;
        goto LABEL_89;
      }
      v37 = ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v53), (unsigned int *)v55);
      v38 = (unsigned __int16 *)a3;
      v39 = 0;
      v40 = v37;
      v41 = 2;
      do
      {
        v42 = *v38;
        if ( !(_WORD)v42 )
          break;
        v41 += v42;
        ++v39;
        v38 = (unsigned __int16 *)((char *)v38 + v42);
      }
      while ( v38 );
      if ( Size_4 == v39 )
      {
        v18 = v40 == v41;
        v34 = pva;
        if ( v18 )
        {
          v43 = a3;
          v44 = (char *)pva;
          v21 = v40 < 4;
          v45 = v40 - 4;
          if ( v21 )
          {
LABEL_75:
            if ( v45 == -4 )
            {
LABEL_83:
              v36 = Size;
              v61 = 0;
              goto LABEL_89;
            }
          }
          else
          {
            while ( *(_DWORD *)v44 == *(_DWORD *)v43 )
            {
              v44 += 4;
              v43 += 4;
              v21 = v45 < 4;
              v45 -= 4;
              if ( v21 )
                goto LABEL_75;
            }
          }
          if ( *v44 == *(_BYTE *)v43
            && (v45 == -3
             || v44[1] == *(_BYTE *)(v43 + 1)
             && (v45 == -2 || v44[2] == *(_BYTE *)(v43 + 2) && (v45 == -1 || v44[3] == *(_BYTE *)(v43 + 3)))) )
          {
            goto LABEL_83;
          }
        }
      }
      else
      {
        v34 = pva;
      }
      if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**Size)(
             **Size,
             Size,
             &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &Size_4) < 0 )
        v61 = 0;
      else
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Size_4 + 8))(*(_DWORD *)(*(_DWORD *)Size_4 + 8), Size_4);
      v46 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, void *, void *, unsigned int))(*Size)[7])(
                      (*Size)[7],
                      Size,
                      v61,
                      v34,
                      a3);
      v36 = Src;
      v61 = v46;
      goto LABEL_89;
    }
  }
LABEL_98:
  LOBYTE(v66) = 0;
  v51 = v65;
  if ( v65 )
  {
    v65 = 0;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v51 + 8))(*(_DWORD *)(*(_DWORD *)v51 + 8), v51);
  }
LABEL_100:
  v66 = 5;
  CoTaskMemFree(0);
  return (struct _ITEMIDLIST_ABSOLUTE *)v62;
}
