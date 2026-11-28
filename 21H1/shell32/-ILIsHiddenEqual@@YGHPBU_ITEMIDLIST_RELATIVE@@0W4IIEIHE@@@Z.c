/*
 * XREFs of ?ILIsHiddenEqual@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x6993A1A8
 * Callers:
 *     ?RemoveAlias@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAVCAnyAlias@@@Z @ 0x698D1AFC (-RemoveAlias@CChangeNotify@@QAEJPBU_ITEMIDLIST_ABSOLUTE@@PAVCAnyAlias@@@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z @ 0x6993DC70 (-v_SendNotification@CAnyAlias@@MAEXPBVCNotifyEvent@@HP6GXPAUHWND__@@IKJ@Z@Z.c)
 *     ?_FindAlias@CChangeNotify@@AAEPAVCAnyAlias@@PBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x6993F8B5 (-_FindAlias@CChangeNotify@@AAEPAVCAnyAlias@@PBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_InsertAlias@CChangeNotify@@AAEHPAU?$CLinkedNode@VCAnyAlias@@@@@Z @ 0x6993FDB0 (-_InsertAlias@CChangeNotify@@AAEHPAU-$CLinkedNode@VCAnyAlias@@@@@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z @ 0x69942050 (-_UpdateAliases@CChangeNotify@@QAEXPBU_ITEMIDLIST_ABSOLUTE@@PAUIShellItemArray@@1@Z.c)
 *     ?ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z @ 0x699695AF (-ILIsEqualIncludingHiddenEx@@YGHPBU_ITEMIDLIST_ABSOLUTE@@0W4IIEIHE@@@Z.c)
 *     _IDListsDifferOnlyByFilterOrStack@12 @ 0x69A52711 (_IDListsDifferOnlyByFilterOrStack@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ILCompareHiddenString@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943080 (-ILCompareHiddenString@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenLibraryEnum@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943360 (-ILCompareHiddenLibraryEnum@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenStackData@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943520 (-ILCompareHiddenStackData@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHidden@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943780 (-ILCompareHidden@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 */

BOOL __fastcall ILIsHiddenEqual(int a1, int a2, int a3)
{
  BOOL result; // eax
  unsigned int i; // esi
  int (__stdcall *v6)(_DWORD, _DWORD, _DWORD); // edi
  int v7; // eax
  int v8; // [esp-4h] [ebp-14h]
  int v9; // [esp+Ch] [ebp-4h]

  v9 = a1;
  result = 1;
  for ( i = 0; i < 27; i += 3 )
  {
    if ( !result )
      break;
    if ( (a3 & dword_6981ECF8[i]) != 0 )
    {
      v6 = *(int (__stdcall **)(_DWORD, _DWORD, _DWORD))((char *)&funcs_699F0E4B + i * 4);
      v8 = dword_6981ECF0[i];
      if ( v6 == ILCompareHidden )
      {
        v7 = ILCompareHidden(a1, a2, v8);
      }
      else if ( v6 == ILCompareHiddenString )
      {
        v7 = ILCompareHiddenString(a1, a2, v8);
      }
      else if ( v6 == ILCompareHiddenStackData )
      {
        v7 = ILCompareHiddenStackData(a1, a2, v8);
      }
      else if ( v6 == ILCompareHiddenLibraryEnum )
      {
        v7 = ILCompareHiddenLibraryEnum(a1, a2, v8);
      }
      else
      {
        v7 = ((int (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD), int, int, int))v6)(v6, a1, a2, v8);
      }
      a1 = v9;
      result = v7 == 0;
    }
  }
  return result;
}
