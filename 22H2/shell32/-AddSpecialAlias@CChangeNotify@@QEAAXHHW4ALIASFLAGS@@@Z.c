/*
 * XREFs of ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1800A9EE8
 * Callers:
 *     ?s_ThreadProc@CChangeNotify@@SAKPEAX@Z @ 0x1800A91F0 (-s_ThreadProc@CChangeNotify@@SAKPEAX@Z.c)
 *     ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x1802A1A90 (-UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z.c)
 * Callees:
 *     ?_InsertAlias@CChangeNotify@@AEAAHPEAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x18007EA50 (-_InsertAlias@CChangeNotify@@AEAAHPEAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x1800A9F8C (-InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z.c)
 *     ??0?$CLinkedNode@VCAnyAlias@@@@QEAA@XZ @ 0x1800AA11C (--0-$CLinkedNode@VCAnyAlias@@@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z @ 0x18029F548 (--_G-$CLinkedNode@VCAnyAlias@@@@QEAAPEAXI@Z.c)
 */

char *__fastcall CChangeNotify::AddSpecialAlias(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  char *result; // rax
  char *v9; // rbx

  result = (char *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( result )
  {
    result = (char *)CLinkedNode<CAnyAlias>::CLinkedNode<CAnyAlias>(result);
    v9 = result;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    if ( (int)CAnyAlias::InitSpecial(v9 + 8, a1, a2, a3, a4) < 0 )
      return (char *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
    result = (char *)CChangeNotify::_InsertAlias(a1, (__int64)v9);
    if ( !(_DWORD)result )
      return (char *)CLinkedNode<CAnyAlias>::`scalar deleting destructor'(v9);
  }
  return result;
}
