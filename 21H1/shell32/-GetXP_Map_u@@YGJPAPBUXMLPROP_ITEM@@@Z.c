/*
 * XREFs of ?GetXP_Map_u@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D3E0
 * Callers:
 *     ?GetXP_Map_i@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D0CE (-GetXP_Map_i@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 *     ?_GetXPMap@CDiscretionaryShareUser@@MAEJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4F9B0 (-_GetXPMap@CDiscretionaryShareUser@@MAEJPAPBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??0XMLPROP_ITEM@@QAE@PBG0G_NW4LocalizationEnum@@@Z @ 0x69C4BD19 (--0XMLPROP_ITEM@@QAE@PBG0G_NW4LocalizationEnum@@@Z.c)
 *     ??1XMLPROP_ITEM@@QAE@XZ @ 0x69C4BF4F (--1XMLPROP_ITEM@@QAE@XZ.c)
 *     ?FinalizeMap@@YGJPAUXMLPROP_ITEM@@PAPAU1@@Z @ 0x69C4C87F (-FinalizeMap@@YGJPAUXMLPROP_ITEM@@PAPAU1@@Z.c)
 */

int __thiscall GetXP_Map_u(struct XMLPROP_ITEM **this)
{
  struct XMLPROP_ITEM **v1; // edi
  struct XMLPROP_ITEM *v2; // eax
  struct XMLPROP_ITEM *v3; // ebx
  int v4; // esi
  XMLPROP_ITEM *v5; // eax
  XMLPROP_ITEM *v6; // esi
  _DWORD *v7; // eax
  _DWORD *v8; // eax
  _DWORD v11[12]; // [esp+18h] [ebp-30h] BYREF

  v1 = this;
  v2 = p_xpMap_u;
  v3 = 0;
  v4 = 0;
  if ( p_xpMap_u )
    goto LABEL_15;
  v5 = (XMLPROP_ITEM *)operator new(0x20u);
  v6 = v5;
  if ( v5 )
  {
    *(_DWORD *)v5 = 0;
    *((_DWORD *)v5 + 1) = 6;
    *((_DWORD *)v5 + 2) = L"u";
    *((_DWORD *)v5 + 3) = CPublishBase::s_GetPropertyStore;
    *((_DWORD *)v5 + 4) = 0;
    *((_DWORD *)v5 + 5) = 1;
    *((_DWORD *)v5 + 6) = 0;
    *((_BYTE *)v5 + 28) = 1;
  }
  else
  {
    v6 = 0;
  }
  if ( !v6 )
  {
    v4 = -2147024882;
    goto LABEL_16;
  }
  memset(v11, 0, 0x20u);
  v11[11] = 0;
  v7 = operator new(0x20u);
  if ( v7 )
    v8 = XMLPROP_ITEM::XMLPROP_ITEM(v7, (int)L"s", 0, (int)&std::nothrow, 0, (int)&std::nothrow);
  else
    v8 = 0;
  if ( v8 )
  {
    *((_DWORD *)v6 + 4) = v8;
    v11[0] = 0;
    v4 = FinalizeMap(v6, (CXmlPropMapCleaner *)&p_xpMap_u);
  }
  else
  {
    v4 = -2147024882;
  }
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v11);
  v1 = this;
  if ( v4 >= 0 )
  {
    v2 = p_xpMap_u;
LABEL_15:
    v3 = v2;
  }
LABEL_16:
  *v1 = v3;
  return v4;
}
