/*
 * XREFs of ?IsAppEnabledForType@DynamicProgIdHelpers@@YG_NABV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@WRL@Microsoft@@PBG1@Z @ 0x69991D81
 * Callers:
 *     ?IsAppEnabledForType@DynamicProgIdHelpers@@YG_NPBG0@Z @ 0x69991E12 (-IsAppEnabledForType@DynamicProgIdHelpers@@YG_NPBG0@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

bool __fastcall DynamicProgIdHelpers::IsAppEnabledForType(void **a1, int a2, int a3)
{
  void *v3; // eax
  int (__thiscall *v4)(_DWORD, void *, _DWORD, int, _BYTE *); // edi
  int v5; // eax
  int v6; // esi
  int v7; // eax
  int v8; // ebx
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-64h]
  const char *v12; // [esp+4h] [ebp-60h]
  int v13; // [esp+8h] [ebp-5Ch]
  _BYTE v14[24]; // [esp+10h] [ebp-54h] BYREF
  _BYTE v15[24]; // [esp+28h] [ebp-3Ch] BYREF
  void *v16; // [esp+40h] [ebp-24h]
  int v17; // [esp+44h] [ebp-20h] BYREF
  int v18; // [esp+48h] [ebp-1Ch] BYREF
  _BYTE v19[17]; // [esp+4Fh] [ebp-15h] BYREF
  int v20; // [esp+60h] [ebp-4h]

  v18 = a3;
  v3 = *a1;
  v17 = a2;
  v16 = v3;
  if ( !v3 )
    return 1;
  v4 = *(int (__thiscall **)(_DWORD, void *, _DWORD, int, _BYTE *))(*(_DWORD *)v3 + 28);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v15, &v18, v16);
  v20 = 0;
  v6 = *(_DWORD *)(v5 + 20);
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v14, &v17, v16);
  v8 = 1;
  LOBYTE(v20) = 1;
  v9 = (void *)v4(v4, v16, *(_DWORD *)(v7 + 20), v6, v19);
  if ( (int)v9 >= 0 )
    v8 = v19[0];
  else
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      v9,
      v11,
      v12,
      v13);
  return v8 != 0;
}
