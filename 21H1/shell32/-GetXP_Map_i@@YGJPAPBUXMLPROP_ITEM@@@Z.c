/*
 * XREFs of ?GetXP_Map_i@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D0CE
 * Callers:
 *     ?GetXP_Map_usersFilesDescription@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D4C5 (-GetXP_Map_usersFilesDescription@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 *     ?_GetXPMap@CPublishedItem@@MAEJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4F9D0 (-_GetXPMap@CPublishedItem@@MAEJPAPBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0XMLPROP_ITEM@@QAE@PBG0G_NW4LocalizationEnum@@@Z @ 0x69C4BD19 (--0XMLPROP_ITEM@@QAE@PBG0G_NW4LocalizationEnum@@@Z.c)
 *     ??1XMLPROP_ITEM@@QAE@XZ @ 0x69C4BF4F (--1XMLPROP_ITEM@@QAE@XZ.c)
 *     ?FinalizeMap@@YGJPAUXMLPROP_ITEM@@PAPAU1@@Z @ 0x69C4C87F (-FinalizeMap@@YGJPAUXMLPROP_ITEM@@PAPAU1@@Z.c)
 *     ?GetXP_Map_u@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D3E0 (-GetXP_Map_u@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 */

int __thiscall GetXP_Map_i(struct XMLPROP_ITEM **this)
{
  struct XMLPROP_ITEM **v1; // edi
  struct XMLPROP_ITEM *v2; // eax
  struct XMLPROP_ITEM *v3; // ebx
  int XP_Map_u; // esi
  XMLPROP_ITEM *v5; // eax
  _DWORD *v6; // eax
  _DWORD *v7; // esi
  _DWORD *v8; // eax
  _DWORD *v9; // edi
  _DWORD *v10; // eax
  _DWORD *v11; // esi
  _DWORD *v12; // eax
  _DWORD *v13; // eax
  int v14; // eax
  const struct XMLPROP_ITEM **v16; // [esp+0h] [ebp-74h]
  XMLPROP_ITEM *v18; // [esp+18h] [ebp-5Ch]
  _DWORD *v19; // [esp+1Ch] [ebp-58h]
  _DWORD *v20; // [esp+20h] [ebp-54h]
  _DWORD v21[8]; // [esp+24h] [ebp-50h] BYREF
  _DWORD v22[11]; // [esp+44h] [ebp-30h] BYREF
  int v23; // [esp+70h] [ebp-4h]

  v1 = this;
  v2 = p_xpMap_i;
  v3 = 0;
  XP_Map_u = 0;
  if ( p_xpMap_i )
    goto LABEL_36;
  v5 = (XMLPROP_ITEM *)operator new(0x20u);
  v18 = v5;
  if ( v5 )
  {
    *(_DWORD *)v5 = 0;
    *((_DWORD *)v5 + 1) = 6;
    *((_DWORD *)v5 + 2) = L"i";
    *((_DWORD *)v5 + 3) = CPublishBase::s_GetPropertyStore;
    *((_DWORD *)v5 + 4) = 0;
    *((_DWORD *)v5 + 5) = 1;
    *((_DWORD *)v5 + 6) = 0;
    *((_BYTE *)v5 + 28) = 1;
  }
  else
  {
    v5 = 0;
    v18 = 0;
  }
  if ( v5 )
  {
    memset(v21, 0, sizeof(v21));
    v23 = 0;
    v6 = operator new(0x20u);
    if ( v6 )
      v7 = XMLPROP_ITEM::XMLPROP_ITEM(v6, (int)L"p", 0, (int)&std::nothrow, 0, (int)&std::nothrow);
    else
      v7 = 0;
    if ( !v7 )
      goto LABEL_23;
    v21[0] = v7;
    v8 = operator new(0x20u);
    v9 = v8 ? XMLPROP_ITEM::XMLPROP_ITEM(v8, (int)L"dn", 0, (int)&std::nothrow, 0, (int)&std::nothrow) : 0;
    if ( !v9 )
      goto LABEL_23;
    *v7 = v9;
    v10 = operator new(0x20u);
    v20 = v10;
    v11 = v10
        ? XMLPROP_ITEM::XMLPROP_ITEM(v10, (int)L"sl", (int)L"serializedLink", (int)&std::nothrow, 0, (int)&std::nothrow)
        : 0;
    if ( !v11 )
      goto LABEL_23;
    *v9 = v11;
    v12 = operator new(0x20u);
    v19 = v12;
    if ( v12 )
    {
      *v12 = 0;
      v12[1] = 6;
      v12[2] = L"ul";
      v12[3] = 0;
      v12[4] = 0;
      v12[5] = 1;
      v12[6] = 0;
      *((_BYTE *)v12 + 28) = 1;
    }
    else
    {
      v12 = 0;
      v19 = 0;
    }
    if ( !v12 )
    {
LABEL_23:
      XP_Map_u = -2147024882;
LABEL_34:
      XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v21);
      v1 = this;
      if ( XP_Map_u < 0 )
        goto LABEL_37;
      v2 = p_xpMap_i;
LABEL_36:
      v3 = v2;
      goto LABEL_37;
    }
    *v11 = v12;
    memset(v22, 0, 0x20u);
    LOBYTE(v23) = 1;
    XP_Map_u = GetXP_Map_u(v16);
    if ( XP_Map_u >= 0 )
    {
      v13 = operator new(0x20u);
      if ( v13 )
      {
        *v13 = 0;
        v13[1] = 7;
        v13[2] = v20;
        v13[3] = CPublishedItem::s_CreateUser;
        v13[4] = 0;
      }
      else
      {
        v13 = 0;
      }
      if ( v13 )
      {
        XP_Map_u = 0;
        goto LABEL_32;
      }
      XP_Map_u = -2147024882;
    }
    v13 = (_DWORD *)v22[0];
LABEL_32:
    LOBYTE(v23) = 0;
    v19[4] = v13;
    v22[0] = 0;
    XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v22);
    if ( XP_Map_u >= 0 )
    {
      v14 = v21[0];
      v21[0] = 0;
      *((_DWORD *)v18 + 4) = v14;
      XP_Map_u = FinalizeMap(v18, (CXmlPropMapCleaner *)&p_xpMap_i);
    }
    goto LABEL_34;
  }
  XP_Map_u = -2147024882;
LABEL_37:
  *v1 = v3;
  return XP_Map_u;
}
