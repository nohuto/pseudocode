/*
 * XREFs of ?ViewEqualsViewSettings_VisibleColumns@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE2D27
 * Callers:
 *     ?ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z @ 0x69AE28ED (-ViewEqualsViewSettings@@YGHPAUIFolderView2@@PAUITopViewDescription@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?ColumnCharacterWidth@@YGIPAUIFolderView2@@@Z @ 0x69AE1759 (-ColumnCharacterWidth@@YGIPAUIFolderView2@@@Z.c)
 */

int __fastcall ViewEqualsViewSettings_VisibleColumns(IUnknown *a1, void *a2)
{
  int v3; // edi
  int (__thiscall *v4)(_DWORD, void *, int, unsigned int *); // esi
  unsigned int v5; // eax
  unsigned int v6; // ebx
  char *v7; // edx
  unsigned int v8; // edi
  size_t v10; // [esp+5Ch] [ebp-114h]
  unsigned int v11; // [esp+60h] [ebp-110h]
  void **v12; // [esp+64h] [ebp-10Ch]
  char *v13; // [esp+70h] [ebp-100h]
  LPVOID pv; // [esp+74h] [ebp-FCh] BYREF
  void *v15; // [esp+78h] [ebp-F8h] BYREF
  unsigned int v16; // [esp+7Ch] [ebp-F4h]
  void *v17; // [esp+80h] [ebp-F0h] BYREF
  void *v18; // [esp+84h] [ebp-ECh] BYREF
  void *v19; // [esp+88h] [ebp-E8h] BYREF
  void *v20; // [esp+8Ch] [ebp-E4h] BYREF
  unsigned int v21; // [esp+90h] [ebp-E0h] BYREF
  unsigned int v22; // [esp+94h] [ebp-DCh] BYREF
  unsigned int v23; // [esp+98h] [ebp-D8h] BYREF
  unsigned int v24[5]; // [esp+9Ch] [ebp-D4h] BYREF
  _DWORD v25[47]; // [esp+B0h] [ebp-C0h] BYREF

  v20 = a2;
  v3 = 1;
  if ( ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, GUID *, void **))a1->QueryInterface)(
         a1->QueryInterface,
         a1,
         &_GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
         &v18) >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, void *, int, unsigned int *))(*(_DWORD *)v18 + 20);
    if ( v4(v4, v18, 2, &v21) >= 0 )
    {
      if ( v21 )
      {
        pv = 0;
        if ( ULongLongToULong(20LL * v21, (unsigned int *)&v15) >= 0
          && CTCoAllocPolicy::Alloc((IMalloc *)1, (int)v4, __PAIR64__(&pv, (unsigned int)v15), v11, v12) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, int, LPVOID, unsigned int))(*(_DWORD *)v18 + 24))(
                 *(_DWORD *)(*(_DWORD *)v18 + 24),
                 v18,
                 2,
                 pv,
                 v21) >= 0
            && (*(int (__thiscall **)(_DWORD, void *, GUID *, void **))(*(_DWORD *)v20 + 12))(
                 *(_DWORD *)(*(_DWORD *)v20 + 12),
                 v20,
                 &_GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                 &v19) >= 0 )
          {
            if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v19 + 12))(
                   *(_DWORD *)(*(_DWORD *)v19 + 12),
                   v19,
                   &v23) >= 0 )
            {
              v5 = ColumnCharacterWidth(a1);
              v6 = 0;
              v16 = v5;
              v7 = 0;
              v15 = 0;
              v13 = (char *)pv;
              do
              {
                if ( (unsigned int)v7 >= v23 )
                  break;
                if ( (*(int (__thiscall **)(_DWORD, void *, char *, GUID *, void **))(*(_DWORD *)v19 + 16))(
                       *(_DWORD *)(*(_DWORD *)v19 + 16),
                       v19,
                       v7,
                       &_GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                       &v17) >= 0 )
                {
                  v22 = 0;
                  (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v17 + 36))(
                    *(_DWORD *)(*(_DWORD *)v17 + 36),
                    v17,
                    &v22);
                  if ( (v22 & 0x40) != 0 )
                  {
                    if ( v6 >= v21 )
                    {
                      v3 = 0;
                    }
                    else
                    {
                      qmemcpy(v24, &PKEY_Null, sizeof(v24));
                      (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v17 + 12))(
                        *(_DWORD *)(*(_DWORD *)v17 + 12),
                        v17,
                        v24);
                      v3 = operator==(v24, v13);
                      if ( v3 )
                      {
                        v20 = 0;
                        (*(void (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v17 + 40))(
                          *(_DWORD *)(*(_DWORD *)v17 + 40),
                          v17,
                          &v20);
                        LODWORD(v10) = 176;
                        v8 = 0;
                        v25[0] = 184;
                        v25[1] = 1;
                        memset(&v25[2], 0, v10);
                        if ( v16
                          && (*(int (__thiscall **)(_DWORD, void *, char *, _DWORD *))(*(_DWORD *)v18 + 16))(
                               *(_DWORD *)(*(_DWORD *)v18 + 16),
                               v18,
                               v13,
                               v25) >= 0 )
                        {
                          v8 = (v16 + v25[3] - 1) / v16;
                        }
                        v20 = (void *)(v20 == (void *)v8);
                        v3 = (int)v20;
                      }
                      ++v6;
                      v13 += 20;
                    }
                  }
                  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8))(*(_DWORD *)(*(_DWORD *)v17 + 8), v17);
                }
                v7 = (char *)v15 + 1;
                v15 = (char *)v15 + 1;
              }
              while ( v3 );
              v3 = v21 == v6 ? v3 : 0;
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v19 + 8))(*(_DWORD *)(*(_DWORD *)v19 + 8), v19);
          }
          CoTaskMemFree(pv);
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
  }
  return v3;
}
