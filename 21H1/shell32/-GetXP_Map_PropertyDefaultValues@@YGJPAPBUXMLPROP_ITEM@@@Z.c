/*
 * XREFs of ?GetXP_Map_PropertyDefaultValues@@YGJPAPBUXMLPROP_ITEM@@@Z @ 0x69C9D4B8
 * Callers:
 *     ?_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z @ 0x69C9DFD9 (-_ParseMSExtensionResultsProcessingElement@COpenSearchLocationCreator@@AAEJPAUIXmlReader@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??1XMLPROP_ITEM@@QAE@XZ @ 0x69C4BF4F (--1XMLPROP_ITEM@@QAE@XZ.c)
 *     ?FinalizeMap@@YGJPAUXMLPROP_ITEM@@PAPAU1@@Z @ 0x69C4C87F (-FinalizeMap@@YGJPAUXMLPROP_ITEM@@PAPAU1@@Z.c)
 */

int __thiscall GetXP_Map_PropertyDefaultValues(struct XMLPROP_ITEM **this)
{
  struct XMLPROP_ITEM **v1; // edi
  struct XMLPROP_ITEM *v2; // eax
  struct XMLPROP_ITEM *v3; // ebx
  int v4; // esi
  XMLPROP_ITEM *v5; // eax
  XMLPROP_ITEM *v6; // esi
  _DWORD *v7; // eax
  _DWORD v10[12]; // [esp+18h] [ebp-30h] BYREF

  v1 = this;
  v2 = p_xpMap_PropertyDefaultValues;
  v3 = 0;
  v4 = 0;
  if ( p_xpMap_PropertyDefaultValues )
    goto LABEL_15;
  v5 = (XMLPROP_ITEM *)operator new(0x20u);
  v6 = v5;
  if ( v5 )
  {
    *(_DWORD *)v5 = 0;
    *((_DWORD *)v5 + 1) = 6;
    *((_DWORD *)v5 + 2) = L"PropertyDefaultValues";
    *((_DWORD *)v5 + 3) = GetStorageFromFragment;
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
  memset(v10, 0, 0x20u);
  v10[11] = 0;
  v7 = operator new(0x20u);
  if ( v7 )
  {
    *v7 = 0;
    v7[1] = 5;
    v7[2] = L"property";
    v7[3] = 0;
  }
  else
  {
    v7 = 0;
  }
  if ( v7 )
  {
    *((_DWORD *)v6 + 4) = v7;
    v10[0] = 0;
    v4 = FinalizeMap(v6, (CXmlPropMapCleaner *)&p_xpMap_PropertyDefaultValues);
  }
  else
  {
    v4 = -2147024882;
  }
  XMLPROP_ITEM::~XMLPROP_ITEM((XMLPROP_ITEM *)v10);
  v1 = this;
  if ( v4 >= 0 )
  {
    v2 = p_xpMap_PropertyDefaultValues;
LABEL_15:
    v3 = v2;
  }
LABEL_16:
  *v1 = v3;
  return v4;
}
