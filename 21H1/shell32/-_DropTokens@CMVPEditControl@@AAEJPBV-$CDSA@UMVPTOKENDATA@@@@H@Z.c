/*
 * XREFs of ?_DropTokens@CMVPEditControl@@AAEJPBV?$CDSA@UMVPTOKENDATA@@@@H@Z @ 0x69B3AEC2
 * Callers:
 *     ?QueryAcceptData@CMVPRichEditOleCallback@@UAGJPAUIDataObject@@PAGKHPAX@Z @ 0x69B3A490 (-QueryAcceptData@CMVPRichEditOleCallback@@UAGJPAUIDataObject@@PAGKHPAX@Z.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AAEXXZ @ 0x69B3B566 (-_ExpandSelectedTokens@CMVPEditControl@@AAEXXZ.c)
 * Callees:
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CursorInFreeText@CMVPEditControl@@AAEHJ@Z @ 0x69B3ADD0 (-_CursorInFreeText@CMVPEditControl@@AAEHJ@Z.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z @ 0x69B3B91A (-_GetCharacterSelRange@CMVPEditControl@@AAEXPAU_charrange@@@Z.c)
 *     ?_InsertToken@CMVPEditControl@@AAEJPBUMVPTOKENDATA@@@Z @ 0x69B3C1C4 (-_InsertToken@CMVPEditControl@@AAEJPBUMVPTOKENDATA@@@Z.c)
 *     ?_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z @ 0x69B3DE7D (-_ReplaceSel@CMVPEditControl@@AAEXPBGH@Z.c)
 *     ?_UpdateCurrentText@CMVPEditControl@@AAEJXZ @ 0x69B3E7EE (-_UpdateCurrentText@CMVPEditControl@@AAEJXZ.c)
 */

int __thiscall CMVPEditControl::_DropTokens(CMVPEditControl *this, struct _DSA **a2, int a3)
{
  int inserted; // edi
  int v5; // ecx
  struct _DSA **v6; // edx
  unsigned int v7; // eax
  unsigned int v8; // ebx
  const struct MVPTOKENDATA *ItemPtr; // eax
  const unsigned __int16 **v10; // eax
  struct _DSA *v12; // [esp-8h] [ebp-30h]
  char v13; // [esp+Fh] [ebp-19h]
  unsigned int v14; // [esp+10h] [ebp-18h]
  int v15; // [esp+14h] [ebp-14h]
  struct _charrange v16; // [esp+1Ch] [ebp-Ch] BYREF

  v13 = *((_BYTE *)this + 468);
  *((_BYTE *)this + 468) = v13 | 2;
  CMVPEditControl::_GetCharacterSelRange(this, &v16);
  inserted = 0;
  if ( !a3 || CMVPEditControl::_CursorInFreeText(this, v16.cpMin) || CMVPEditControl::_CursorInFreeText(this, v16.cpMax) )
  {
    v5 = 0;
    v15 = 0;
  }
  else
  {
    v5 = 1;
    v15 = 1;
  }
  v6 = a2;
  if ( *a2 )
  {
    v7 = *(_DWORD *)*a2;
    v14 = v7;
  }
  else
  {
    v7 = 0;
    v14 = 0;
  }
  v8 = 0;
  do
  {
    if ( v8 >= v7 )
      break;
    v12 = *v6;
    if ( v5 )
    {
      ItemPtr = (const struct MVPTOKENDATA *)g_pfn_DSA_GetItemPtr(v12, v8);
      inserted = CMVPEditControl::_InsertToken(this, ItemPtr);
    }
    else
    {
      v10 = (const unsigned __int16 **)g_pfn_DSA_GetItemPtr(v12, v8);
      CMVPEditControl::_ReplaceSel(this, v10[1], 1);
      CMVPEditControl::_UpdateCurrentText(this);
    }
    v7 = v14;
    ++v8;
    v5 = v15;
    v6 = a2;
  }
  while ( inserted >= 0 );
  *((_BYTE *)this + 468) ^= (v13 ^ *((_BYTE *)this + 468)) & 2;
  return inserted;
}
