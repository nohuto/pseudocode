/*
 * XREFs of ?RuntimeClassInitialize@BroadcastDVRComponent@@QAEJXZ @ 0x100EF99D
 * Callers:
 *     ??$MakeAndInitialize@VBroadcastDVRComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100F06B8 (--$MakeAndInitialize@VBroadcastDVRComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnkn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z @ 0x100FEF6D (-RegisterServiceInformation@CImmersiveShellComponent@@QAEJPBUISC_SERVICE@1@I@Z.c)
 *     __Init_thread_footer @ 0x10127A4C (__Init_thread_footer.c)
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 */

void *__thiscall BroadcastDVRComponent::RuntimeClassInitialize(BroadcastDVRComponent *this)
{
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  if ( dword_10440964 > *(_DWORD *)(*((_DWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + _tls_index) + 4) )
  {
    _Init_thread_header(&dword_10440964);
    if ( dword_10440964 == -1 )
    {
      xmmword_1043C304 = _GUID_82467e7f_e743_4e2f_bf0b_20adcadf3217;
      dword_1043C314 = 0;
      dword_1043C318 = 0;
      xmmword_1043C31C = (__int128)_GUID_5db2128c_bff9_4f32_872d_d0ece6e1d3aa;
      dword_1043C32C = 0;
      dword_1043C330 = 0;
      _Init_thread_footer(&dword_10440964);
    }
  }
  v2 = (void *)CImmersiveShellComponent::RegisterServiceInformation(
                 (BroadcastDVRComponent *)((char *)this + 28),
                 (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_1043C304,
                 2u);
  v3 = v2;
  if ( (int)v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      263,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      v2,
      v5,
      v6,
      savedregs);
  return v3;
}
