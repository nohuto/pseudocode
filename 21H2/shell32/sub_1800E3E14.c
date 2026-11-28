/*
 * XREFs of sub_1800E3E14 @ 0x1800E3E14
 * Callers:
 *     sub_1800E251C @ 0x1800E251C (sub_1800E251C.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180051D3C @ 0x180051D3C (sub_180051D3C.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     sub_1800E3088 @ 0x1800E3088 (sub_1800E3088.c)
 *     sub_1800E3764 @ 0x1800E3764 (sub_1800E3764.c)
 *     sub_1800E3888 @ 0x1800E3888 (sub_1800E3888.c)
 *     sub_1800E3FE8 @ 0x1800E3FE8 (sub_1800E3FE8.c)
 *     sub_1800E4A7C @ 0x1800E4A7C (sub_1800E4A7C.c)
 *     sub_1801052BC @ 0x1801052BC (sub_1801052BC.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

void __fastcall sub_1800E3E14(__int64 a1, int *a2, __int64 a3)
{
  int v6; // esi
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  _WORD *v11; // rax
  int v12; // eax
  _DWORD *v13; // rax
  __int64 v14; // rdx
  HWND v15; // rcx
  bool v16; // zf
  _QWORD *v17; // rax
  __int64 v18; // rax
  void *v19; // rdi

  if ( (qword_180705B40 & 1) != 0 )
    sub_180051D3C(a1, (__int64)&unk_18064B5F0, *(_QWORD *)(a1 + 1232));
  if ( a2 )
  {
    v6 = *a2;
    sub_18011498C(a2);
  }
  else
  {
    LOBYTE(v6) = 0;
  }
  v7 = *(void **)(a1 + 1200);
  if ( v7 )
    sub_180049370(v7, (unsigned int (__fastcall *)(_QWORD, __int64))sub_1801052A0, 0LL);
  *(_QWORD *)(a1 + 1200) = a3;
  if ( a3 )
  {
    *(_DWORD *)(a1 + 1252) &= ~2u;
    *(_DWORD *)(a1 + 1252) |= 2 * (v6 & 1);
    if ( (v6 & 2) != 0 )
    {
      if ( !*(_QWORD *)(a1 + 1216) )
        *(_QWORD *)(a1 + 1216) = sub_180049F60(50);
    }
    else
    {
      v8 = *(void **)(a1 + 1216);
      if ( v8 )
      {
        sub_180054C10(v8);
        *(_QWORD *)(a1 + 1216) = 0LL;
      }
    }
    v9 = *(void **)(a1 + 1208);
    if ( v9 )
    {
      sub_180054C10(v9);
      *(_QWORD *)(a1 + 1208) = 0LL;
    }
    v10 = *(void **)(a1 + 1224);
    if ( v10 )
    {
      sub_180054C10(v10);
      *(_QWORD *)(a1 + 1224) = 0LL;
    }
    v11 = *(_WORD **)(a1 + 1232);
    if ( !v11 || *v11 != 1 || (v16 = v11[1] == 0, v12 = 1, !v16) )
      v12 = 0;
    *(_DWORD *)(a1 + 1252) &= ~0x10u;
    if ( !v12 && (*(_BYTE *)(a1 + 1256) & 4) != 0 )
    {
      if ( *(_QWORD *)(a1 + 1200) || (v17 = sub_180049F60(50), (*(_QWORD *)(a1 + 1200) = v17) != 0LL) )
      {
        v18 = sub_1800E4A7C(&pszStart);
        v19 = (void *)v18;
        if ( v18 )
        {
          if ( (unsigned int)sub_18003EE20(*(_QWORD *)(a1 + 1200), 0x7FFFFFFF, v18) == -1 )
            sub_1801052BC(v19);
          else
            *(_DWORD *)(a1 + 1252) |= 0x10u;
        }
      }
    }
  }
  v13 = *(_DWORD **)(a1 + 1200);
  if ( v13 && *v13 )
  {
    v14 = *(_QWORD *)(a1 + 1152);
    if ( v14 && *(_QWORD *)(a1 + 1232) )
      sub_1800E3088(a1, v14, a3, 1);
    v15 = *(HWND *)(a1 + 1280);
    if ( v15 && IsWindowVisible(v15) )
    {
      sub_1800E3FE8(a1);
      sub_1800E3764(a1);
    }
  }
  else
  {
    sub_1800E3888(a1);
    v15 = *(HWND *)(a1 + 1288);
    if ( v15 )
      SendMessageW(v15, 0x102Fu, 0LL, 0LL);
    *(_DWORD *)(a1 + 1240) = -1;
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180051D3C((__int64)v15, (__int64)&unk_18064A910, *(_QWORD *)(a1 + 1232));
}
