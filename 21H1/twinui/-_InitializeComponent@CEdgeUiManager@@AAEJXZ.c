/*
 * XREFs of ?_InitializeComponent@CEdgeUiManager@@AAEJXZ @ 0x100EA518
 * Callers:
 *     ??$MakeAndInitialize@VCEdgeUiManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10122D28 (--$MakeAndInitialize@VCEdgeUiManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AAEJXZ @ 0x100EB809 (-_SubscribeToWNF@CEdgeUiManager@@AAEJXZ.c)
 *     ?s_CreateInstance@CEdgeUiInput@@SGJW4EDGEUI_INDEX@@ABU_GUID@@PAPAX@Z @ 0x100FCD41 (-s_CreateInstance@CEdgeUiInput@@SGJW4EDGEUI_INDEX@@ABU_GUID@@PAPAX@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CEdgeUiManager::_InitializeComponent(CEdgeUiManager *this)
{
  int v1; // ebx
  int result; // eax
  unsigned int v3; // edi
  SID v5; // [esp+10h] [ebp-1Ch] BYREF
  int v6; // [esp+1Ch] [ebp-10h]
  int v7; // [esp+20h] [ebp-Ch]
  int v8; // [esp+24h] [ebp-8h]

  v1 = 0;
  v5 = SID_EdgeUi;
  v6 = *((_DWORD *)&SID_EdgeUi + 3);
  v7 = 0;
  v8 = 0;
  result = CImmersiveShellComponent::RegisterServiceInformation(
             (CEdgeUiManager *)((char *)this + 12),
             (const struct CImmersiveShellComponent::ISC_SERVICE *)&v5,
             1u);
  v3 = 216;
  while ( result >= 0 )
  {
    Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)((char *)this + v3));
    result = CEdgeUiInput::s_CreateInstance(v1, (char *)this + v3);
    v3 += 4;
    ++v1;
    if ( v3 >= 0xFC )
    {
      if ( result >= 0 )
        return CEdgeUiManager::_SubscribeToWNF(this);
      return result;
    }
  }
  return result;
}
