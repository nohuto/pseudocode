/*
 * XREFs of ?v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993DC70
 * Callers:
 *     ?_FlushNow@CCollapsingClient@@AAEJH@Z @ 0x6993D9AA (-_FlushNow@CCollapsingClient@@AAEJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     _ILCloneCB@8 @ 0x69904285 (_ILCloneCB@8.c)
 *     ?ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x6993A1A8 (-ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     __ILIsParent@12 @ 0x6993B175 (__ILIsParent@12.c)
 *     _SHBindToObject@20 @ 0x6993B580 (_SHBindToObject@20.c)
 *     ?SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x6993C1F0 (-SHILCombine@@YGJPBU_ITEMIDLIST_ABSOLUTE@@PBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?_OptionallySendUpdate@CAnyAlias@@IAEHPBVCNotifyEvent@@@Z @ 0x6993E634 (-_OptionallySendUpdate@CAnyAlias@@IAEHPBVCNotifyEvent@@@Z.c)
 *     ?ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4ReparseRelativeIdListFlags@@PAUIBindCtx@@PAPAU2@@Z @ 0x6993F130 (-ReparseRelativeIDListInternal@@YGJPAUIShellFolder@@PBU_ITEMIDLIST_RELATIVE@@ABU_GUID@@0W4Repars.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z @ 0x699410D0 (-SHCompareIDs@@YGJPAUIShellFolder@@JPBU_ITEMIDLIST_RELATIVE@@1PAH@Z.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     ?ILIsParentIncludingHidden@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x69969567 (-ILIsParentIncludingHidden@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 *     ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IAEHPBVCNotifyEvent@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x69AB4C43 (-_OkayToNotifyTranslatedEvent@CAnyAlias@@IAEHPBVCNotifyEvent@@JPBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 */

