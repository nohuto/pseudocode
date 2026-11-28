/*
 * XREFs of ?_IsDupe@CCollapsingClient@@AAEHPBVCNotifyEvent@@PAH@Z @ 0x69940E60
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILIsEqual@8 @ 0x6993CBC0 (_ILIsEqual@8.c)
 *     ?ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z @ 0x6993F0FA (-ILGetSizeAndDepth@@YGIPBU_ITEMIDLIST_RELATIVE@@PAK@Z.c)
 *     ?ILIsParentIncludingHidden@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0H@Z @ 0x69969567 (-ILIsParentIncludingHidden@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0H@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __userpurge CCollapsingClient::_IsDupe@<eax>(
        int **this@<ecx>,
        unsigned __int16 *a2@<ebx>,
        int a3@<edi>,
        int a4@<esi>,
        const struct CNotifyEvent *a5,
        int *a6)
{
  int *v6; // eax
  int v7; // eax
  int v8; // ebx
  const struct CNotifyEvent *v9; // esi
  signed __int32 v10; // ecx
  const signed __int32 *v11; // edi
  unsigned __int16 *v12; // eax
  unsigned __int16 *v13; // edx
  int v14; // eax
  void *v15; // ecx
  int v16; // edi
  unsigned __int16 *v17; // eax
  int v18; // ebx
  int v19; // edi
  int v20; // ecx
  int v21; // esi
  unsigned __int16 *v22; // ecx
  int v23; // edx
  int v24; // eax
  int v25; // ecx
  int v26; // eax
  int v27; // eax
  ITEMIDLIST *v29; // edi
  const ITEMIDLIST *v30; // esi
  bool v31; // zf
  int v32; // esi
  _DWORD *v33; // edx
  int v34; // ebx
  _DWORD *v35; // edx
  size_t v36; // [esp-10h] [ebp-44h]
  int v37; // [esp-8h] [ebp-3Ch]
  CCollapsingClient *v39; // [esp+0h] [ebp-34h]
  _DWORD **v40; // [esp+8h] [ebp-2Ch]
  unsigned __int16 *Buf1; // [esp+10h] [ebp-24h]
  unsigned __int16 *Buf2; // [esp+14h] [ebp-20h]
  int v43; // [esp+18h] [ebp-1Ch]
  int v44; // [esp+1Ch] [ebp-18h]
  const struct CNotifyEvent *v45; // [esp+20h] [ebp-14h]
  void *v46; // [esp+28h] [ebp-Ch] BYREF
  void *v47; // [esp+2Ch] [ebp-8h] BYREF

  v39 = (CCollapsingClient *)this;
  *a6 = -1;
  v6 = this[8];
  v43 = 0;
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  v37 = a4;
  v8 = v7 - 1;
  HIDWORD(v36) = a3;
  v44 = v7 - 1;
  while ( 1 )
  {
    if ( v8 < 0 )
      return v43;
    v9 = *(const struct CNotifyEvent **)(this[8][1] + 4 * v8);
    v45 = v9;
    if ( a5 == v9 )
      goto LABEL_38;
    v10 = *(_DWORD *)a5;
    if ( (*(_DWORD *)a5 & 0x6B81F) == 0 )
      goto LABEL_28;
    v11 = (const signed __int32 *)a5;
    if ( ((v10 ^ *(_DWORD *)v9) & 0x7FFFFFFF) == 0 )
    {
      v12 = (unsigned __int16 *)*((_DWORD *)a5 + 1);
      v13 = (unsigned __int16 *)*((_DWORD *)v9 + 1);
      Buf2 = v13;
      Buf1 = v12;
      if ( !v12 || !v13 )
      {
        if ( v12 == v13 )
          break;
        goto LABEL_29;
      }
      if ( (v10 & 0xC0581E0) == 0 )
      {
        v47 = 0;
        v14 = STORAGE_SHGetDesktopFolderWorker(&v47);
        v15 = v47;
        v16 = v14;
        if ( v14 >= 0 )
        {
          v17 = Buf1;
          v40 = (_DWORD **)v47;
          if ( Buf1 == Buf2 )
          {
            v16 = 0;
          }
          else
          {
            v18 = 0;
            v19 = 2;
            do
            {
              v20 = *v17;
              if ( !(_WORD)v20 )
                break;
              v19 += v20;
              ++v18;
              v17 = (unsigned __int16 *)((char *)v17 + v20);
            }
            while ( v17 );
            v21 = 0;
            v22 = Buf2;
            v23 = 2;
            do
            {
              v24 = *v22;
              if ( !(_WORD)v24 )
                break;
              v23 += v24;
              ++v21;
              v22 = (unsigned __int16 *)((char *)v22 + v24);
            }
            while ( v22 );
            if ( v18 == v21 && v19 == v23 && (LODWORD(v36) = v19, !memcmp(Buf1, Buf2, v36)) )
            {
              v15 = v40;
              v16 = 0;
            }
            else
            {
              if ( ((int (__thiscall *)(_DWORD, _DWORD **, GUID *, void **, _DWORD, int, unsigned __int16 *))**v40)(
                     **v40,
                     v40,
                     &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                     &v46,
                     HIDWORD(v36),
                     v37,
                     a2) < 0 )
              {
                v25 = 0;
              }
              else
              {
                (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v46 + 8))(*(_DWORD *)(*(_DWORD *)v46 + 8), v46);
                v25 = 0x10000000;
              }
              a2 = Buf2;
              v37 = (int)Buf1;
              HIDWORD(v36) = v25;
              v26 = ((int (__thiscall *)(_DWORD, _DWORD **))(*v40)[7])((*v40)[7], v40);
              v15 = v47;
              v16 = v26;
            }
            v8 = v44;
          }
        }
        if ( v15 )
        {
          v47 = 0;
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
        }
        v9 = v45;
        if ( !v16 )
          break;
LABEL_28:
        v11 = (const signed __int32 *)a5;
        goto LABEL_29;
      }
      v32 = ILGetSizeAndDepth(v12, 0);
      if ( v32 != ILGetSizeAndDepth(Buf2, v33) )
        goto LABEL_59;
      LODWORD(v36) = v32;
      v9 = v45;
      if ( !memcmp(Buf1, Buf2, v36) )
        break;
    }
LABEL_29:
    if ( (((*v11 & 0x2381F) != 0) & !_bittest(v11, 0x1Au)) != 0
      && *(_DWORD *)v9 == 4096
      && ILIsParentIncludingHidden(
           (const struct _ITEMIDLIST_ABSOLUTE *)1,
           (const struct _ITEMIDLIST_ABSOLUTE *)HIDWORD(v36),
           v37) )
    {
      *a6 = -1;
      v27 = 1;
      v43 = 1;
    }
    else
    {
      v27 = v43;
    }
    v44 = --v8;
    if ( v27 )
      return v43;
    this = (int **)v39;
  }
  v29 = (ITEMIDLIST *)*((_DWORD *)v9 + 2);
  v30 = (const ITEMIDLIST *)*((_DWORD *)a5 + 2);
  if ( !v30 || !v29 )
  {
    v31 = v30 == v29;
    goto LABEL_37;
  }
  if ( (*(_DWORD *)v45 & 0xC0581E0) != 0 )
  {
    v34 = ILGetSizeAndDepth(*((unsigned __int16 **)a5 + 2), 0);
    if ( v34 != ILGetSizeAndDepth(&v29->mkid.cb, v35) )
    {
      v8 = v44;
LABEL_43:
      v11 = (const signed __int32 *)a5;
LABEL_59:
      v9 = v45;
      goto LABEL_29;
    }
    LODWORD(v36) = v34;
    v8 = v44;
    v31 = memcmp(v30, v29, v36) == 0;
LABEL_37:
    if ( v31 )
      goto LABEL_38;
    goto LABEL_43;
  }
  if ( !ILIsEqual(v30, v29) )
    goto LABEL_43;
LABEL_38:
  *a6 = v8;
  return 1;
}
