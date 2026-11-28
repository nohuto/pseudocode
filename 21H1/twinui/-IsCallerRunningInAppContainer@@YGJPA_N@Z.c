/*
 * XREFs of ?IsCallerRunningInAppContainer@@YGJPA_N@Z @ 0x103CFCE8
 * Callers:
 *     ?_FailIfCallerInAppContainer@CFilePicker@@AAEJXZ @ 0x1032D380 (-_FailIfCallerInAppContainer@CFilePicker@@AAEJXZ.c)
 * Callees:
 *     ?IsRunningInAppContainer@@YGJPAXPA_N@Z @ 0x103CFD26 (-IsRunningInAppContainer@@YGJPAXPA_N@Z.c)
 */

int __thiscall IsCallerRunningInAppContainer(_BYTE *this)
{
  int v1; // ebx
  HRESULT v2; // eax
  int v3; // esi
  void *v5; // [esp+0h] [ebp-Ch]
  bool *v6; // [esp+4h] [ebp-8h]

  v1 = 0;
  *this = 0;
  v2 = CoImpersonateClient();
  v3 = v2;
  if ( v2 < 0 && v2 != -2147417833 )
    v1 = v2;
  if ( v1 >= 0 )
  {
    v1 = IsRunningInAppContainer(v5, v6);
    if ( v3 >= 0 )
      CoRevertToSelf();
  }
  return v1;
}
