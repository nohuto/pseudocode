/*
 * XREFs of ?UpdateIcon@CSplitButton@@AAEXH@Z @ 0x698C681D
 * Callers:
 *     ?_UpdateDisplay@CSplitButton@@AAEXPBUExplorerCommandItem@@@Z @ 0x698C66D1 (-_UpdateDisplay@CSplitButton@@AAEXPBUExplorerCommandItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z @ 0x698BE13D (-SHLogicalToPhysicalDPIMetric@@YGXPAUHWND__@@HPAH@Z.c)
 *     ?DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z @ 0x698BE92A (-DUI_GetElementRootHWND@@YGJPAVElement@DirectUI@@PAPAUHWND__@@@Z.c)
 *     ?DUI_SetElementIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@W4ImageRtlMode@@@Z @ 0x698C52A1 (-DUI_SetElementIcon@@YGJPAVElement@DirectUI@@PAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     ?CreatePerfectIconList@@YGJHHHHABU_GUID@@PAPAX@Z @ 0x698CC12F (-CreatePerfectIconList@@YGJHHHHABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CSplitButton::UpdateIcon(CSplitButton *this, unsigned int a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // edi
  int v5; // [esp+0h] [ebp-34h]
  const struct _GUID *v6; // [esp+0h] [ebp-34h]
  int *v7; // [esp+4h] [ebp-30h]
  void **v8; // [esp+4h] [ebp-30h]
  HWND__ v9; // [esp+14h] [ebp-20h] BYREF
  struct HWND__ *v10; // [esp+18h] [ebp-1Ch] BYREF
  HICON v11; // [esp+1Ch] [ebp-18h] BYREF
  void *v12[5]; // [esp+20h] [ebp-14h] BYREF

  if ( FindAtomW(L"ActionButtonIcon") )
  {
    v3 = StrToID(L"ActionButtonIcon");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
  }
  else
  {
    Descendent = 0;
  }
  if ( Descendent )
  {
    if ( a2 == -1 )
    {
      DirectUI::Element::SetWidth(Descendent, 0);
    }
    else
    {
      DUI_GetElementRootHWND((int)Descendent, (int *)&v10);
      SHLogicalToPhysicalDPIMetric(49, v10, &v9, v5, v7);
      v12[0] = 0;
      v12[4] = 0;
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v12);
      if ( CreatePerfectIconList(1, 4, (int)&_GUID_46eb5926_582e_4017_9fdf_e8998daa0950, (int)v12, v6, v8) >= 0
        && (*(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD, HICON *))(*(_DWORD *)v12[0] + 40))(
             *(_DWORD *)(*(_DWORD *)v12[0] + 40),
             v12[0],
             a2,
             0,
             &v11) >= 0 )
      {
        DUI_SetElementIcon(Descendent, v11, 0);
      }
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(v12);
    }
  }
}
