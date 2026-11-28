/*
 * XREFs of ?_GetKid@CIDLNode@@IAEPAU?$CLinkedNode@VCIDLNode@@@@PBU_ITEMIDLIST_RELATIVE@@@Z @ 0x69942990
 * Callers:
 *     ?GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z @ 0x699426F0 (-GetNode@CIDLNode@@IAEJHPBU_ITEMIDLIST_RELATIVE@@PAPAV1@PAW4IDLDATAF@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?ILCompareHiddenString@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943080 (-ILCompareHiddenString@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHidden@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943780 (-ILCompareHidden@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __alloca_probe_16 @ 0x699A8390 (__alloca_probe_16.c)
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

_DWORD *__thiscall CIDLNode::_GetKid(_DWORD *this, unsigned __int16 *Src)
{
  unsigned int v3; // eax
  void *v4; // esp
  unsigned __int16 *v5; // ebx
  _DWORD *v6; // ecx
  _DWORD *v7; // esi
  unsigned __int16 *v8; // edx
  BOOL v9; // ecx
  unsigned int v10; // esi
  bool v11; // zf
  int (__stdcall *v12)(unsigned __int16 *, unsigned __int16 *, _DWORD); // edi
  int v13; // eax
  unsigned __int16 *v14; // ecx
  int v15; // ebx
  unsigned int v16; // esi
  int v17; // eax
  unsigned __int16 *v18; // ecx
  int v19; // edi
  int v20; // edx
  int v21; // eax
  unsigned __int16 *v22; // edi
  unsigned __int16 *v23; // ecx
  char *v24; // edx
  unsigned int v25; // esi
  bool v26; // cf
  unsigned __int8 v27; // al
  unsigned __int8 v28; // al
  unsigned __int8 v29; // al
  int v30; // eax
  unsigned __int16 *v32; // edx
  unsigned __int16 *v33; // ecx
  unsigned __int16 v34; // dx
  unsigned __int16 *v35; // ebx
  unsigned int v36; // ecx
  unsigned int v37; // edi
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned __int16 *v40; // ecx
  char *v41; // eax
  unsigned __int16 *v42; // ecx
  unsigned __int16 *v43; // ecx
  unsigned __int16 v44; // bx
  unsigned __int16 *v45; // edi
  unsigned int v46; // ebx
  char *v47; // eax
  unsigned int v48; // eax
  unsigned __int16 *v49; // edi
  char *v50; // eax
  _DWORD *v51; // ecx
  const PROPERTYKEY *v52; // edx
  unsigned int v53; // edi
  int v54; // eax
  unsigned __int16 *v55; // edx
  unsigned __int16 *v56; // ecx
  unsigned __int16 v57; // dx
  unsigned __int16 *v58; // ebx
  unsigned int v59; // ecx
  unsigned int v60; // edi
  unsigned int v61; // eax
  unsigned int v62; // eax
  unsigned __int16 *v63; // ecx
  char *v64; // eax
  unsigned __int16 *v65; // ecx
  unsigned __int16 *v66; // ecx
  unsigned __int16 v67; // bx
  unsigned __int16 *v68; // edi
  unsigned __int16 *v69; // ebx
  unsigned int v70; // eax
  unsigned int v71; // eax
  unsigned __int16 *v72; // edi
  char *v73; // eax
  unsigned int v74; // edx
  bool v75; // cf
  unsigned __int8 v76; // al
  unsigned __int8 v77; // al
  unsigned __int8 v78; // al
  size_t v79[2]; // [esp-4h] [ebp-80h] BYREF
  _DWORD *v80; // [esp+10h] [ebp-6Ch]
  _DWORD *v81; // [esp+14h] [ebp-68h]
  _DWORD *v82; // [esp+18h] [ebp-64h]
  unsigned int v83; // [esp+1Ch] [ebp-60h]
  unsigned __int16 *v84; // [esp+20h] [ebp-5Ch]
  unsigned __int16 *v85; // [esp+24h] [ebp-58h]
  unsigned int v86; // [esp+28h] [ebp-54h]
  void *v87; // [esp+2Ch] [ebp-50h]
  char *v88; // [esp+30h] [ebp-4Ch]
  void *v89; // [esp+34h] [ebp-48h] BYREF
  _DWORD v90[4]; // [esp+38h] [ebp-44h] BYREF
  _DWORD v92[5]; // [esp+4Ch] [ebp-30h] BYREF
  CPPEH_RECORD ms_exc; // [esp+64h] [ebp-18h]

  v80 = this;
  v81 = this;
  v87 = Src;
  v3 = *Src;
  if ( v3 >= 2 )
  {
    v4 = alloca(v3 + 2);
    ms_exc.old_esp = (DWORD)v79 + 4;
    v5 = (unsigned __int16 *)v79 + 2;
    v88 = (char *)v79 + 4;
    ms_exc.registration.TryLevel = -2;
    if ( v79 != (size_t *)-4 )
    {
      LODWORD(v79[0]) = *Src;
      memcpy((char *)v79 + 4, Src, v79[0]);
      v6 = 0;
      *(_WORD *)((char *)v79 + WORD2(v79[0]) + 4) = 0;
      v7 = this + 4;
      v81 = this + 4;
      v82 = 0;
      while ( 1 )
      {
        if ( v6 )
        {
          v6 = (_DWORD *)*v6;
        }
        else
        {
          if ( !v7 )
            goto LABEL_8;
          v6 = (_DWORD *)*v7;
        }
        v82 = v6;
LABEL_8:
        if ( !v6 )
          return 0;
        v8 = (unsigned __int16 *)v6[2];
        v85 = v8;
        v9 = 1;
        v10 = 0;
        v87 = 0;
        while ( 1 )
        {
          v11 = !v9;
          if ( !v9 )
            break;
          if ( (dword_6981ECF8[3 * v10] & 0xFFFFFFF6) != 0 )
          {
            v12 = (int (__stdcall *)(unsigned __int16 *, unsigned __int16 *, _DWORD))*(&funcs_699F0E4B + 3 * v10);
            if ( (char *)v12 == (char *)ILCompareHiddenString )
            {
              v13 = ILCompareHiddenString(v8, v5, dword_6981ECF0[3 * v10]);
            }
            else
            {
              if ( (char *)v12 == (char *)ILCompareHiddenStackData )
              {
                v32 = 0;
                v33 = v85;
                if ( v85 && *v85 )
                {
                  v34 = *v85;
                  do
                  {
                    v35 = v33;
                    v33 = (unsigned __int16 *)((char *)v33 + v34);
                    v34 = *v33;
                  }
                  while ( *v33 );
                  v32 = 0;
                  v36 = *v35;
                  v37 = (unsigned int)v35 + v36;
                  v84 = (unsigned __int16 *)((char *)v35 + v36);
                  v38 = *(unsigned __int16 *)((char *)v35 + v36 - 2);
                  v86 = v38;
                  if ( (_WORD)v38 )
                  {
                    if ( (unsigned int)(unsigned __int16)v38 + 8 < v36 )
                    {
                      v32 = (unsigned __int16 *)((char *)v35 + *(unsigned __int16 *)(v37 - 2));
                      v39 = *v32;
                      if ( v39 < 8 || v32[3] != 0xBEEF || (v37 = (unsigned int)v84, (unsigned __int16)v86 + v39 > v36) )
                        v32 = 0;
                    }
                  }
                  if ( v32 )
                  {
                    do
                    {
                      if ( *((_DWORD *)v32 + 1) == -1091633133 )
                        break;
                      v40 = 0;
                      if ( (unsigned int)(v32 + 4) <= v37 )
                      {
                        v41 = (char *)v32 + *v32;
                        if ( (unsigned int)v41 <= v37 )
                        {
                          v40 = (unsigned __int16 *)((char *)v32 + *v32);
                          if ( v41 == (char *)v37
                            || (unsigned int)(v40 + 4) > v37
                            || v40[3] != 0xBEEF
                            || (unsigned int)v40 + *v40 > v37
                            || v40 < v32 + 4 )
                          {
                            v40 = 0;
                          }
                        }
                      }
                      v32 = v40;
                    }
                    while ( v40 );
                    v10 = (unsigned int)v87;
                  }
                  v5 = (unsigned __int16 *)v88;
                }
                v42 = 0;
                if ( *v5 )
                {
                  v43 = v5;
                  v44 = *v5;
                  do
                  {
                    v45 = v43;
                    v43 = (unsigned __int16 *)((char *)v43 + v44);
                    v44 = *v43;
                  }
                  while ( *v43 );
                  v42 = 0;
                  v86 = *v45;
                  v46 = (unsigned int)v45 + v86;
                  v83 = (unsigned int)v45 + v86;
                  v47 = (char *)*(unsigned __int16 *)((char *)v45 + v86 - 2);
                  v84 = (unsigned __int16 *)v47;
                  if ( (_WORD)v47 )
                  {
                    if ( (unsigned int)(unsigned __int16)v47 + 8 < v86 )
                    {
                      v42 = (unsigned __int16 *)((char *)v45 + *(unsigned __int16 *)(v46 - 2));
                      v48 = *v42;
                      if ( v48 < 8 || v42[3] != 0xBEEF || (v46 = v83, (unsigned __int16)v84 + v48 > v86) )
                        v42 = 0;
                    }
                  }
                  if ( v42 )
                  {
                    do
                    {
                      if ( *((_DWORD *)v42 + 1) == -1091633133 )
                        break;
                      v49 = 0;
                      if ( (unsigned int)(v42 + 4) <= v46 )
                      {
                        v50 = (char *)v42 + *v42;
                        if ( (unsigned int)v50 <= v46 )
                        {
                          v49 = (unsigned __int16 *)((char *)v42 + *v42);
                          if ( v50 == (char *)v46
                            || (unsigned int)(v49 + 4) > v46
                            || v49[3] != 0xBEEF
                            || (unsigned int)v49 + *v49 > v46
                            || v49 < v42 + 4 )
                          {
                            v49 = 0;
                          }
                        }
                      }
                      v42 = v49;
                    }
                    while ( v49 );
                    v10 = (unsigned int)v87;
                  }
                  v5 = (unsigned __int16 *)v88;
                }
                v13 = 0;
                if ( v32 )
                {
                  if ( v42 )
                  {
                    v13 = ILCompareHidden(v85, v5, -1091633133);
                  }
                  else
                  {
                    v92[0] = *((_DWORD *)v32 + 3);
                    v92[1] = *((_DWORD *)v32 + 4);
                    v92[2] = *((_DWORD *)v32 + 5);
                    v92[3] = *((_DWORD *)v32 + 6);
                    v92[4] = *((_DWORD *)v32 + 7);
                    v13 = operator==(v92, &PKEY_Null) == 0;
                  }
                  goto LABEL_18;
                }
                if ( !v42 )
                  goto LABEL_18;
                v90[0] = *((_DWORD *)v42 + 3);
                v90[1] = *((_DWORD *)v42 + 4);
                v90[2] = *((_DWORD *)v42 + 5);
                v90[3] = *((_DWORD *)v42 + 6);
                if ( !*((_DWORD *)v42 + 7) )
                {
                  v51 = v90;
                  v52 = &PKEY_Null;
                  v53 = 12;
                  while ( 1 )
                  {
                    v54 = *v51;
                    if ( *v51 != v52->fmtid.Data1 )
                      break;
                    ++v51;
                    v52 = (const PROPERTYKEY *)((char *)v52 + 4);
                    v26 = v53 < 4;
                    v53 -= 4;
                    if ( v26 )
                      goto LABEL_86;
                  }
                  v75 = (unsigned __int8)v54 < LOBYTE(v52->fmtid.Data1);
                  if ( (_BYTE)v54 == LOBYTE(v52->fmtid.Data1) )
                  {
                    v76 = *((_BYTE *)v51 + 1);
                    v75 = v76 < BYTE1(v52->fmtid.Data1);
                    if ( v76 == BYTE1(v52->fmtid.Data1) )
                    {
                      v77 = *((_BYTE *)v51 + 2);
                      v75 = v77 < BYTE2(v52->fmtid.Data1);
                      if ( v77 == BYTE2(v52->fmtid.Data1) )
                      {
                        v78 = *((_BYTE *)v51 + 3);
                        v75 = v78 < HIBYTE(v52->fmtid.Data1);
                        if ( v78 == HIBYTE(v52->fmtid.Data1) )
                        {
LABEL_86:
                          v13 = 0;
                          goto LABEL_87;
                        }
                      }
                    }
                  }
                  v13 = v75 ? -1 : 1;
LABEL_87:
                  if ( !v13 )
                    goto LABEL_18;
                }
                goto LABEL_163;
              }
              if ( (char *)v12 != (char *)ILCompareHiddenLibraryEnum )
              {
                LODWORD(v79[0]) = dword_6981ECF0[3 * v10];
                if ( (char *)v12 == (char *)ILCompareHidden )
                  v13 = ILCompareHidden(v8, v5, v79[0]);
                else
                  v13 = v12(v8, v5, v79[0]);
                goto LABEL_18;
              }
              v55 = 0;
              v86 = 0;
              v56 = v85;
              if ( v85 && *v85 )
              {
                v57 = *v85;
                do
                {
                  v58 = v56;
                  v56 = (unsigned __int16 *)((char *)v56 + v57);
                  v57 = *v56;
                }
                while ( *v56 );
                v55 = 0;
                v86 = 0;
                v59 = *v58;
                v60 = (unsigned int)v58 + v59;
                v84 = (unsigned __int16 *)((char *)v58 + v59);
                v61 = *(unsigned __int16 *)((char *)v58 + v59 - 2);
                v83 = v61;
                if ( (_WORD)v61 )
                {
                  if ( (unsigned int)(unsigned __int16)v61 + 8 < v59 )
                  {
                    v55 = (unsigned __int16 *)((char *)v58 + *(unsigned __int16 *)(v60 - 2));
                    v86 = (unsigned int)v55;
                    v62 = *v55;
                    if ( v62 < 8 || v55[3] != 0xBEEF || (v60 = (unsigned int)v84, (unsigned __int16)v83 + v62 > v59) )
                    {
                      v55 = 0;
                      v86 = 0;
                    }
                  }
                }
                if ( v55 )
                {
                  do
                  {
                    if ( *((_DWORD *)v55 + 1) == -1091633142 )
                      break;
                    v63 = 0;
                    if ( (unsigned int)(v55 + 4) <= v60 )
                    {
                      v64 = (char *)v55 + *v55;
                      if ( (unsigned int)v64 <= v60 )
                      {
                        v63 = (unsigned __int16 *)((char *)v55 + *v55);
                        if ( v64 == (char *)v60
                          || (unsigned int)(v63 + 4) > v60
                          || v63[3] != 0xBEEF
                          || (unsigned int)v63 + *v63 > v60
                          || v63 < v55 + 4 )
                        {
                          v63 = 0;
                        }
                      }
                    }
                    v55 = v63;
                  }
                  while ( v63 );
                  v86 = (unsigned int)v55;
                  v10 = (unsigned int)v87;
                }
                v5 = (unsigned __int16 *)v88;
              }
              v65 = 0;
              if ( *v5 )
              {
                v66 = v5;
                v67 = *v5;
                do
                {
                  v68 = v66;
                  v66 = (unsigned __int16 *)((char *)v66 + v67);
                  v67 = *v66;
                }
                while ( *v66 );
                v65 = 0;
                v87 = (void *)*v68;
                v69 = (unsigned __int16 *)((char *)v87 + (_DWORD)v68);
                v84 = (unsigned __int16 *)((char *)v87 + (_DWORD)v68);
                v70 = *(unsigned __int16 *)((char *)v87 + (_DWORD)v68 - 2);
                v83 = v70;
                if ( (_WORD)v70 )
                {
                  if ( (unsigned int)(unsigned __int16)v70 + 8 < (unsigned int)v87 )
                  {
                    v65 = (unsigned __int16 *)((char *)v68 + *(v69 - 1));
                    v71 = *v65;
                    if ( v71 < 8 || v65[3] != 0xBEEF || (v69 = v84, (unsigned __int16)v83 + v71 > (unsigned int)v87) )
                      v65 = 0;
                  }
                }
                if ( v65 )
                {
                  do
                  {
                    if ( *((_DWORD *)v65 + 1) == -1091633142 )
                      break;
                    v72 = 0;
                    if ( v65 + 4 <= v69 )
                    {
                      v73 = (char *)v65 + *v65;
                      if ( v73 <= (char *)v69 )
                      {
                        v72 = (unsigned __int16 *)((char *)v65 + *v65);
                        if ( v73 == (char *)v69
                          || v72 + 4 > v69
                          || v72[3] != 0xBEEF
                          || (unsigned __int16 *)((char *)v72 + *v72) > v69
                          || v72 < v65 + 4 )
                        {
                          v72 = 0;
                        }
                      }
                    }
                    v65 = v72;
                  }
                  while ( v72 );
                  v55 = (unsigned __int16 *)v86;
                }
                v5 = (unsigned __int16 *)v88;
              }
              v13 = 0;
              if ( v55 )
              {
                if ( v65 )
                  v13 = ILCompareHidden(v85, v5, -1091633142);
                else
                  v13 = *((_DWORD *)v55 + 2) || *((_DWORD *)v55 + 3) != -1;
                goto LABEL_18;
              }
              if ( v65 )
              {
                if ( !*((_DWORD *)v65 + 2) && *((_DWORD *)v65 + 3) == -1 )
                {
                  v13 = 0;
                  goto LABEL_18;
                }
LABEL_163:
                v13 = -1;
              }
            }
LABEL_18:
            v8 = v85;
            v9 = v13 == 0;
          }
          v87 = (void *)++v10;
          if ( v10 >= 9 )
          {
            v11 = !v9;
            break;
          }
        }
        v6 = v82;
        v7 = v81;
        if ( !v11 )
        {
          v83 = 0x10000000;
          v87 = (void *)v80[2];
          if ( v8 == v5 )
          {
            LOWORD(v30) = 0;
LABEL_43:
            v6 = v82;
            v7 = v81;
            if ( !(_WORD)v30 )
              return v82;
          }
          else
          {
            v14 = v8;
            v15 = 0;
            v16 = 0;
            if ( v8 )
            {
              v16 = 2;
              do
              {
                v17 = *v14;
                if ( !(_WORD)v17 )
                  break;
                v16 += v17;
                ++v15;
                v14 = (unsigned __int16 *)((char *)v14 + v17);
              }
              while ( v14 );
            }
            v18 = (unsigned __int16 *)v88;
            v19 = 0;
            v20 = 2;
            do
            {
              v21 = *v18;
              if ( !(_WORD)v21 )
                break;
              v20 += v21;
              ++v19;
              v18 = (unsigned __int16 *)((char *)v18 + v21);
            }
            while ( v18 );
            v11 = v15 == v19;
            v22 = v85;
            v5 = (unsigned __int16 *)v88;
            if ( v11 && v16 == v20 )
            {
              v23 = v85;
              v24 = v88;
              v26 = v16 < 4;
              v25 = v16 - 4;
              if ( v26 )
              {
LABEL_33:
                if ( v25 != -4 )
                  goto LABEL_34;
                goto LABEL_41;
              }
              while ( *(_DWORD *)v23 == *(_DWORD *)v24 )
              {
                v23 += 2;
                v24 += 4;
                v26 = v25 < 4;
                v25 -= 4;
                if ( v26 )
                  goto LABEL_33;
              }
LABEL_34:
              v26 = *(_BYTE *)v23 < (unsigned __int8)*v24;
              if ( *(_BYTE *)v23 == *v24
                && (v25 == -3
                 || (v27 = *((_BYTE *)v23 + 1), v26 = v27 < (unsigned __int8)v24[1], v27 == v24[1])
                 && (v25 == -2
                  || (v28 = *((_BYTE *)v23 + 2), v26 = v28 < (unsigned __int8)v24[2], v28 == v24[2])
                  && (v25 == -1 || (v29 = *((_BYTE *)v23 + 3), v26 = v29 < (unsigned __int8)v24[3], v29 == v24[3])))) )
              {
LABEL_41:
                v30 = 0;
              }
              else
              {
                v30 = v26 ? -1 : 1;
              }
              if ( !v30 )
                goto LABEL_43;
            }
            if ( (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v87)(
                   **(_DWORD **)v87,
                   v87,
                   &_GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                   &v89) < 0 )
            {
              v74 = 0;
            }
            else
            {
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v89 + 8))(*(_DWORD *)(*(_DWORD *)v89 + 8), v89);
              v74 = v83;
            }
            v30 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned __int16 *, unsigned __int16 *))(*(_DWORD *)v87 + 28))(
                    *(_DWORD *)(*(_DWORD *)v87 + 28),
                    v87,
                    v74,
                    v22,
                    v5);
            v6 = v82;
            v7 = v81;
            if ( v30 >= 0 )
              goto LABEL_43;
          }
        }
      }
    }
  }
  return 0;
}
