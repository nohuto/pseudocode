/*
 * XREFs of ?Create@OperationTileHost@@SGJPAUHWND__@@_NIPAVElement@DirectUI@@PAKPAPAV34@@Z @ 0x69B1CA65
 * Callers:
 *     ?_EnsureStatusView@COperationStatusService@@AAEJXZ @ 0x69B248EE (-_EnsureStatusView@COperationStatusService@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$HNewAndZero@VOperationTileHost@@@DirectUI@@YGPAVOperationTileHost@@XZ @ 0x69B1A7EB (--$HNewAndZero@VOperationTileHost@@@DirectUI@@YGPAVOperationTileHost@@XZ.c)
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z @ 0x69C2038C (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x69CB27CA (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 */

int __userpurge OperationTileHost::Create@<eax>(
        HWND a1@<ecx>,
        HWND a2,
        bool a3,
        unsigned int a4,
        struct DirectUI::Element *a5,
        unsigned int *a6,
        struct DirectUI::Element **a7)
{
  DirectUI::HWNDElement *v8; // esi
  int v9; // edi
  CDUIResourceManager *v10; // ecx
  unsigned __int16 v11; // ax
  CopyTileAnimationUtils *v13; // [esp+0h] [ebp-14h]
  bool v14; // [esp+4h] [ebp-10h]
  struct DirectUI::Element *v15; // [esp+8h] [ebp-Ch]
  struct DirectUI::Element *v16; // [esp+Ch] [ebp-8h] BYREF

  *(_DWORD *)a5 = 0;
  v8 = DirectUI::HNewAndZero<OperationTileHost>();
  if ( !v8 )
    return -2147024882;
  v9 = DirectUI::HWNDElement::Initialize(v8, a1, 1, 0, 0, 0);
  if ( v9 >= 0 )
  {
    v9 = CDUIResourceManager::CreateElement(v10, L"idTileHost", v8, v10, 0, &v16);
    if ( v9 >= 0 )
    {
      *(_DWORD *)a5 = v8;
      v11 = StrToID(L"eltDisplayModeBtn");
      if ( DirectUI::Element::FindDescendent(v16, v11) )
        CopyTileAnimationUtils::ExecuteSetKeyFocus(v13, v14, v15);
      v8 = 0;
    }
  }
  if ( v8 )
    DirectUI::Element::Destroy(v8, 0);
  return v9;
}
