/*
 * XREFs of ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YG?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@ABV?$ComPtr@UIDynamicProgIdManager@FileAssociations@PlatformExtensions@Internal@Windows@@@34@PBG1@Z @ 0x69989524
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z @ 0x6992360B (-_InitProgid@CAssocProgidElement@@IAEJPBG_N@Z.c)
 *     ?TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YG?AV?$ComPtr@UIQuerySource@@@WRL@Microsoft@@PBG0@Z @ 0x69992356 (-TryGetDynamicProgIdQuerySource@DynamicProgIdHelpers@@YG-AV-$ComPtr@UIQuerySource@@@_ea_69992356.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$As@UIQuerySource@@@?$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIQuerySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x69988300 (--$As@UIQuerySource@@@-$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Mi.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$?0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z @ 0x69A36808 (--$-0PAG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQAGUDummy@Details@23@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x69A396A9 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int *__fastcall DynamicProgIdHelpers::TryGetDynamicProgIdQuerySource(int *a1, void **a2, int a3, int a4)
{
  int v5; // ebx
  void *v6; // eax
  int v7; // eax
  int v8; // edi
  int v9; // eax
  int v10; // eax
  void *v11; // eax
  void *v12; // eax
  int v13; // ecx
  unsigned int v15; // [esp+0h] [ebp-70h]
  const char *v16; // [esp+4h] [ebp-6Ch]
  int v17; // [esp+8h] [ebp-68h]
  _BYTE v18[24]; // [esp+10h] [ebp-60h] BYREF
  _BYTE v19[24]; // [esp+28h] [ebp-48h] BYREF
  void *v20; // [esp+40h] [ebp-30h]
  int v21; // [esp+44h] [ebp-2Ch]
  int v22; // [esp+48h] [ebp-28h]
  int *v23; // [esp+4Ch] [ebp-24h]
  int v24; // [esp+50h] [ebp-20h] BYREF
  int v25; // [esp+54h] [ebp-1Ch] BYREF
  int v26; // [esp+58h] [ebp-18h] BYREF
  _DWORD **v27[4]; // [esp+5Ch] [ebp-14h] BYREF
  int v28; // [esp+6Ch] [ebp-4h]

  v5 = 0;
  v23 = a1;
  v21 = a3;
  v24 = a3;
  v22 = 0;
  v6 = *a2;
  v25 = a4;
  v20 = v6;
  if ( !v6 )
    goto LABEL_17;
  v27[0] = 0;
  v28 = 0;
  v23 = *(int **)(*(_DWORD *)v6 + 32);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v27);
  if ( a4 )
  {
    v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v19, &v25, v23);
    v5 = 1;
    LOBYTE(v28) = 1;
    v8 = *(_DWORD *)(v7 + 20);
    v22 = 1;
  }
  else
  {
    v8 = 0;
  }
  if ( v21 )
  {
    v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v18, &v24, v23);
    v28 = 2;
    v10 = *(_DWORD *)(v9 + 20);
    v22 = v5 | 2;
  }
  else
  {
    v10 = 0;
  }
  v11 = (void *)((int (__thiscall *)(int *, void *, int, int, _DWORD ***))v23)(v23, v20, v10, v8, v27);
  if ( (int)v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      v11,
      v15,
      v16,
      v17);
  if ( !v27[0] )
  {
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v27);
LABEL_17:
    *a1 = 0;
    return a1;
  }
  v26 = 0;
  v12 = (void *)Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::IObjectWithExtensionInfo>::As<IQuerySource>(
                  v27,
                  &v26);
  if ( (int)v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\sharedstoragesources\\DynamicProgIdHelpers.h",
      v12,
      v15,
      v16,
      v17);
  *a1 = 0;
  if ( a1 != &v26 )
  {
    v13 = v26;
    v26 = 0;
    *a1 = v13;
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v26);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v27);
  return a1;
}
