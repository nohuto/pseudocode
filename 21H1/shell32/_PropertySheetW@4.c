/*
 * XREFs of _PropertySheetW@4 @ 0x69CEE70B
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AAEJXZ @ 0x69A33839 (-_ShowWizard@CCDBurn@@AAEJXZ.c)
 *     _SHOpenPropSheetW@28 @ 0x69ADF490 (_SHOpenPropSheetW@28.c)
 *     ?_FileProperties@CBitBucket@@AAEXPAUIDataObject@@@Z @ 0x69AF4E5C (-_FileProperties@CBitBucket@@AAEXPAUIDataObject@@@Z.c)
 *     ?SetupAndRunPropertySheet@@YGII@Z @ 0x69C6C4DE (-SetupAndRunPropertySheet@@YGII@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 */

INT_PTR __stdcall PropertySheetW(LPCPROPSHEETHEADERW a1)
{
  INT_PTR result; // rax
  int v2; // esi
  int v3; // eax
  ULONG_PTR v4; // [esp-4h] [ebp-Ch]
  ULONG_PTR Cookie; // [esp+4h] [ebp-4h] BYREF

  LODWORD(result) = dword_69D433D0;
  v2 = 0;
  if ( dword_69D433D0 == (int (__thiscall *)(_DWORD, _DWORD))-1 )
  {
    _GetProcFromComCtl32((HMODULE *)&dword_69D433D0, "PropertySheetW");
    LODWORD(result) = dword_69D433D0;
  }
  if ( (_DWORD)result )
  {
    LODWORD(Cookie) = 0;
    ActivateActCtx(0, &Cookie);
    v3 = dword_69D433D0(dword_69D433D0, a1);
    LODWORD(v4) = Cookie;
    v2 = v3;
    DeactivateActCtx(0, v4);
  }
  LODWORD(result) = v2;
  return result;
}
