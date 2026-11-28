/*
 * XREFs of ?TranslateIDs@CMergedFolder@@UAGJPAJPBU_ITEMIDLIST_ABSOLUTE@@1PAPAU2@2022@Z @ 0x69B65450
 * Callers:
 *     <none>
 * Callees:
 *     _ILFindLastID@4 @ 0x6992B970 (_ILFindLastID@4.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAPAU3@@Z @ 0x69B658C1 (-_AbsPidlToAbsWrap@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@PBU_ITEMIDLIST_ABSOLUTE@@HHPAHPAP.c)
 *     ?_IsChildIDInternal@CMergedFolder@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@HPAH@Z @ 0x69B673DE (-_IsChildIDInternal@CMergedFolder@@AAEHPBU_ITEMIDLIST_ABSOLUTE@@HPAH@Z.c)
 *     ?_IsWrap@CMergedFolder@@KGJPBU_ITEMID_CHILD@@@Z @ 0x69B676D8 (-_IsWrap@CMergedFolder@@KGJPBU_ITEMID_CHILD@@@Z.c)
 *     ?_TransformSingleNotify@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@HHHPBU_ITEMIDLIST_ABSOLUTE@@PAJPAPAU3@3@Z @ 0x69B67CE4 (-_TransformSingleNotify@CMergedFolder@@AAEJPAVCMergedFldrNamespace@@HHHPBU_ITEMIDLIST_ABSOLUTE@@.c)
 */

int __stdcall CMergedFolder::TranslateIDs(
        CMergedFolder *this,
        int *a2,
        ITEMIDLIST *a3,
        const ITEMIDLIST *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5,
        struct _ITEMIDLIST_ABSOLUTE **a6,
        int *a7,
        struct _ITEMIDLIST_ABSOLUTE **a8,
        struct _ITEMIDLIST_ABSOLUTE **a9)
{
  struct _ITEMIDLIST_ABSOLUTE **v10; // edx
  int IsChildIDInternal; // ebx
  int v12; // eax
  int v13; // ecx
  int v14; // eax
  int v15; // esi
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  CMergedFolder *v21; // ecx
  int v22; // eax
  struct _ITEMIDLIST_ABSOLUTE **v23; // edx
  int v24; // eax
  struct _ITEMIDLIST_ABSOLUTE **v25; // edx
  struct CMergedFldrNamespace *v26; // [esp-20h] [ebp-6Ch]
  int v27; // [esp-1Ch] [ebp-68h]
  int v28; // [esp-1Ch] [ebp-68h]
  const struct _ITEMIDLIST_ABSOLUTE *v29; // [esp-10h] [ebp-5Ch]
  struct _ITEMIDLIST_ABSOLUTE **v30; // [esp-8h] [ebp-54h]
  INT_PTR v31; // [esp-4h] [ebp-50h]
  struct _ITEMIDLIST_ABSOLUTE **v32; // [esp-4h] [ebp-50h]
  const struct _ITEMID_CHILD *v33; // [esp+0h] [ebp-4Ch]
  const struct _ITEMID_CHILD *v34; // [esp+0h] [ebp-4Ch]
  struct _ITEMIDLIST_ABSOLUTE **v35; // [esp+Ch] [ebp-40h]
  int *v36; // [esp+10h] [ebp-3Ch]
  int v37; // [esp+18h] [ebp-34h]
  struct CMergedFldrNamespace *v38; // [esp+1Ch] [ebp-30h]
  int i; // [esp+2Ch] [ebp-20h] BYREF
  CMergedFolder *i_4; // [esp+30h] [ebp-1Ch]
  LPCITEMIDLIST pidl; // [esp+34h] [ebp-18h]
  struct _ITEMIDLIST_ABSOLUTE **v42; // [esp+38h] [ebp-14h]
  struct CMergedFldrNamespace *Ptr; // [esp+3Ch] [ebp-10h]
  struct _ITEMIDLIST_ABSOLUTE **v44; // [esp+40h] [ebp-Ch]
  INT_PTR v45; // [esp+44h] [ebp-8h] BYREF

