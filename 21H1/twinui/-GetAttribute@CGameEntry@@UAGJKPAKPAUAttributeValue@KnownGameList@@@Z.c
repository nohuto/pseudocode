/*
 * XREFs of ?GetAttribute@CGameEntry@@UAGJKPAKPAUAttributeValue@KnownGameList@@@Z @ 0x100E7210
 * Callers:
 *     ?GetGameEntryAttribs@IsGameManager@@AAEJPAUIGameEntry@KnownGameList@@PA_N11111PAGPAK@Z @ 0x100E5FDF (-GetGameEntryAttribs@IsGameManager@@AAEJPAUIGameEntry@KnownGameList@@PA_N11111PAGPAK@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __stdcall CGameEntry::GetAttribute(
        CGameEntry *this,
        unsigned int a2,
        unsigned int *a3,
        struct KnownGameList::AttributeValue *a4)
{
  unsigned int v4; // ecx
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( a3 )
  {
    if ( a4 )
    {
      if ( a2 >= *((unsigned __int16 *)this + 18) )
      {
        wil::details::in1diag3::Return_Hr(
          1261,
          retaddr,
          (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          (void *)0x8000000B,
          v6,
          v7,
          savedregs);
        return -2147483637;
      }
      else
      {
        v4 = *(_DWORD *)(*((_DWORD *)this + 11) + 12 * a2);
        *a3 = v4;
        if ( ((unsigned int)&_ImageBase & v4) != 0 )
        {
          *(_DWORD *)a4 = 0;
          *((_DWORD *)a4 + 1) = *((_WORD *)a3 + 1) & 0x7FF;
        }
        else
        {
          *(_DWORD *)a4 = 1;
          *((_DWORD *)a4 + 1) = *(_DWORD *)(*((_DWORD *)this + 11) + 12 * a2 + 8);
          *((_DWORD *)a4 + 2) = *(_DWORD *)(*((_DWORD *)this + 11) + 12 * a2 + 4);
        }
        return 0;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        1259,
        retaddr,
        (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        (void *)0x80004003,
        v6,
        v7,
        savedregs);
      return -2147467261;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      1258,
      retaddr,
      (wil::details::in1diag3 *)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (void *)0x80004003,
      v6,
      v7,
      savedregs);
    return -2147467261;
  }
}
