/*
 * XREFs of ?IsProgIdEnabled@DynamicProgIdHelpers@@YG_NABV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PBG@Z @ 0x6998926B
 * Callers:
 *     ?IsProgIdEnabled@DynamicProgIdHelpers@@YG_NPBG@Z @ 0x699892D9 (-IsProgIdEnabled@DynamicProgIdHelpers@@YG_NPBG@Z.c)
 *     ?_NextOpenWithList@CEnumHandlers@@AAEHPAUOWL@@PAPAVCAssocHandler@@@Z @ 0x69ABB4CA (-_NextOpenWithList@CEnumHandlers@@AAEHPAUOWL@@PAPAVCAssocHandler@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

bool __fastcall DynamicProgIdHelpers::IsProgIdEnabled(int *a1, int a2)
{
  int v2; // edi
  int (__thiscall *v3)(_DWORD, int, _DWORD, _BYTE *); // esi
  int v4; // eax
  void *v5; // eax
  int v6; // eax
  unsigned int v8; // [esp+0h] [ebp-40h]
  const char *v9; // [esp+4h] [ebp-3Ch]
  int v10; // [esp+8h] [ebp-38h]
  _BYTE v11[24]; // [esp+10h] [ebp-30h] BYREF
  int v12; // [esp+28h] [ebp-18h] BYREF
  _BYTE v13[13]; // [esp+2Fh] [ebp-11h] BYREF
  int v14; // [esp+3Ch] [ebp-4h]

  v2 = *a1;
  v12 = a2;
  if ( !v2 )
    return 1;
  v3 = *(int (__thiscall **)(_DWORD, int, _DWORD, _BYTE *))(*(_DWORD *)v2 + 24);
  v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v11, &v12, v12);
  v14 = 0;
  v5 = (void *)v3(v3, v2, *(_DWORD *)(v4 + 20), v13);
  if ( (int)v5 >= 0 )
  {
    v6 = v13[0];
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      v5,
      v8,
      v9,
      v10);
    v6 = 1;
  }
  return v6 != 0;
}
