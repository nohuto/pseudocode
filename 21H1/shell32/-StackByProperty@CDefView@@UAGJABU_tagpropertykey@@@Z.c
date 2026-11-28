/*
 * XREFs of ?StackByProperty@CDefView@@UAGJABU_tagpropertykey@@@Z @ 0x69A45D20
 * Callers:
 *     ?_ApplyArrangeBy@CDefView@@AAEXPAUISortColumnArray@@ABU_tagpropertykey@@H1@Z @ 0x69A493C7 (-_ApplyArrangeBy@CDefView@@AAEXPAUISortColumnArray@@ABU_tagpropertykey@@H1@Z.c)
 * Callees:
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?_IsViewStacked@CDefView@@AAEHXZ @ 0x69946FD6 (-_IsViewStacked@CDefView@@AAEHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YG?AW4FOLDERFLAGS@@PAUIViewSettings@@@Z @ 0x69951F57 (-IViewSettings_GetFolderFlags@@YG-AW4FOLDERFLAGS@@PAUIViewSettings@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_BrowseToIDList@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x69A49892 (-_BrowseToIDList@CDefView@@AAEJPBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateStackedIDList@CDefView@@AAEJABU_tagpropertykey@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69A4A20E (-_CreateStackedIDList@CDefView@@AAEJABU_tagpropertykey@@PAPAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetSQMIDForPKEY@@YGIABU_tagpropertykey@@@Z @ 0x69C0D832 (-GetSQMIDForPKEY@@YGIABU_tagpropertykey@@@Z.c)
 *     ?GetSQMIDForTopViewFromSite@@YGIPAUIUnknown@@@Z @ 0x69C0D875 (-GetSQMIDForTopViewFromSite@@YGIPAUIUnknown@@@Z.c)
 *     _IsStackableProperty@4 @ 0x69CB89FB (_IsStackableProperty@4.c)
 *     ?GetSQMIDForBrowserHost@SQM@@YGIPAUIUnknown@@@Z @ 0x69CB8B3B (-GetSQMIDForBrowserHost@SQM@@YGIPAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeContainer@SQM@@YGIPAUIUnknown@@@Z @ 0x69CB8BAE (-GetSQMIDForFolderTypeContainer@SQM@@YGIPAUIUnknown@@@Z.c)
 *     ?GetSQMIDForFolderTypeKind@SQM@@YGIABU_GUID@@@Z @ 0x69CB8C1E (-GetSQMIDForFolderTypeKind@SQM@@YGIABU_GUID@@@Z.c)
 */

int __stdcall CDefView::StackByProperty(CDefView *this, struct _tagpropertykey *a2)
{
  const struct _tagpropertykey *v2; // ebx
  int StackedIDList; // esi
  bool v4; // zf
  unsigned int SQMIDForBrowserHost; // ebx
  unsigned int SQMIDForTopViewFromSite; // edi
  unsigned int SQMIDForPKEY; // esi
  SQM *v9; // [esp-Ch] [ebp-64h]
  SQM *v10; // [esp-Ch] [ebp-64h]
  SQM *v11; // [esp-Ch] [ebp-64h]
  struct IUnknown *v12; // [esp-Ch] [ebp-64h]
  const struct _tagpropertykey *v13; // [esp-Ch] [ebp-64h]
  const struct _tagpropertykey *v14; // [esp-Ch] [ebp-64h]
  const struct _GUID *v15; // [esp-8h] [ebp-60h]
  struct IUnknown *v16; // [esp-8h] [ebp-60h]
  struct IUnknown *v17; // [esp-8h] [ebp-60h]
  const struct _tagpropertykey *v18; // [esp+0h] [ebp-58h]
  unsigned int SQMIDForFolderTypeKind; // [esp+8h] [ebp-50h]
  unsigned int StackCookie; // [esp+Ch] [ebp-4Ch]
  CDefView *StackCookie_4; // [esp+10h] [ebp-48h]
  LPVOID pv; // [esp+14h] [ebp-44h] BYREF
  int v23; // [esp+18h] [ebp-40h] BYREF
  char *v24; // [esp+1Ch] [ebp-3Ch]
  int v25; // [esp+20h] [ebp-38h]
  unsigned int v26; // [esp+24h] [ebp-34h]
  int v27; // [esp+28h] [ebp-30h]
  unsigned int v28; // [esp+2Ch] [ebp-2Ch]
  int v29; // [esp+30h] [ebp-28h]
  unsigned int v30; // [esp+34h] [ebp-24h]
  int v31; // [esp+38h] [ebp-20h]
  unsigned int v32; // [esp+3Ch] [ebp-1Ch]
  int v33; // [esp+40h] [ebp-18h]
  unsigned int v34; // [esp+44h] [ebp-14h]

  v2 = a2;
  StackedIDList = -2147467259;
  v4 = *((_DWORD *)this + 73) == 0;
  v24 = (char *)this - 20;
  if ( !v4
    || (IViewSettings_GetFolderFlags(*((void **)this + 206)) & 0x40000000) != 0
    && (*((_DWORD *)this + 108) & 0x10000000) == 0 )
  {
    v25 = operator==(&PKEY_Null, a2);
    if ( v25 || IsStackableProperty(a2) )
    {
      StackCookie_4 = (CDefView *)((char *)this + 544);
      if ( (!CDefView::_IsViewStacked((CDefView *)((char *)this - 20)) || operator==((char *)this + 544, a2))
        && (CDefView::_IsViewStacked((CDefView *)((char *)this - 20)) || v25) )
      {
        return 0;
      }
      else
      {
        if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Stack_Change) )
        {
          SQMIDForFolderTypeKind = SQM::GetSQMIDForFolderTypeKind(v9, v15);
          StackCookie = SQM::GetSQMIDForFolderTypeContainer(v10, v16);
          SQMIDForBrowserHost = SQM::GetSQMIDForBrowserHost(v11, v17);
          SQMIDForTopViewFromSite = GetSQMIDForTopViewFromSite(v12);
          SQMIDForPKEY = GetSQMIDForPKEY(v13);
          v34 = GetSQMIDForPKEY(v14);
          v24 = (char *)SQMIDForFolderTypeKind;
          v23 = 1;
          v26 = StackCookie;
          v25 = 1;
          v28 = SQMIDForBrowserHost;
          v27 = 1;
          v30 = SQMIDForTopViewFromSite;
          v29 = 1;
          v32 = SQMIDForPKEY;
          v31 = 1;
          v33 = 1;
          WinSqmAddToStream(0, 5204, 6, &v23);
          v2 = v18;
        }
        StackedIDList = CDefView::_CreateStackedIDList(StackCookie_4, v2, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
        if ( StackedIDList >= 0 )
        {
          StackedIDList = CDefView::_BrowseToIDList(StackCookie_4, (const struct _ITEMIDLIST_ABSOLUTE *)pv, 8u);
          CoTaskMemFree(pv);
        }
      }
    }
  }
  return StackedIDList;
}
