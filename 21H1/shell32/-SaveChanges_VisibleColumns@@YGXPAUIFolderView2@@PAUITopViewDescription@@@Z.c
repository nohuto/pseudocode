/*
 * XREFs of ?SaveChanges_VisibleColumns@@YGXPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE23D9
 * Callers:
 *     _SaveTopViewSettings@8 @ 0x69AE3770 (_SaveTopViewSettings@8.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ColumnCharacterWidth@@YGIPAUIFolderView2@@@Z @ 0x69AE1759 (-ColumnCharacterWidth@@YGIPAUIFolderView2@@@Z.c)
 */

void __fastcall SaveChanges_VisibleColumns(IUnknown *a1, int a2)
{
  int (__thiscall *v3)(_DWORD, void *, int, unsigned int *); // esi
  unsigned int v4; // ebx
  PROPERTYKEY *v5; // edi
  unsigned int v6; // eax
  int v7; // ebx
  char *v8; // ebx
  PROPERTYKEY *v9; // ebx
  int v10; // esi
  unsigned int v11; // edi
  size_t v12; // [esp-4h] [ebp-114h]
  unsigned int v13; // [esp+0h] [ebp-110h]
  void **v14; // [esp+4h] [ebp-10Ch]
  PROPERTYKEY *propkey; // [esp+14h] [ebp-FCh] BYREF
  void *v17; // [esp+18h] [ebp-F8h] BYREF
  void *v18; // [esp+1Ch] [ebp-F4h] BYREF
  void *v19; // [esp+20h] [ebp-F0h] BYREF
  void *v20; // [esp+24h] [ebp-ECh] BYREF
  void *ppv; // [esp+28h] [ebp-E8h] BYREF
  void *v22; // [esp+2Ch] [ebp-E4h] BYREF
  void *i; // [esp+30h] [ebp-E0h] BYREF
  void *v24; // [esp+34h] [ebp-DCh] BYREF
  _DWORD v25[46]; // [esp+38h] [ebp-D8h] BYREF
  unsigned int v26[5]; // [esp+F0h] [ebp-20h] BYREF
  unsigned int v27; // [esp+104h] [ebp-Ch] BYREF
  unsigned int v28; // [esp+108h] [ebp-8h] BYREF

  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))a1->QueryInterface)(
         a1->QueryInterface,
         a1,
         &_GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &v19) >= 0 )
  {
    v3 = *(int (__thiscall **)(_DWORD, void *, int, unsigned int *))(*(_DWORD *)v19 + 20);
    if ( v3(v3, v19, 2, &v27) >= 0 )
    {
      if ( v27 )
      {
        propkey = 0;
        if ( ULongLongToULong(20LL * v27, (unsigned int *)&v18) >= 0
          && CTCoAllocPolicy::Alloc((IMalloc *)1, (int)v3, __PAIR64__(&propkey, (unsigned int)v18), v13, v14) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, int, PROPERTYKEY *, unsigned int))(*(_DWORD *)v19 + 24))(
                 *(_DWORD *)(*(_DWORD *)v19 + 24),
                 v19,
                 2,
                 propkey,
                 v27) >= 0
            && (int)PSCreatePropertyDescriptionList(&_GUID_1c943eb9_337c_46de_a85a_77942b039099, &v20) >= 0 )
          {
            v4 = 0;
            v28 = ColumnCharacterWidth(a1);
            if ( v27 )
            {
              v5 = propkey;
              do
              {
                if ( PSGetPropertyDescription(v5, &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
                {
                  if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))ppv)(
                         **(_DWORD **)ppv,
                         ppv,
                         &_GUID_b5316cf2_ae74_45d1_994f_f3795e912655,
                         &v22) >= 0 )
                  {
                    v24 = 0;
                    LODWORD(v12) = 176;
                    v25[0] = 184;
                    v25[1] = 1;
                    memset(&v25[2], 0, v12);
                    if ( v28
                      && (*(int (__thiscall **)(_DWORD, void *, PROPERTYKEY *, _DWORD *))(*(_DWORD *)v19 + 16))(
                           *(_DWORD *)(*(_DWORD *)v19 + 16),
                           v19,
                           v5,
                           v25) >= 0 )
                    {
                      v6 = (v28 + v25[3] - 1) / v28;
                    }
                    else
                    {
                      v6 = (unsigned int)v24;
                    }
                    if ( (*(int (__thiscall **)(_DWORD, void *, int, int, unsigned int, GUID *, void **))(*(_DWORD *)v22 + 12))(
                           *(_DWORD *)(*(_DWORD *)v22 + 12),
                           v22,
                           2496,
                           448,
                           v6,
                           &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                           &i) >= 0 )
                    {
                      (*(void (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v20 + 24))(
                        *(_DWORD *)(*(_DWORD *)v20 + 24),
                        v20,
                        i);
                      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)i + 8))(*(_DWORD *)(*(_DWORD *)i + 8), i);
                    }
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
                  }
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
                }
                ++v4;
                ++v5;
              }
              while ( v4 < v27 );
            }
            v7 = a2;
            if ( (*(int (__thiscall **)(_DWORD, int, GUID *, void **))(*(_DWORD *)a2 + 12))(
                   *(_DWORD *)(*(_DWORD *)a2 + 12),
                   a2,
                   &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                   &v17) >= 0 )
            {
              v28 = 0;
              (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v17 + 12))(
                *(_DWORD *)(*(_DWORD *)v17 + 12),
                v17,
                &v28);
              v8 = 0;
              for ( i = 0; (unsigned int)v8 < v28; i = v8 )
              {
                if ( (*(int (__thiscall **)(_DWORD, void *, char *, GUID *, void **))(*(_DWORD *)v17 + 16))(
                       *(_DWORD *)(*(_DWORD *)v17 + 16),
                       v17,
                       v8,
                       &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                       &v24) >= 0 )
                {
                  qmemcpy(v26, &PKEY_Null, sizeof(v26));
                  (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v24 + 12))(
                    *(_DWORD *)(*(_DWORD *)v24 + 12),
                    v24,
                    v26);
                  v9 = propkey;
                  v10 = 0;
                  v11 = 0;
                  do
                  {
                    if ( v11 >= v27 )
                      break;
                    if ( operator==(v26, v9) )
                      v10 = 1;
                    ++v11;
                    ++v9;
                  }
                  while ( !v10 );
                  v8 = (char *)i;
                  if ( !v10
                    && (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v24)(
                         **(_DWORD **)v24,
                         v24,
                         &_GUID_b5316cf2_ae74_45d1_994f_f3795e912655,
                         &v22) >= 0 )
                  {
                    if ( (*(int (__thiscall **)(_DWORD, void *, int, _DWORD, _DWORD, GUID *, void **))(*(_DWORD *)v22 + 12))(
                           *(_DWORD *)(*(_DWORD *)v22 + 12),
                           v22,
                           64,
                           0,
                           0,
                           &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                           &ppv) >= 0 )
                    {
                      (*(void (__thiscall **)(_DWORD, void *, void *))(*(_DWORD *)v20 + 24))(
                        *(_DWORD *)(*(_DWORD *)v20 + 24),
                        v20,
                        ppv);
                      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(
                        *(_DWORD *)(*(_DWORD *)ppv + 8),
                        ppv);
                    }
                    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
                  }
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v24 + 8))(*(_DWORD *)(*(_DWORD *)v24 + 8), v24);
                }
                ++v8;
              }
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
              v7 = a2;
            }
            if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v20)(
                   **(_DWORD **)v20,
                   v20,
                   &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                   &v18) >= 0 )
            {
              (*(void (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)v7 + 104))(
                *(_DWORD *)(*(_DWORD *)v7 + 104),
                v7,
                v18);
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v20 + 8))(*(_DWORD *)(*(_DWORD *)v20 + 8), v20);
          }
          CoTaskMemFree(propkey);
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
  }
}
