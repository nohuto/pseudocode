/*
 * XREFs of ?RuntimeClassInitialize@COverrideScaling@@QAEJXZ @ 0x1011B0C0
 * Callers:
 *     ??$MakeAndInitialize@VCOverrideScaling@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011B048 (--$MakeAndInitialize@VCOverrideScaling@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     ?GetRegValue@@YGXPBG0KPAK@Z @ 0x1011B156 (-GetRegValue@@YGXPBG0KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void *__thiscall COverrideScaling::RuntimeClassInitialize(COverrideScaling *this)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-34h]
  unsigned int v6; // [esp+0h] [ebp-34h]
  unsigned int v7; // [esp+0h] [ebp-34h]
  char *v8; // [esp+4h] [ebp-30h]
  unsigned int *v9; // [esp+4h] [ebp-30h]
  unsigned int *v10; // [esp+4h] [ebp-30h]
  int v11; // [esp+8h] [ebp-2Ch]
  unsigned __int16 v12[2]; // [esp+Ch] [ebp-28h] BYREF
  unsigned __int16 v13[2]; // [esp+10h] [ebp-24h] BYREF
  unsigned __int16 v14[2]; // [esp+14h] [ebp-20h] BYREF
  GUID v15; // [esp+18h] [ebp-1Ch] BYREF
  int v16; // [esp+28h] [ebp-Ch]
  int v17; // [esp+2Ch] [ebp-8h]
  int retaddr; // [esp+38h] [ebp+4h]

  v15 = _GUID_7cd9be4a_c818_4888_8a3b_b98dc23ef75d;
  v16 = 0;
  v17 = 0;
  v2 = (void *)CImmersiveShellComponent::RegisterServiceInformation(
                 (COverrideScaling *)((char *)this + 20),
                 (const struct CImmersiveShellComponent::ISC_SERVICE *)&v15,
                 1u);
  v3 = v2;
  if ( (int)v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      44,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      v2,
      v5,
      v8,
      v11);
    return v3;
  }
  else
  {
    GetRegValue((const unsigned __int16 *)0x53, v14, v5, (unsigned int *)v8);
    *((_DWORD *)this + 23) = *(_DWORD *)v14;
    GetRegValue((const unsigned __int16 *)0x47, v13, v6, v9);
    *((_DWORD *)this + 24) = *(_DWORD *)v13;
    GetRegValue((const unsigned __int16 *)0x53, v12, v7, v10);
    *((_DWORD *)this + 25) = *(_DWORD *)v12;
    return 0;
  }
}