void __thiscall CAnyAlias::v_SendNotification(
        CAnyAlias *this,
        const struct CNotifyEvent *a2,
        int a3,
        void (__stdcall *a4)(HWND, unsigned int, unsigned int, int))
{
  CAnyAlias *v4; // edi
  const struct CNotifyEvent *v5; // ebx
  int v6; // esi
  struct _ITEMIDLIST_ABSOLUTE *v7; // ecx
  void *v8; // edx
  unsigned __int16 *v9; // esi
  const ITEMIDLIST *v10; // eax
  int v11; // eax
  void *v12; // ecx
  int v13; // edi
  unsigned __int16 *v14; // edx
  const struct _ITEMIDLIST_ABSOLUTE *v15; // esi
  unsigned int v16; // ecx
  int v17; // eax
  char *v18; // eax
  const struct _ITEMIDLIST_ABSOLUTE *v19; // edi
  unsigned __int16 *v20; // edx
  int v21; // esi
  int v22; // eax
  char *v23; // edx
  char *v24; // esi
  bool v25; // cf
  unsigned int v26; // ecx
  void *v27; // edi
  int v28; // eax
  int v29; // eax
  int v30; // edi
  int v31; // eax
  int v32; // edi
  char *v33; // edi
  unsigned __int16 *v34; // ecx
  int v35; // eax
  int v36; // edx
  BOOL v37; // ebx
  LPCITEMIDLIST v38; // esi
  HRESULT Malloc; // eax
  struct _ITEMIDLIST_ABSOLUTE *v40; // ebx
  signed int v41; // eax
  LPVOID v42; // ecx
  struct _ITEMIDLIST_ABSOLUTE *v43; // edx
  unsigned int v44; // ebx
  unsigned int v45; // ecx
  int v46; // eax
  unsigned __int16 *v47; // edx
  int v48; // esi
  int v49; // ebx
  int v50; // eax
  bool v51; // zf
  char *v52; // esi
  struct _ITEMIDLIST_ABSOLUTE *v53; // edx
  unsigned int v54; // ecx
  unsigned int v55; // eax
  unsigned __int16 *v56; // ebx
  int v57; // eax
  ITEMIDLIST *v58; // esi
  void *v59; // ecx
  void *v60; // ecx
  const struct _ITEMIDLIST_ABSOLUTE *v61; // esi
  const struct _ITEMIDLIST_ABSOLUTE *v62; // ecx
  const ITEMIDLIST *v63; // eax
  char *v64; // edi
  unsigned __int16 *v65; // eax
  int v66; // eax
  ITEMIDLIST *v67; // edi
  const ITEMIDLIST *v68; // ecx
  ITEMIDLIST *v69; // edi
  char *v70; // ebx
  CAnyAlias *v71; // edx
  unsigned __int16 *v72; // eax
  size_t v73; // [esp-10h] [ebp-78h]
  SIZE_T v74; // [esp-4h] [ebp-6Ch]
  struct _ITEMIDLIST_RELATIVE **v75; // [esp+4h] [ebp-64h]
  LPCITEMIDLIST pidl1; // [esp+14h] [ebp-54h]
  const ITEMIDLIST *pidl1a; // [esp+14h] [ebp-54h]
  char *pidl1b; // [esp+14h] [ebp-54h]
  const struct _ITEMIDLIST_ABSOLUTE *Size; // [esp+18h] [ebp-50h]
  int Size_4; // [esp+1Ch] [ebp-4Ch] BYREF
  void *v82; // [esp+20h] [ebp-48h] BYREF
  LPMALLOC ppMalloc; // [esp+24h] [ebp-44h] BYREF
  void *v84; // [esp+28h] [ebp-40h] BYREF
  void *v85; // [esp+2Ch] [ebp-3Ch] BYREF
  LPVOID pv; // [esp+30h] [ebp-38h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v87; // [esp+34h] [ebp-34h] BYREF
  LPVOID Src; // [esp+38h] [ebp-30h] BYREF
  void *v89; // [esp+3Ch] [ebp-2Ch] BYREF
  LPCITEMIDLIST v90; // [esp+40h] [ebp-28h] BYREF
  void *v91; // [esp+44h] [ebp-24h] BYREF
  void *ppv; // [esp+48h] [ebp-20h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v93; // [esp+4Ch] [ebp-1Ch] BYREF
  unsigned int v94; // [esp+50h] [ebp-18h] BYREF
  LPCITEMIDLIST pidl2; // [esp+54h] [ebp-14h] BYREF
  int v96; // [esp+64h] [ebp-4h]

  v4 = this;
  v5 = a2;
  pv = a2;
  if ( CAnyAlias::_OptionallySendUpdate(this, a2) || (*(_DWORD *)a2 & 0xC0581E0) != 0 )
    return;
  if ( !*((_DWORD *)v4 + 17) )
  {
    SHBindToObject(0, *((LPCITEMIDLIST *)v4 + 14), 0, &_GUID_2778c4ac_05b6_4605_9a3f_89748e0b9164, (void **)v4 + 15);
    *((_DWORD *)v4 + 17) = 1;
  }
  v6 = *((_DWORD *)v4 + 15);
  if ( !v6 )
  {
    v9 = (unsigned __int16 *)*((_DWORD *)a2 + 1);
    pidl1 = (LPCITEMIDLIST)*((_DWORD *)v4 + 14);
    ppv = (void *)*((_DWORD *)v4 + 1);
    v10 = *(const ITEMIDLIST **)a2;
    Src = v9;
    pidl2 = v10;
    v90 = 0;
    v96 = 0;
    if ( !v9 )
      goto LABEL_123;
    v87 = 0;
    v11 = STORAGE_SHGetDesktopFolderWorker(&v87);
    v12 = v87;
    v13 = v11;
    if ( v11 >= 0 )
    {
      v84 = v87;
      v85 = (void *)0x10000000;
      if ( v9 == ppv )
      {
        v13 = 0;
        goto LABEL_47;
      }
      v14 = v9;
      v15 = 0;
      v16 = 2;
      do
      {
        v17 = *v14;
        if ( !(_WORD)v17 )
          break;
        v16 += v17;
        v15 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v15 + 1);
        v14 = (unsigned __int16 *)((char *)v14 + v17);
      }
      while ( v14 );
      v18 = (char *)ppv;
      v19 = 0;
      Size = v15;
      v20 = (unsigned __int16 *)ppv;
      v21 = 0;
      if ( ppv )
      {
        v21 = 2;
        do
        {
          v22 = *v20;
          if ( !(_WORD)v22 )
            break;
          v21 += v22;
          v19 = (const struct _ITEMIDLIST_ABSOLUTE *)((char *)v19 + 1);
          v20 = (unsigned __int16 *)((char *)v20 + v22);
        }
        while ( v20 );
        v18 = (char *)ppv;
      }
      if ( Size == v19 && v16 == v21 )
      {
        v23 = (char *)Src;
        v24 = v18;
        v25 = v16 < 4;
        v26 = v16 - 4;
        if ( v25 )
        {
LABEL_34:
          if ( v26 == -4 )
          {
LABEL_42:
            v12 = v84;
            v13 = 0;
            goto LABEL_47;
          }
        }
        else
        {
          while ( *(_DWORD *)v23 == *(_DWORD *)v24 )
          {
            v23 += 4;
            v24 += 4;
            v25 = v26 < 4;
            v26 -= 4;
            if ( v25 )
              goto LABEL_34;
          }
        }
        if ( *v23 == *v24
          && (v26 == -3 || v23[1] == v24[1] && (v26 == -2 || v23[2] == v24[2] && (v26 == -1 || v23[3] == v24[3]))) )
        {
          goto LABEL_42;
        }
      }
      v27 = v84;
      if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v84)(
             **(_DWORD **)v84,
             v84,
             &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
             &v82) < 0 )
        v85 = 0;
      else
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v82 + 8))(*(_DWORD *)(*(_DWORD *)v82 + 8), v82);
      v28 = (*(int (__thiscall **)(_DWORD, void *, void *, LPVOID, void *))(*(_DWORD *)v27 + 28))(
              *(_DWORD *)(*(_DWORD *)v27 + 28),
              v27,
              v85,
              Src,
              ppv);
      v12 = v87;
      v13 = v28;
    }
