/*
 * XREFs of ?SetActivationPropertySet@@YGJPAUIUnknown@@PAUIBuffer@Streams@Storage@Windows@@@Z @ 0x1025AEA0
 * Callers:
 *     ?CoCreateActivationManagerAndSetProperties@@YGJPAUIBuffer@Streams@Storage@Windows@@PAPAUIApplicationActivationManagerPriv@@@Z @ 0x1025ABA8 (-CoCreateActivationManagerAndSetProperties@@YGJPAUIBuffer@Streams@Storage@Windows@@PAPAUIApplica.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__fastcall SetActivationPropertySet(_DWORD **a1, int a2)
{
  void *v4; // eax
  void *v5; // esi
  void *v6; // eax
  unsigned int v8; // [esp+0h] [ebp-20h]
  const char *v9; // [esp+4h] [ebp-1Ch]
  int v10; // [esp+8h] [ebp-18h]
  int v11[4]; // [esp+10h] [ebp-10h] BYREF
  int retaddr; // [esp+24h] [ebp+4h]

  v11[0] = 0;
  v11[3] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  v4 = (void *)((int (__thiscall *)(_DWORD, _DWORD **, GUID *, int *))**a1)(
                 **a1,
                 a1,
                 &_GUID_09e04bcd_1f92_43de_a3f2_f9afc6922077,
                 v11);
  v5 = v4;
  if ( (int)v4 >= 0 )
  {
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, int))(*(_DWORD *)v11[0] + 12))(
                   *(_DWORD *)(*(_DWORD *)v11[0] + 12),
                   v11[0],
                   0,
                   0,
                   0,
                   a2);
    v5 = v6;
    if ( (int)v6 < 0 )
      wil::details::in1diag3::Return_Hr(
        36,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
        v6,
        v8,
        v9,
        v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      35,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\experiencemanagers\\corelib\\experienceactivationhelpers.cpp",
      v4,
      v8,
      v9,
      v10);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v11);
  return v5;
}
