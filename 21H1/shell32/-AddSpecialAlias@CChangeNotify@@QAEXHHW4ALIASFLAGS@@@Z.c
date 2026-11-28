/*
 * XREFs of ?AddSpecialAlias@CChangeNotify@@QAEXHHW4ALIASFLAGS@@@Z @ 0x69945FC4
 * Callers:
 *     ?InitAliasFolderTable@CChangeNotify@@AAEXXZ @ 0x69945F8F (-InitAliasFolderTable@CChangeNotify@@AAEXXZ.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QAEXH@Z @ 0x69AB45E7 (-UpdateSpecialAlias@CChangeNotify@@QAEXH@Z.c)
 * Callees:
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QAEPAXI@Z @ 0x698E48CF (--_G-$CLinkedNode@VCAnyAlias@@@@QAEPAXI@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AAEHPAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x6993FDB0 (-_InsertAlias@CChangeNotify@@AAEHPAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?InitSpecial@CAnyAlias@@QAEJPAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x69946024 (-InitSpecial@CAnyAlias@@QAEJPAVCChangeNotify@@HHW4ALIASFLAGS@@@Z.c)
 *     ??0?$CLinkedNode@VCAnyAlias@@@@QAE@XZ @ 0x6994613C (--0-$CLinkedNode@VCAnyAlias@@@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

char *__thiscall CChangeNotify::AddSpecialAlias(void *this, int a2, int a3, int a4)
{
  char *result; // eax
  char *v6; // esi
  int v7; // edx
  int v8; // ecx

  result = (char *)operator new(0x58u, (const struct std::nothrow_t *)&std::nothrow);
  if ( result )
  {
    result = (char *)CLinkedNode<CAnyAlias>::CLinkedNode<CAnyAlias>(result);
    v6 = result;
  }
  else
  {
    v6 = 0;
  }
  if ( v6 )
  {
    if ( CAnyAlias::InitSpecial(v6 + 4, this, a2, a3, a4) < 0 )
      return CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v6, v8);
    result = (char *)CChangeNotify::_InsertAlias((int)this, v7, (int)v6);
    if ( !result )
      return CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v6, v8);
  }
  return result;
}