LABEL_47:
    if ( v12 )
    {
      v87 = 0;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
    }
    if ( !v13 )
    {
      if ( !pidl2 || ((unsigned __int16)pidl2 & 0x3000) != 0 )
        SHILClone((const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v74), v75);
LABEL_122:
      v4 = this;
LABEL_123:
      v96 = 5;
      CoTaskMemFree(0);
      v61 = 0;
      v62 = *(const struct _ITEMIDLIST_ABSOLUTE **)v5;
      pidl1a = (const ITEMIDLIST *)*((_DWORD *)v4 + 14);
      v63 = (const ITEMIDLIST *)*((_DWORD *)v4 + 1);
      v64 = (char *)*((_DWORD *)v5 + 2);
      pidl2 = v63;
      Size = v62;
      v94 = 0;
      v96 = 6;
      if ( v64 )
      {
        if ( ILIsEqual((LPCITEMIDLIST)v64, v63) )
        {
          if ( !Size || ((unsigned __int16)Size & 0x3000) != 0 )
          {
            SHILClone((const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v74), v75);
            v61 = (const struct _ITEMIDLIST_ABSOLUTE *)v94;
          }
        }
        else
        {
          ppv = 0;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
          if ( SHBindToObject(0, pidl2, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &ppv) >= 0 )
          {
            v93 = 0;
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v93);
            if ( SHBindToObject(0, pidl1a, 0, &_GUID_000214e6_0000_0000_c000_000000000046, (void **)&v93) >= 0 )
            {
              v65 = _ILIsParent(&pidl2->mkid.cb, v64, 0);
              if ( v65 )
              {
                pidl2 = 0;
                LOBYTE(v96) = 9;
                v66 = ReparseRelativeIDListInternal(ppv, v65, &pidl2, v93, 1, 0, &pidl2);
                v67 = (ITEMIDLIST *)pidl2;
                if ( v66 >= 0 )
                {
                  SHILCombine(
                    pidl2,
                    pidl1a,
                    (const struct _ITEMIDLIST_ABSOLUTE *)&v94,
                    (const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v74),
                    v75);
                  v61 = (const struct _ITEMIDLIST_ABSOLUTE *)v94;
                }
                LOBYTE(v96) = 10;
                CoTaskMemFree(v67);
              }
            }
            Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v93);
          }
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppv);
        }
      }
      v96 = 11;
      CoTaskMemFree(0);
      v96 = -1;
      v68 = *(const ITEMIDLIST **)v5;
      v69 = (ITEMIDLIST *)v90;
      pidl2 = v68;
      if ( ((unsigned int)v68 & 0x20001) != 0 )
      {
        if ( !v90 || !v61 )
          goto LABEL_166;
      }
      else if ( !v90 )
      {
        if ( !v61 )
          goto LABEL_166;
        v70 = (char *)*((_DWORD *)v5 + 1);
LABEL_140:
        if ( v61 )
          Size = v61;
        else
          Size = (const struct _ITEMIDLIST_ABSOLUTE *)*((_DWORD *)pv + 2);
        v71 = this;
        if ( !*((_DWORD *)this + 18)
          || *((_DWORD *)this + 20) != 5
          || v68 != (const ITEMIDLIST *)0x20000 && v68 != (const ITEMIDLIST *)16 )
        {
          goto LABEL_152;
        }
        if ( !ILIsEqual((LPCITEMIDLIST)v70, *((LPCITEMIDLIST *)this + 14)) )
        {
          v68 = pidl2;
          v71 = this;
LABEL_152:
          if ( (*((_DWORD *)pv + 4) & 0x4000) == 0 || v68 != *(const ITEMIDLIST **)pv )
            goto LABEL_165;
          if ( !v70 )
            goto LABEL_169;
          v94 = *((_DWORD *)v71 + 1);
          v72 = _ILIsParent((unsigned __int16 *)v94, v70, 0);
          if ( !v72 )
            goto LABEL_169;
          pidl1b = ILCloneCB((char *)v72 - v70, v70, (int)v61);
          if ( !pidl1b )
            goto LABEL_169;
          v90 = 0;
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v90);
          pidl2 = (LPCITEMIDLIST)STORAGE_SHGetDesktopFolderWorker(&v90);
          if ( (int)pidl2 >= 0 )
            pidl2 = (LPCITEMIDLIST)SHCompareIDs(
                                     (struct IShellFolder *)pidl1b,
                                     v94,
                                     0,
                                     (const struct _ITEMIDLIST_RELATIVE *)HIDWORD(v74),
                                     (int *)v75);
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v90);
          pidl2 = (LPCITEMIDLIST)(!pidl2 && ILIsHiddenEqual((int)pidl1b, v94, -2));
          CoTaskMemFree(pidl1b);
          if ( !pidl2 )
          {
LABEL_169:
            if ( !Size || !ILIsParentIncludingHidden(0, (const struct _ITEMIDLIST_ABSOLUTE *)HIDWORD(v74), (int)v75) )
LABEL_165:
              CChangeNotify::NotifyEvent(
                *((CChangeNotify **)this + 7),
                *(_DWORD *)pv,
                0x4000u,
                (const struct _ITEMIDLIST_ABSOLUTE *)v70,
                Size,
                *((_DWORD *)pv + 3));
          }
        }
