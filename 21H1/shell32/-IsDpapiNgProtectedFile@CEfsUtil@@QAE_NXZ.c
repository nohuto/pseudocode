/*
 * XREFs of ?IsDpapiNgProtectedFile@CEfsUtil@@QAE_NXZ @ 0x69C0E6CE
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z @ 0x69C19DBF (-_SameVolumeMoveOrRename@CFSTransfer@@AAEJK_NPAPAUIShellItem@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall CEfsUtil::IsDpapiNgProtectedFile(CEfsUtil *this)
{
  char v1; // bl
  int KeyInfo; // eax
  bool v3; // sf
  int v4; // esi
  int v6; // [esp-Ch] [ebp-18h]
  int v7; // [esp+4h] [ebp-8h] BYREF

  v1 = 0;
  v6 = *(_DWORD *)this;
  v7 = 0;
  KeyInfo = EfsClientGetKeyInfo(v6, 2, &v7);
  v3 = KeyInfo < 0;
  if ( KeyInfo > 0 )
    v3 = 1;
  if ( !v3 )
  {
    v4 = **(_DWORD **)(v7 + 4);
    EfsClientFreeKeyInfo(v7);
    return v4 == 5;
  }
  return v1;
}
