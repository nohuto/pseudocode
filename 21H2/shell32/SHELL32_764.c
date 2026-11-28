/*
 * XREFs of SHELL32_764 @ 0x1800A63F0
 * Callers:
 *     sub_18000E8EC @ 0x18000E8EC (sub_18000E8EC.c)
 *     sub_180085210 @ 0x180085210 (sub_180085210.c)
 *     sub_1800A6110 @ 0x1800A6110 (sub_1800A6110.c)
 *     sub_1800BDCE8 @ 0x1800BDCE8 (sub_1800BDCE8.c)
 *     sub_1800CE950 @ 0x1800CE950 (sub_1800CE950.c)
 *     AssocElemCreateForKey @ 0x18024E2A0 (AssocElemCreateForKey.c)
 *     sub_18024E384 @ 0x18024E384 (sub_18024E384.c)
 *     sub_1803D3D20 @ 0x1803D3D20 (sub_1803D3D20.c)
 *     sub_180414454 @ 0x180414454 (sub_180414454.c)
 * Callees:
 *     sub_180054770 @ 0x180054770 (sub_180054770.c)
 *     sub_1800A5DFC @ 0x1800A5DFC (sub_1800A5DFC.c)
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_764(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rbx
  int v10; // eax
  __int64 v11; // rax
  bool v12; // cf
  unsigned int v13; // edi
  __int64 v14; // rbx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  _QWORD *v27; // rax
  _QWORD *v28; // rdi
  __int64 (__fastcall **v29)(); // rax
  __int64 v30; // rax
  _QWORD *v31; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  _QWORD *v34; // rax
  __int64 v35; // rax
  _QWORD *v36; // rax
  __int64 v37; // rax
  _QWORD *v38; // rax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0LL;
  v5 = *a1 - 0x494AEA59C461837FLL;
  if ( *a1 == 0x494AEA59C461837FLL )
    v5 = a1[1] - 0x5E18370E04CDC6B7LL;
  if ( !v5 )
  {
    v30 = sub_180114470(200LL, &unk_180704D38);
    v19 = v30;
    if ( v30 )
    {
      *(_DWORD *)(v30 + 16) = 1;
      *(_QWORD *)(v30 + 24) = 0LL;
      *(_QWORD *)v30 = off_1805BF378;
      *(_QWORD *)(v30 + 8) = off_1805B4E68;
      *(_QWORD *)(v30 + 32) = off_1805BF348;
      *(_QWORD *)(v30 + 40) = off_1805B0958;
      *(_QWORD *)(v30 + 48) = 0LL;
      *(_QWORD *)(v30 + 56) = 0xFFFFFFFF80000000uLL;
      *(_DWORD *)(v30 + 192) = 0;
      goto LABEL_23;
    }
    goto LABEL_55;
  }
  v6 = *a1 - 0x46CC7C419016D0DDLL;
  if ( *a1 == 0x46CC7C419016D0DDLL )
    v6 = a1[1] - 0x6A18CBF722BF64A6LL;
  if ( !v6 )
  {
    v17 = sub_180114470(760LL, &unk_180704D38);
    if ( v17 )
    {
      v18 = 0LL;
      goto LABEL_22;
    }
LABEL_55:
    v19 = 0LL;
    goto LABEL_23;
  }
  v7 = *a1 - 0x471D0060503167C9LL;
  if ( *a1 == 0x471D0060503167C9LL )
    v7 = a1[1] - 0x47C36E30E3C1EA9DLL;
  if ( !v7 )
  {
    v8 = sub_180114470(760LL, &unk_180704D38);
    v9 = (_QWORD *)v8;
    if ( v8 )
    {
      *(_DWORD *)(v8 + 16) = 1;
      *(_QWORD *)(v8 + 24) = 0LL;
      *(_QWORD *)(v8 + 48) = 0LL;
      *(_QWORD *)(v8 + 56) = 0xFFFFFFFF80000000uLL;
      *(_DWORD *)(v8 + 192) = 0;
      *(_QWORD *)v8 = off_1805BF458;
      *(_QWORD *)(v8 + 8) = off_1805BF410;
      *(_QWORD *)(v8 + 32) = off_1805BF3E0;
      *(_QWORD *)(v8 + 40) = off_1805B0958;
      *(_QWORD *)(v8 + 200) = 0LL;
      *(_QWORD *)(v8 + 208) = 0LL;
      *(_BYTE *)(v8 + 216) = 0;
      *(_DWORD *)(v8 + 220) = 1;
      *(_WORD *)(v8 + 744) = 0;
      *(_QWORD *)(v8 + 752) = 0LL;
      v10 = sub_1800A5DFC((_QWORD *)(v8 + 752));
      if ( v10 < 0 )
        sub_180121B74(
          retaddr,
          124LL,
          "onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
          (unsigned int)v10);
      goto LABEL_13;
    }
    goto LABEL_58;
  }
  v16 = *a1 - 0x46D5C610E88C538ALL;
  if ( *a1 == 0x46D5C610E88C538ALL )
    v16 = a1[1] + 0x34E52099428AD56LL;
  if ( !v16 )
  {
    v17 = sub_180114470(760LL, &unk_180704D38);
    if ( v17 )
    {
      v18 = 3LL;
LABEL_22:
      v19 = sub_180054770(v17, v18);
LABEL_23:
      v11 = v19 + 8;
      v12 = v19 != 0;
      goto LABEL_14;
    }
    goto LABEL_55;
  }
  v20 = *a1 - 0x449C9D2D5E9B1783LL;
  if ( *a1 == 0x449C9D2D5E9B1783LL )
    v20 = a1[1] - 0x468C22053D12B2A5LL;
  if ( !v20 )
  {
    v17 = sub_180114470(760LL, &unk_180704D38);
    if ( v17 )
    {
      v18 = 4LL;
      goto LABEL_22;
    }
    goto LABEL_55;
  }
  v21 = *a1 - 0x416B639BA94F0EF7LL;
  if ( *a1 == 0x416B639BA94F0EF7LL )
    v21 = a1[1] - 0x14A564EEAE10B1B2LL;
  if ( !v21 )
  {
    v17 = sub_180114470(760LL, &unk_180704D38);
    if ( v17 )
    {
      v18 = 5LL;
      goto LABEL_22;
    }
    goto LABEL_55;
  }
  v22 = *a1 - 0x4C275EE957AEA081LL;
  if ( *a1 == 0x4C275EE957AEA081LL )
    v22 = a1[1] - 0x544C9602B7C418B2LL;
  if ( v22 )
  {
    v23 = *a1 - 0x41914AF5A6C4BAADLL;
    if ( *a1 == 0x41914AF5A6C4BAADLL )
      v23 = a1[1] + 0x73EBC56A373D7A7ALL;
    if ( v23 )
    {
      v24 = *a1 - 0x4E3DB93D0DC5FB21LL;
      if ( *a1 == 0x4E3DB93D0DC5FB21LL )
        v24 = a1[1] - 0x106A7364ECE2FBBLL;
      if ( !v24 )
      {
        v32 = sub_180114470(208LL, &unk_180704D38);
        v19 = v32;
        if ( v32 )
        {
          *(_DWORD *)(v32 + 16) = 1;
          *(_QWORD *)(v32 + 24) = 0LL;
          *(_QWORD *)(v32 + 48) = 0LL;
          *(_QWORD *)(v32 + 56) = 0xFFFFFFFF80000000uLL;
          *(_DWORD *)(v32 + 192) = 0;
          *(_QWORD *)v32 = off_1805D73F8;
          *(_QWORD *)(v32 + 8) = off_1805D6F38;
          *(_QWORD *)(v32 + 32) = off_1805D73C8;
          *(_QWORD *)(v32 + 40) = off_1805D6C38;
          *(_BYTE *)(v32 + 200) = 0;
          goto LABEL_23;
        }
        goto LABEL_55;
      }
      v25 = *a1 - 0x4FB187460C2BF91BLL;
      if ( *a1 == 0x4FB187460C2BF91BLL )
        v25 = a1[1] - 0x68B190F8037CD7B4LL;
      if ( !v25 )
      {
        v26 = sub_180114470(224LL, &unk_180704D38);
        v19 = v26;
        if ( v26 )
        {
          *(_DWORD *)(v26 + 16) = 1;
          *(_QWORD *)(v26 + 24) = 0LL;
          *(_QWORD *)(v26 + 48) = 0LL;
          *(_QWORD *)(v26 + 56) = 0xFFFFFFFF80000000uLL;
          *(_DWORD *)(v26 + 192) = 0;
          *(_QWORD *)v26 = off_1805B0A00;
          *(_QWORD *)(v26 + 8) = off_1805B09B8;
          *(_QWORD *)(v26 + 32) = off_1805B0988;
          *(_QWORD *)(v26 + 40) = off_1805B0958;
          *(_WORD *)(v26 + 200) = 0;
          *(_QWORD *)(v26 + 208) = 0LL;
          *(_QWORD *)(v26 + 216) = 0LL;
          goto LABEL_23;
        }
        goto LABEL_55;
      }
      v33 = *a1 - 0x475D42CC7566DF7ALL;
      if ( *a1 == 0x475D42CC7566DF7ALL )
        v33 = a1[1] - 0x1F91F4DD051225A0LL;
      if ( !v33 )
      {
        v34 = (_QWORD *)sub_180114470(200LL, &unk_180704D38);
        v28 = v34;
        if ( v34 )
        {
          memset(v34, 0, 0xC8uLL);
          *v28 = off_1805D6DC0;
          v28[1] = off_1805D6D78;
          v28[4] = off_1805D6D48;
          v29 = off_1805D6C38;
          goto LABEL_48;
        }
LABEL_54:
        v28 = 0LL;
        goto LABEL_49;
      }
      v35 = *a1 - 0x404C69260633B720LL;
      if ( *a1 == 0x404C69260633B720LL )
        v35 = a1[1] - 0x4317501A3B92B3B6LL;
      if ( !v35 )
      {
        v36 = (_QWORD *)sub_180114470(200LL, &unk_180704D38);
        v28 = v36;
        if ( v36 )
        {
          memset(v36, 0, 0xC8uLL);
          *v28 = off_1805D6EA0;
          v28[1] = off_1805D6E58;
          v28[4] = off_1805D6E28;
          v29 = off_1805D6C38;
          goto LABEL_48;
        }
        goto LABEL_54;
      }
      v37 = *a1 - 0x464A1F3B3C81E7FALL;
      if ( *a1 == 0x464A1F3B3C81E7FALL )
        v37 = a1[1] + 0x5D4D41DAB5EEAF5DLL;
      if ( !v37 )
      {
        v38 = (_QWORD *)sub_180114470(200LL, &unk_180704D38);
        v28 = v38;
        if ( v38 )
        {
          memset(v38, 0, 0xC8uLL);
          *v28 = off_1805D6CE0;
          v28[1] = off_1805D6C98;
          v28[4] = off_1805D6C68;
          v29 = off_1805D6C38;
          goto LABEL_48;
        }
        goto LABEL_54;
      }
      v39 = *a1 - 0x48B8159C039A5DEALL;
      if ( *a1 == 0x48B8159C039A5DEALL )
        v39 = a1[1] + 0x1D0287C5BEA92C63LL;
      if ( v39 )
      {
        v41 = *a1 - 0x4183C96DE337427CLL;
        if ( *a1 == 0x4183C96DE337427CLL )
          v41 = a1[1] + 0x4A08E2984748FF64LL;
        if ( v41 )
        {
          v43 = *a1 - 0x4303FE14CDB9B0ECLL;
          if ( *a1 == 0x4303FE14CDB9B0ECLL )
            v43 = a1[1] - 0x6F0D4AC0FDDEA484LL;
          if ( v43 )
          {
            v45 = *a1 - 0x4691DD0BF7DCD9CFLL;
            if ( *a1 == 0x4691DD0BF7DCD9CFLL )
              v45 = a1[1] - 0x1E76A417F067B3A7LL;
            if ( v45 )
            {
              v47 = *a1 - 0x472834DEA4917C8ELL;
              if ( *a1 == 0x472834DEA4917C8ELL )
                v47 = a1[1] - 0x2520EF34EBC2E5A6LL;
              if ( v47 )
              {
                v48 = *a1 - 0x4EDA4E5662896085LL;
                if ( *a1 == 0x4EDA4E5662896085LL )
                  v48 = a1[1] + 0x80950BA5D1BD87FLL;
                if ( v48 )
                  return (unsigned int)-2147221231;
                v49 = sub_180114470(216LL, &unk_180704D38);
                v19 = v49;
                if ( v49 )
                {
                  *(_DWORD *)(v49 + 16) = 1;
                  *(_QWORD *)(v49 + 24) = 0LL;
                  *(_QWORD *)(v49 + 48) = 0LL;
                  *(_QWORD *)(v49 + 56) = 0xFFFFFFFF80000000uLL;
                  *(_DWORD *)(v49 + 192) = 0;
                  *(_QWORD *)v49 = &off_1805D7030;
                  *(_QWORD *)(v49 + 8) = off_1805D6FE8;
                  *(_QWORD *)(v49 + 32) = off_1805D70F0;
                  *(_QWORD *)(v49 + 40) = off_1805D70C0;
                  *(_QWORD *)(v49 + 200) = off_1805D7098;
                  *(_QWORD *)(v49 + 208) = 0LL;
                  goto LABEL_23;
                }
              }
              else
              {
                v17 = sub_180114470(760LL, &unk_180704D38);
                if ( v17 )
                {
                  v18 = 11LL;
                  goto LABEL_22;
                }
              }
              goto LABEL_55;
            }
            v46 = sub_180114470(200LL, &unk_180704D38);
            v19 = v46;
            if ( !v46 )
              goto LABEL_55;
            *(_DWORD *)(v46 + 16) = 1;
            *(_QWORD *)(v46 + 24) = 0LL;
            *(_QWORD *)(v46 + 48) = 0LL;
            *(_QWORD *)(v46 + 56) = 0xFFFFFFFF80000000uLL;
            *(_DWORD *)(v46 + 192) = 0;
            *(_QWORD *)v46 = off_1805D7150;
            *(_QWORD *)(v46 + 8) = off_1805D6F38;
            *(_QWORD *)(v46 + 32) = off_1805D7120;
          }
          else
          {
            v44 = sub_180114470(200LL, &unk_180704D38);
            v19 = v44;
            if ( !v44 )
              goto LABEL_55;
            *(_DWORD *)(v44 + 16) = 1;
            *(_QWORD *)(v44 + 24) = 0LL;
            *(_QWORD *)(v44 + 48) = 0LL;
            *(_QWORD *)(v44 + 56) = 0xFFFFFFFF80000000uLL;
            *(_DWORD *)(v44 + 192) = 0;
            *(_QWORD *)v44 = off_1805D7360;
            *(_QWORD *)(v44 + 8) = off_1805D6F38;
            *(_QWORD *)(v44 + 32) = off_1805D7330;
          }
          *(_QWORD *)(v19 + 40) = off_1805D6C38;
          goto LABEL_23;
        }
        v42 = sub_180114470(760LL, &unk_180704D38);
        v9 = (_QWORD *)v42;
        if ( v42 )
        {
          sub_180054770(v42, 0LL);
          *v9 = off_1805D7230;
          v9[1] = off_1805D71E8;
          v9[4] = off_1805D71B8;
          goto LABEL_83;
        }
      }
      else
      {
        v40 = sub_180114470(760LL, &unk_180704D38);
        v9 = (_QWORD *)v40;
        if ( v40 )
        {
          sub_180054770(v40, 0LL);
          *v9 = off_1805D72C8;
          v9[1] = off_1805D71E8;
          v9[4] = off_1805D7298;
LABEL_83:
          v9[5] = off_1805D6C38;
          goto LABEL_13;
        }
      }
LABEL_58:
      v9 = 0LL;
LABEL_13:
      v11 = (__int64)(v9 + 1);
      v12 = v9 != 0LL;
      goto LABEL_14;
    }
    v27 = (_QWORD *)sub_180114470(200LL, &unk_180704D38);
    v28 = v27;
    if ( !v27 )
      goto LABEL_54;
    memset(v27, 0, 0xC8uLL);
    *v28 = off_1805B4EB0;
    v28[1] = off_1805B4E68;
    v28[4] = off_1805B4E38;
    v29 = off_1805B0958;
  }
  else
  {
    v31 = (_QWORD *)sub_180114470(200LL, &unk_180704D38);
    v28 = v31;
    if ( !v31 )
      goto LABEL_54;
    memset(v31, 0, 0xC8uLL);
    *v28 = off_1805D6F80;
    v28[1] = off_1805D6F38;
    v28[4] = off_1805D6F08;
    v29 = off_1805D6C38;
  }
LABEL_48:
  v28[7] = 0xFFFFFFFF80000000uLL;
  *((_DWORD *)v28 + 4) = 1;
  v28[5] = v29;
LABEL_49:
  v11 = (__int64)(v28 + 1);
  v12 = v28 != 0LL;
LABEL_14:
  v13 = -2147221231;
  v14 = v11 & -(__int64)v12;
  if ( v14 )
  {
    v13 = (**(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v14)(v14, a2, a3);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  return v13;
}
