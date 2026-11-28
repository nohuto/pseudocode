/*
 * XREFs of ?FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AAEJPAPAU?$IVectorView@PAVExtensionInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@@Z @ 0x10284D30
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z @ 0x1028AABF (-_MakeDefault@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_afa42f7026ede2a5bccbcfec8938da39___ @ 0x1013EDE3 (Windows--Internal--ComTaskPool--QueueTask__lambda_afa42f7026ede2a5bccbcfec8938da39___.c)
 */

int __thiscall CImmersiveOpenWithUI::FindExtensionInfoForAppUriHandlers(void *this, _DWORD *a2)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-18h]
  const char *v6; // [esp+4h] [ebp-14h]
  int v7[3]; // [esp+8h] [ebp-10h] BYREF
  int v8; // [esp+14h] [ebp-4h] BYREF
  int retaddr; // [esp+1Ch] [ebp+4h]

  v7[1] = (int)this;
  *a2 = 0;
  v7[0] = (int)&v8;
  v7[2] = (int)&a2;
  v8 = -2147023741;
  v2 = (void *)Windows::Internal::ComTaskPool::QueueTask__lambda_afa42f7026ede2a5bccbcfec8938da39___((int)this, v7);
  if ( (int)v2 < 0 )
  {
    v3 = 3081;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v2,
      v5,
      v6,
      v7[0]);
    return (int)v2;
  }
  v2 = (void *)v8;
  if ( v8 == -2147023741 )
    return -2147023741;
  if ( v8 < 0 )
  {
    v3 = 3086;
    goto LABEL_7;
  }
  return (int)v2;
}
