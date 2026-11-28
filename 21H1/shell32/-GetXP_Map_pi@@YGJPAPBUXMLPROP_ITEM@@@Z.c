/*
 * XREFs of ?GetXP_Map_pi@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D2E6
 * Callers:
 *     ?_GetXPMap@CPublishedMessage@@MAEJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4F9F0 (-_GetXPMap@CPublishedMessage@@MAEJPAPBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1XMLPROP_ITEM@@QAE@XZ @ 0x69C4BF4F (--1XMLPROP_ITEM@@QAE@XZ.c)
 *     ?FinalizeMap@@YGJPAUXMLPROP_ITEM@@PAPAU1@@Z @ 0x69C4C87F (-FinalizeMap@@YGJPAUXMLPROP_ITEM@@PAPAU1@@Z.c)
 *     ?GetXP_Map_usersFilesDescription@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C4D4C5 (-GetXP_Map_usersFilesDescription@@YGJPAPBUXMLPROP_ITEM@@@Z.c)
 */

int __thiscall GetXP_Map_pi(struct XMLPROP_ITEM **this)
{
  struct XMLPROP_ITEM *v1; // eax
  struct XMLPROP_ITEM *v2; // ebx
  int XP_Map_usersFilesDescription; // edi
  XMLPROP_ITEM *v4; // eax
  XMLPROP_ITEM *v5; // esi
  _DWORD *v6; // eax
  const struct XMLPROP_ITEM **v8; // [esp+0h] [ebp-4Ch]
  XMLPROP_ITEM *v10; // [esp+18h] [ebp-34h]
  _DWORD v11[12]; // [esp+1Ch] [ebp-30h] BYREF

  v1 = p_xpMap_pi;
  v2 = 0;
  XP_Map_usersFilesDescription = 0;
  if ( p_xpMap_pi )
    goto LABEL_16;
  v4 = (XMLPROP_ITEM *)operator new(0x20u);
  v5 = v4;
  v10 = v4;
  if ( v4 )
  {
    *(_DWORD *)v4 = 0;
    *((_DWORD *)v4 + 1) = 6;
    *((_DWORD *)v4 + 2) = L"pi";
    *((_DWORD *)v4 + 3) = CPublishBase::s_GetPropertyStore;
    *((_DWORD *)v4 + 4) = 0;
    *((_DWORD *)v4 + 5) = 1;
    *((_DWORD *)v4 + 6) = 0;
    *((_BYTE *)v4 + 28) = 1;
  }
  else
  {
    v5 = 0;
  }
  if ( !v5 )
  {
    XP_Map_usersFilesDescription = -2147024882;
    goto LABEL_17;
  }
  memset(v11, 0, 0x20u);
  v11[11] = 0;
  XP_Map_usersFilesDescription = GetXP_Map_usersFilesDescription(v8);
  if ( XP_Map_usersFilesDescription >= 0 )
  {
    v6 = operator new(0x20u);
    if ( v6 )
    {
      *v6 = 0;
      v6[1] = 7;
      v6[2] = v10;
      v6[3] = CPublishedMessage::s_CreateUsersFilesDescription;
      v6[4] = 0;
    }
    else
    {
      v6 = 0;
    }
    if ( v6 )
    {
      *((_DWORD *)v5 + 4) = v6;
      v11[0] = 0;
      XP_Map_usersFilesDescription = FinalizeMap(v5, (CXmlPropMapCleaner *)&p_xpMap_pi);
    }
    else
    {
      XP_Map_usersFilesDescription = -2147024882;
    }
  }
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v11);
  if ( XP_Map_usersFilesDescription >= 0 )
  {
    v1 = p_xpMap_pi;
LABEL_16:
    v2 = v1;
  }
LABEL_17:
  *this = v2;
  return XP_Map_usersFilesDescription;
}
