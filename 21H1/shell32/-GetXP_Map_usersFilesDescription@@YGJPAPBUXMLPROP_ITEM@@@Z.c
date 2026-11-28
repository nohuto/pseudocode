/*
 * XREFs of ?GetXP_Map_usersFilesDescription@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D4C5
 * Callers:
 *     ?GetXP_Map_pi@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D2E6 (-GetXP_Map_pi@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 *     ?_GetXPMap@CPublishedUsersFilesDescription@@MAEJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4FA10 (-_GetXPMap@CPublishedUsersFilesDescription@@MAEJPAPBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0XMLPROP_ITEM@@QAE@PBG0G_NW4LocalizationEnum@@@Z @ 0x69C4BD19 (--0XMLPROP_ITEM@@QAE@PBG0G_NW4LocalizationEnum@@@Z.c)
 *     ??1XMLPROP_ITEM@@QAE@XZ @ 0x69C4BF4F (--1XMLPROP_ITEM@@QAE@XZ.c)
 *     ?FinalizeMap@@YGJPAUXMLPROP_ITEM@@PAPAU1@@Z @ 0x69C4C87F (-FinalizeMap@@YGJPAUXMLPROP_ITEM@@PAPAU1@@Z.c)
 *     ?GetXP_Map_i@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D0CE (-GetXP_Map_i@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 */

int __thiscall GetXP_Map_usersFilesDescription(struct XMLPROP_ITEM **this)
{
  struct XMLPROP_ITEM **v1; // edi
  struct XMLPROP_ITEM *v2; // eax
  struct XMLPROP_ITEM *v3; // ebx
  int XP_Map_i; // esi
  XMLPROP_ITEM *v5; // eax
  _DWORD *v6; // eax
  struct XMLPROP_ITEM *v7; // eax
  _DWORD *v8; // esi
  struct XMLPROP_ITEM *v9; // eax
  struct XMLPROP_ITEM *v10; // eax
  _DWORD *v11; // eax
  _DWORD *v12; // edi
  _DWORD *v13; // eax
  _DWORD *v14; // eax
  _DWORD *v15; // edi
  _DWORD *v16; // eax
  _DWORD *v17; // eax
  struct XMLPROP_ITEM *v18; // ecx
  _DWORD *v19; // edi
  _DWORD *v20; // eax
  _DWORD *v21; // eax
  struct XMLPROP_ITEM *v22; // ecx
  int v23; // eax
  XMLPROP_ITEM *v26; // [esp+14h] [ebp-60h]
  _DWORD *v27; // [esp+1Ch] [ebp-58h]
  _DWORD *v28; // [esp+1Ch] [ebp-58h]
  _DWORD *v29; // [esp+1Ch] [ebp-58h]
  struct XMLPROP_ITEM *v30; // [esp+20h] [ebp-54h] BYREF
  _DWORD v31[8]; // [esp+24h] [ebp-50h] BYREF
  _DWORD v32[11]; // [esp+44h] [ebp-30h] BYREF
  int v33; // [esp+70h] [ebp-4h]

  v1 = this;
  v2 = p_xpMap_usersFilesDescription;
  v3 = 0;
  XP_Map_i = 0;
  if ( p_xpMap_usersFilesDescription )
    goto LABEL_61;
  v5 = (XMLPROP_ITEM *)operator new(0x20u);
  v26 = v5;
  if ( v5 )
  {
    *(_DWORD *)v5 = 0;
    *((_DWORD *)v5 + 1) = 6;
    *((_DWORD *)v5 + 2) = L"usersFilesDescription";
    *((_DWORD *)v5 + 3) = CPublishBase::s_GetPropertyStore;
    *((_DWORD *)v5 + 4) = 0;
    *((_DWORD *)v5 + 5) = 1;
    *((_DWORD *)v5 + 6) = 0;
    *((_BYTE *)v5 + 28) = 1;
  }
  else
  {
    v5 = 0;
    v26 = 0;
  }
  if ( v5 )
  {
    memset(v31, 0, sizeof(v31));
    v33 = 0;
    v6 = operator new(0x20u);
    v27 = v6;
    if ( v6 )
    {
      *v6 = 0;
      v6[1] = 6;
      v6[2] = L"o";
      v6[3] = 0;
      v6[4] = 0;
      v6[5] = 1;
      v6[6] = 0;
      *((_BYTE *)v6 + 28) = 1;
    }
    else
    {
      v6 = 0;
      v27 = 0;
    }
    if ( !v6 )
      goto LABEL_48;
    v31[0] = v6;
    memset(v32, 0, 0x20u);
    v7 = (struct XMLPROP_ITEM *)operator new(0x20u);
    v30 = v7;
    if ( v7 )
      v8 = XMLPROP_ITEM::XMLPROP_ITEM(v7, (int)L"un", 0, (int)&std::nothrow, 1u, (int)&std::nothrow);
    else
      v8 = 0;
    if ( v8
      && ((v32[0] = v8, v9 = (struct XMLPROP_ITEM *)operator new(0x20u), (v30 = v9) == 0)
        ? (v10 = 0, v30 = 0)
        : (v10 = (struct XMLPROP_ITEM *)XMLPROP_ITEM::XMLPROP_ITEM(
                                          v9,
                                          (int)L"a",
                                          0,
                                          (int)&std::nothrow,
                                          1u,
                                          (int)&std::nothrow),
           v30 = v10),
          v10) )
    {
      *v8 = v10;
      v11 = operator new(0x20u);
      if ( v11 )
        v12 = XMLPROP_ITEM::XMLPROP_ITEM(v11, (int)L"s", 0, (int)&std::nothrow, 1u, (int)&std::nothrow);
      else
        v12 = 0;
      if ( v12
        && ((*(_DWORD *)v30 = v12, (v13 = operator new(0x20u)) == 0)
          ? (v14 = 0)
          : (v14 = XMLPROP_ITEM::XMLPROP_ITEM(v13, (int)L"cs", 0, (int)&std::nothrow, 1u, (int)&std::nothrow)),
            v14) )
      {
        XP_Map_i = 0;
        *v12 = v14;
      }
      else
      {
        XP_Map_i = -2147024882;
      }
    }
    else
    {
      XP_Map_i = -2147024882;
    }
    v15 = v27;
    v27[4] = v32[0];
    v32[0] = 0;
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v32);
    if ( XP_Map_i < 0 )
      goto LABEL_59;
    v16 = operator new(0x20u);
    v28 = v16;
    if ( v16 )
    {
      *v16 = 0;
      v16[1] = 6;
      v16[2] = L"il";
      v16[3] = 0;
      v16[4] = 0;
      v16[5] = 1;
      v16[6] = 0;
      *((_BYTE *)v16 + 28) = 1;
    }
    else
    {
      v16 = 0;
      v28 = 0;
    }
    if ( !v16 )
      goto LABEL_48;
    *v15 = v16;
    memset(v32, 0, 0x20u);
    LOBYTE(v33) = 1;
    XP_Map_i = GetXP_Map_i(&v30);
    if ( XP_Map_i >= 0 )
    {
      v17 = operator new(0x20u);
      if ( v17 )
      {
        v18 = v30;
        *v17 = 0;
        v17[1] = 7;
        v17[2] = v18;
        v17[3] = CPublishedUsersFilesDescription::s_CreateItem;
        v17[4] = 0;
      }
      else
      {
        v17 = 0;
      }
      if ( v17 )
      {
        XP_Map_i = 0;
        goto LABEL_43;
      }
      XP_Map_i = -2147024882;
    }
    v17 = (_DWORD *)v32[0];
LABEL_43:
    v19 = v28;
    LOBYTE(v33) = 0;
    v28[4] = v17;
    v32[0] = 0;
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v32);
    if ( XP_Map_i < 0 )
    {
LABEL_59:
      XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v31);
      v1 = this;
      if ( XP_Map_i < 0 )
        goto LABEL_62;
      v2 = p_xpMap_usersFilesDescription;