  pidl = a3;
  v44 = a5;
  v42 = a6;
  if ( !a2 )
    return -2147024809;
  if ( !a5 )
    return -2147024809;
  if ( !a6 )
    return -2147024809;
  if ( !a7 )
    return -2147024809;
  if ( !a8 )
    return -2147024809;
  if ( !a9 )
    return -2147024809;
  ILFindLastID(a3);
  if ( CMergedFolder::_IsWrap(v33) >= 0 )
    return -2147024809;
  ILFindLastID(a4);
  if ( CMergedFolder::_IsWrap(v34) >= 0 )
    return -2147024809;
  if ( !*((_DWORD *)this + 6) )
    return -2147467259;
  if ( *a2 != 0x8000 && *a2 != 0x4000000 && *a2 != 0x8000000 )
  {
    v10 = v42;
    Ptr = 0;
    v38 = 0;
    *a7 = -1;
    *a8 = 0;
    *a9 = 0;
    *v44 = (struct _ITEMIDLIST_ABSOLUTE *)a3;
    *v10 = (struct _ITEMIDLIST_ABSOLUTE *)a4;
    i_4 = (CMergedFolder *)((char *)this - 24);
    IsChildIDInternal = CMergedFolder::_IsChildIDInternal((CMergedFolder *)((char *)this - 24), a3, 0, &i);
    if ( IsChildIDInternal )
    {
      if ( *((_DWORD *)this + 6) )
      {
        LODWORD(v31) = i;
        Ptr = (struct CMergedFldrNamespace *)g_pfn_DPA_GetPtr(*((HDPA *)this + 6), v31);
      }
      else
      {
        Ptr = 0;
      }
    }
    v12 = CMergedFolder::_IsChildIDInternal((CMergedFolder *)((char *)this - 24), a4, 0, (int *)&v45);
    v37 = v12;
    if ( v12 )
    {
      if ( *((_DWORD *)this + 6) )
      {
        LODWORD(v31) = v45;
        v38 = (struct CMergedFldrNamespace *)g_pfn_DPA_GetPtr(*((HDPA *)this + 6), v31);
        v12 = v37;
      }
      else
      {
        v38 = 0;
      }
    }
    v13 = -2147467259;
    if ( !IsChildIDInternal && !v12 )
      return v13;
    v14 = *a2;
    v13 = 0;
    v15 = 0;
    if ( *a2 > 32 )
    {
      if ( v14 != 64 && v14 != 4096 && v14 != 0x2000 )
      {
        if ( v14 != 0x20000 )
          return v13;
        v15 = 1;
        goto LABEL_43;
      }
    }
    else if ( *a2 != 32 )
    {
      v16 = v14 - 1;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( v17 )
        {
          v18 = v17 - 2;
          if ( !v18 )
            goto LABEL_32;
          v19 = v18 - 4;
          if ( v19 )
          {
            if ( v19 != 8 )
              return v13;
            v15 = 1;
LABEL_32:
            if ( IsChildIDInternal )
              return CMergedFolder::_TransformSingleNotify(
                       i_4,
                       Ptr,
                       i,
                       v15,
                       0,
                       (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                       a2,
                       v44,
                       v42);
            return v13;
          }
          v15 = 1;
        }
        if ( !IsChildIDInternal )
          return v13;
        return CMergedFolder::_TransformSingleNotify(
                 i_4,
                 Ptr,
                 i,
                 v15,
                 1,
                 (const struct _ITEMIDLIST_ABSOLUTE *)pidl,
                 a2,
                 v44,
                 v42);
      }
LABEL_43:
      v36 = a2;
      v35 = v42;
      if ( IsChildIDInternal )
      {
        v21 = i_4;
        v32 = v42;
        v30 = v44;
        v29 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl;
        v27 = i;
        v26 = Ptr;
        *a2 = v15 != 0 ? 16 : 4;
        v22 = CMergedFolder::_TransformSingleNotify(v21, v26, v27, v15, 0, v29, a2, v30, v32);
        v23 = a8;
        v13 = v22;
        v36 = a7;
        v35 = a9;
        if ( v22 < 0 )
          return v13;
      }
      else
      {
        v23 = v44;
      }
      v24 = v37;
      if ( v37 )
      {
        v28 = v45;
        *v36 = v15 != 0 ? 8 : 2;
        v13 = CMergedFolder::_TransformSingleNotify(
                i_4,
                v38,
                v28,
                v15,
                1,
                (const struct _ITEMIDLIST_ABSOLUTE *)a4,
                v36,
                v23,
                v35);
        v24 = v37;
      }
      if ( v13 >= 0 && IsChildIDInternal && v24 && (*a2 == 16 || *a2 == 4) && (*a7 == 8 || *a7 == 2) )
      {
        v25 = v42;
        *a2 = v15 != 0 ? 0x20000 : 1;
        *a7 = -1;
        *v25 = *a8;
        *a8 = 0;
      }
      return v13;
    }
    if ( !IsChildIDInternal )
      return v13;
    return CMergedFolder::_AbsPidlToAbsWrap(i_4, Ptr, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, 0, 0, (int *)&v45, v44);
  }
  return 0;
}