LABEL_166:
        CoTaskMemFree(v69);
        CoTaskMemFree(v61);
        return;
      }
      v70 = (char *)v90;
      goto LABEL_140;
    }
    LOBYTE(v96) = 1;
    v91 = 0;
    if ( (int)CDesktopFolder_CreateInstanceWithBindContext(0, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &v85) < 0 )
      goto LABEL_120;
    if ( ppv && *(_WORD *)ppv )
      v29 = (*(int (__thiscall **)(_DWORD, void *, void *, _DWORD, GUID *, void **))(*(_DWORD *)v85 + 20))(
              *(_DWORD *)(*(_DWORD *)v85 + 20),
              v85,
              ppv,
              0,
              &_GUID_000214e6_0000_0000_c000_000000000046,
              &v91);
    else
      v29 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v85)(
              **(_DWORD **)v85,
              v85,
              &_GUID_000214e6_0000_0000_c000_000000000046,
              &v91);
    v30 = v29;
    if ( v29 >= 0 && !v91 )
      v30 = -2147467259;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v85 + 8))(*(_DWORD *)(*(_DWORD *)v85 + 8), v85);
    if ( v30 < 0 )
    {
LABEL_120:
      LOBYTE(v96) = 0;
      v60 = v91;
      if ( v91 )
      {
        v91 = 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v60 + 8))(*(_DWORD *)(*(_DWORD *)v60 + 8), v60);
      }
      goto LABEL_122;
    }
    LOBYTE(v96) = 2;
    v89 = 0;
    if ( (int)CDesktopFolder_CreateInstanceWithBindContext(0, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &v84) < 0 )
      goto LABEL_118;
    if ( pidl1 && pidl1->mkid.cb )
      v31 = (*(int (__thiscall **)(_DWORD, void *, LPCITEMIDLIST, _DWORD, GUID *, void **))(*(_DWORD *)v84 + 20))(
              *(_DWORD *)(*(_DWORD *)v84 + 20),
              v84,
              pidl1,
              0,
              &_GUID_000214e6_0000_0000_c000_000000000046,
              &v89);
    else
      v31 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v84)(
              **(_DWORD **)v84,
              v84,
              &_GUID_000214e6_0000_0000_c000_000000000046,
              &v89);
    v32 = v31;
    if ( v31 >= 0 && !v89 )
      v32 = -2147467259;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v84 + 8))(*(_DWORD *)(*(_DWORD *)v84 + 8), v84);
    if ( v32 < 0 || !ppv )
    {
LABEL_118:
      LOBYTE(v96) = 1;
      v59 = v89;
      if ( v89 )
      {
        v89 = 0;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v59 + 8))(*(_DWORD *)(*(_DWORD *)v59 + 8), v59);
      }
      goto LABEL_120;
    }
    v33 = (char *)Src;
    v34 = (unsigned __int16 *)ppv;
    while ( v34 )
    {
      v35 = *v34;
      if ( !(_WORD)v35 )
        break;
      if ( !v33 )
        goto LABEL_118;
      v36 = *(unsigned __int16 *)v33;
      if ( !(_WORD)v36 )
        goto LABEL_118;
      v34 = (unsigned __int16 *)((char *)v34 + v35);
      v33 += v36;
    }
    v37 = 0;
    v38 = (LPCITEMIDLIST)(v33 - (_BYTE *)Src);
    pidl2 = (LPCITEMIDLIST)(v33 - (_BYTE *)Src);
    if ( v33 - (_BYTE *)Src + 2 < (unsigned int)(v33 - (_BYTE *)Src)
      || (LODWORD(v74) = v33 - (_BYTE *)Src + 2, (v93 = (struct _ITEMIDLIST_ABSOLUTE *)CoTaskMemAlloc(v74)) == 0) )
    {
LABEL_113:
      v56 = v37 ? (unsigned __int16 *)v33 : 0;
      if ( v56 )
      {
        pidl2 = 0;
        LOBYTE(v96) = 3;
        v57 = ReparseRelativeIDListInternal(v91, v56, v34, v89, 1, 0, &pidl2);
        v58 = (ITEMIDLIST *)pidl2;
        if ( v57 >= 0 )
          v90 = ILCombine(pidl1, pidl2);
        LOBYTE(v96) = 4;
        CoTaskMemFree(v58);
      }
      v5 = (const struct CNotifyEvent *)pv;
      goto LABEL_118;
    }
    Size = 0;
    Malloc = CoGetMalloc(1u, &ppMalloc);
    v40 = v93;
    if ( Malloc >= 0 )
    {
      Size = (const struct _ITEMIDLIST_ABSOLUTE *)((int (__thiscall *)(SIZE_T (__cdecl *)(IMalloc *__hidden, void *), LPMALLOC, struct _ITEMIDLIST_ABSOLUTE *))ppMalloc->GetSize)(
                                                    ppMalloc->GetSize,
                                                    ppMalloc,
                                                    v93);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), LPMALLOC))ppMalloc->Release)(
        ppMalloc->Release,
        ppMalloc);
      v38 = pidl2;
    }
    LODWORD(v74) = Size;
    memset(v40, 0, v74);
    LODWORD(v73) = v38;
    memcpy(v40, Src, v73);
    *(USHORT *)((char *)&v38->mkid.cb + (_DWORD)v40) = 0;
    Src = 0;
    v41 = STORAGE_SHGetDesktopFolderWorker(&Src);
    v42 = Src;
    v94 = v41;
    if ( v41 < 0 )
    {
LABEL_110:
      if ( v42 )
      {
        Src = 0;
        (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v42 + 8))(*(_DWORD *)(*(_DWORD *)v42 + 8), v42);
      }
      CoTaskMemFree(v40);
      v37 = v94 == 0;
      goto LABEL_113;
    }
    Size = (const struct _ITEMIDLIST_ABSOLUTE *)Src;
    pidl2 = (LPCITEMIDLIST)0x10000000;
    if ( v40 == ppv )
    {
      v94 = 0;
      goto LABEL_110;
    }
    v43 = v40;
    v44 = 0;
    v45 = 2;
    do
    {
      v46 = *(unsigned __int16 *)v43;
      if ( !(_WORD)v46 )
        break;
      v45 += v46;
      ++v44;
      v43 = (struct _ITEMIDLIST_ABSOLUTE *)((char *)v43 + v46);
    }
    while ( v43 );
    v47 = (unsigned __int16 *)ppv;
    v94 = v44;
    v48 = 0;
    v49 = 2;
    do
    {
      v50 = *v47;
      if ( !(_WORD)v50 )
        break;
      v49 += v50;
      ++v48;
      v47 = (unsigned __int16 *)((char *)v47 + v50);
    }
    while ( v47 );
    if ( v94 == v48 )
    {
      v51 = v45 == v49;
      v40 = v93;
      if ( v51 )
      {
        v52 = (char *)ppv;
        v53 = v93;
        v25 = v45 < 4;
        v54 = v45 - 4;
        if ( v25 )
        {
LABEL_96:
          if ( v54 == -4 )
          {
LABEL_104:
            v42 = Src;
            v94 = 0;
            goto LABEL_110;
          }
        }
        else
        {
          while ( *(_DWORD *)v53 == *(_DWORD *)v52 )
          {
            v53 = (struct _ITEMIDLIST_ABSOLUTE *)((char *)v53 + 4);
            v52 += 4;
            v25 = v54 < 4;
            v54 -= 4;
            if ( v25 )
              goto LABEL_96;
          }
        }
        if ( *(_BYTE *)v53 == *v52
          && (v54 == -3
           || *((_BYTE *)v53 + 1) == v52[1]
           && (v54 == -2 || *((_BYTE *)v53 + 2) == v52[2] && (v54 == -1 || *((_BYTE *)v53 + 3) == v52[3]))) )
        {
          goto LABEL_104;
        }
      }
    }
    else
    {
      v40 = v93;
    }
    if ( (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, int *))Src)(
           **(_DWORD **)Src,
           Src,
           &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           &Size_4) < 0 )
      pidl2 = 0;
    else
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Size_4 + 8))(*(_DWORD *)(*(_DWORD *)Size_4 + 8), Size_4);
    v55 = (*(int (__thiscall **)(_DWORD, const struct _ITEMIDLIST_ABSOLUTE *, LPCITEMIDLIST, struct _ITEMIDLIST_ABSOLUTE *, void *))(*(_DWORD *)Size + 28))(
            *(_DWORD *)(*(_DWORD *)Size + 28),
            Size,
            pidl2,
            v40,
            ppv);
    v42 = Src;
    v94 = v55;
    goto LABEL_110;
  }
  v7 = (struct _ITEMIDLIST_ABSOLUTE *)*((_DWORD *)a2 + 2);
  v8 = (void *)*((_DWORD *)a2 + 1);
  v94 = *(_DWORD *)a2 & 0x7FFFFFFF;
  v93 = v7;
  pv = v8;
  Src = 0;
  v87 = 0;
  v91 = (void *)-1;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, void *, struct _ITEMIDLIST_ABSOLUTE *, LPVOID *, struct _ITEMIDLIST_ABSOLUTE **, void **, LPVOID *, struct _ITEMIDLIST_ABSOLUTE **))(*(_DWORD *)v6 + 12))(
         *(_DWORD *)(*(_DWORD *)v6 + 12),
         *((_DWORD *)v4 + 15),
         &v94,
         v8,
         v7,
         &pv,
         &v93,
         &v91,
         &Src,
         &v87) >= 0 )
  {
    if ( CAnyAlias::_OkayToNotifyTranslatedEvent(v4, a2, v94, (const struct _ITEMIDLIST_ABSOLUTE *)pv, v93) )
      CChangeNotify::NotifyEvent(
        *((CChangeNotify **)v4 + 7),
        v94,
        0x4000u,
        (const struct _ITEMIDLIST_ABSOLUTE *)pv,
        v93,
        *((_DWORD *)a2 + 3));
    if ( v91 != (void *)-1
      && CAnyAlias::_OkayToNotifyTranslatedEvent(v4, a2, (int)v91, (const struct _ITEMIDLIST_ABSOLUTE *)Src, v87) )
    {
      CChangeNotify::NotifyEvent(
        *((CChangeNotify **)v4 + 7),
        (int)v91,
        0x4000u,
        (const struct _ITEMIDLIST_ABSOLUTE *)Src,
        v87,
        *((_DWORD *)a2 + 3));
    }
    if ( pv != *((LPVOID *)a2 + 1) )
      CoTaskMemFree(pv);
    if ( v93 != *((struct _ITEMIDLIST_ABSOLUTE **)a2 + 2) )
      CoTaskMemFree(v93);
    CoTaskMemFree(Src);
    CoTaskMemFree(v87);
  }
}