LABEL_61:
      v3 = v2;
      goto LABEL_62;
    }
    v20 = operator new(0x20u);
    v29 = v20;
    if ( v20 )
    {
      *v20 = 0;
      v20[1] = 6;
      v20[2] = L"dil";
      v20[3] = 0;
      v20[4] = 0;
      v20[5] = 1;
      v20[6] = 0;
      *((_BYTE *)v20 + 28) = 1;
    }
    else
    {
      v20 = 0;
      v29 = 0;
    }
    if ( !v20 )
    {
LABEL_48:
      XP_Map_i = -2147024882;
      goto LABEL_59;
    }
    *v19 = v20;
    memset(v32, 0, 0x20u);
    LOBYTE(v33) = 2;
    XP_Map_i = GetXP_Map_i(&v30);
    if ( XP_Map_i >= 0 )
    {
      v21 = operator new(0x20u);
      if ( v21 )
      {
        v22 = v30;
        *v21 = 0;
        v21[1] = 7;
        v21[2] = v22;
        v21[3] = CPublishedUsersFilesDescription::s_CreateDiscretionaryShareItem;
        v21[4] = 0;
      }
      else
      {
        v21 = 0;
      }
      if ( v21 )
      {
        XP_Map_i = 0;
        goto LABEL_57;
      }
      XP_Map_i = -2147024882;
    }
    v21 = (_DWORD *)v32[0];
LABEL_57:
    LOBYTE(v33) = 0;
    v29[4] = v21;
    v32[0] = 0;
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v32);
    if ( XP_Map_i >= 0 )
    {
      v23 = v31[0];
      v31[0] = 0;
      *((_DWORD *)v26 + 4) = v23;
      XP_Map_i = FinalizeMap(v26, (CXmlPropMapCleaner *)&p_xpMap_usersFilesDescription);
    }
    goto LABEL_59;
  }
  XP_Map_i = -2147024882;
LABEL_62:
  *v1 = v3;
  return XP_Map_i;
}
