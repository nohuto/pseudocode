/*
 * XREFs of sub_1800BAB48 @ 0x1800BAB48
 * Callers:
 *     SHCreateDefaultContextMenu @ 0x1800BAA30 (SHCreateDefaultContextMenu.c)
 *     sub_180252EC0 @ 0x180252EC0 (sub_180252EC0.c)
 * Callees:
 *     SHCreateDataObject @ 0x18000CB90 (SHCreateDataObject.c)
 *     sub_1800357F0 @ 0x1800357F0 (sub_1800357F0.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     sub_1800BB93C @ 0x1800BB93C (sub_1800BB93C.c)
 *     sub_1800C51B0 @ 0x1800C51B0 (sub_1800C51B0.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800BAB48(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  IUnknown *v6; // rax
  void (__fastcall ***v7)(_QWORD, const IID *, __int64); // rcx
  __int64 v8; // rcx
  LPCITEMIDLIST **v9; // r15
  UINT *v10; // r14
  int v11; // ebx
  char *v12; // rcx
  int v13; // eax
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  IUnknown *v19; // rcx
  unsigned int v20; // eax
  __int64 v21; // r14
  __int64 v22; // rbp
  HKEY v23; // rcx
  LSTATUS v24; // eax

  *(_QWORD *)(a1 + 160) = *(_QWORD *)a2;
  v4 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 152) = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  v5 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 120) = v5;
  if ( *(_QWORD *)(a2 + 8) )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = *(IUnknown **)(a1 + 120);
  }
  else
  {
    v6 = (IUnknown *)sub_1800B8AC0(0x10uLL);
    if ( v6 )
    {
      v6->lpVtbl = (struct IUnknownVtbl *)&off_1805D5148;
      LODWORD(v6[1].lpVtbl) = 1;
    }
    *(_QWORD *)(a1 + 120) = v6;
    if ( !v6 )
      return (unsigned int)-2147024882;
  }
  IUnknown_SetSite(v6, *(IUnknown **)(a1 + 248));
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))(**(_QWORD **)(a1 + 120) + 24LL))(
    *(_QWORD *)(a1 + 120),
    *(_QWORD *)(a1 + 152),
    *(_QWORD *)(a1 + 160),
    0LL,
    3,
    0LL,
    0LL);
  v7 = *(void (__fastcall ****)(_QWORD, const IID *, __int64))(a2 + 48);
  if ( v7 )
  {
    (**v7)(v7, &stru_180620E20, a1 + 240);
  }
  else if ( !*(_DWORD *)(a2 + 56) )
  {
    v8 = *(_QWORD *)(a1 + 152);
    if ( v8 )
    {
      if ( *(_DWORD *)(a2 + 32) )
        sub_1800BB93C(v8, **(_QWORD **)(a2 + 40), 0, (unsigned int)&stru_180620E20, a1 + 240);
    }
  }
  v9 = (LPCITEMIDLIST **)(a1 + 224);
  v10 = (UINT *)(a1 + 232);
  v11 = sub_1800357F0(
          *(unsigned int *)(a2 + 32),
          *(void ***)(a2 + 40),
          (unsigned int *)(a1 + 232),
          (_QWORD *)(a1 + 224));
  if ( v11 >= 0 )
  {
    v12 = *(char **)(a2 + 16);
    if ( v12 )
    {
      v13 = sub_1800358A8(v12, (_QWORD *)(a1 + 216));
    }
    else
    {
      v19 = *(IUnknown **)(a1 + 152);
      if ( !v19 )
      {
LABEL_16:
        if ( v11 >= 0 )
        {
          v14 = *v10;
          if ( (_DWORD)v14 )
          {
            v15 = *(_QWORD *)(a1 + 152);
            if ( v15 )
            {
              v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, LPCITEMIDLIST *, const IID *, _QWORD, __int64))(*(_QWORD *)v15 + 80LL))(
                      v15,
                      *(_QWORD *)(a1 + 160),
                      v14,
                      *v9,
                      &stru_180620D60,
                      0LL,
                      a1 + 128);
              if ( (unsigned int)(v11 + 2147467263) <= 1 )
                v11 = SHCreateDataObject(
                        *(LPCITEMIDLIST *)(a1 + 216),
                        *v10,
                        *v9,
                        0LL,
                        &stru_180620D60,
                        (void **)(a1 + 128));
            }
          }
          if ( v11 >= 0 )
          {
            v16 = sub_1800C51B0(40LL);
            *(_QWORD *)(a1 + 200) = v16;
            if ( !v16 )
              v11 = -2147024882;
            if ( v11 >= 0 )
            {
              v17 = sub_1800C51B0(16LL);
              *(_QWORD *)(a1 + 208) = v17;
              if ( !v17 )
                v11 = -2147024882;
              if ( v11 >= 0 && *(_QWORD *)(a2 + 64) )
              {
                v20 = 64;
                if ( *(_DWORD *)(a2 + 56) < 0x40u )
                  v20 = *(_DWORD *)(a2 + 56);
                if ( v20 )
                {
                  v21 = 0LL;
                  v22 = v20;
                  do
                  {
                    v23 = *(HKEY *)(v21 + *(_QWORD *)(a2 + 64));
                    if ( v23 )
                    {
                      v24 = RegOpenKeyExW(v23, 0LL, 0, 0x20019u, (PHKEY)(a1 + 8 * (*(unsigned int *)(a1 + 256) + 33LL)));
                      v11 = v24;
                      if ( v24 > 0 )
                        v11 = (unsigned __int16)v24 | 0x80070000;
                      if ( v11 >= 0 )
                        ++*(_DWORD *)(a1 + 256);
                    }
                    v21 += 8LL;
                    --v22;
                  }
                  while ( v22 );
                }
              }
            }
          }
        }
        return (unsigned int)v11;
      }
      v13 = SHGetIDListFromObject(v19, (LPITEMIDLIST *)(a1 + 216));
    }
    v11 = v13;
    goto LABEL_16;
  }
  return (unsigned int)v11;
}
