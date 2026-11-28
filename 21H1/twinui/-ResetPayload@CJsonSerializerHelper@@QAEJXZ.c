/*
 * XREFs of ?ResetPayload@CJsonSerializerHelper@@QAEJXZ @ 0x102A68D3
 * Callers:
 *     ?PopulateMenu@CInputDialExperienceManager@@UAEJABV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x10290740 (-PopulateMenu@CInputDialExperienceManager@@UAEJABV-$vector@UInputDialMenuItem@@V-$allocator@UInp.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AAEJXZ @ 0x10292A24 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void *__thiscall CJsonSerializerHelper::ResetPayload(CJsonSerializerHelper *this)
{
  void *v2; // eax
  void *v3; // esi
  void *v4; // eax
  unsigned int v6; // [esp+0h] [ebp-20h]
  const char *v7; // [esp+4h] [ebp-1Ch]
  int v8; // [esp+8h] [ebp-18h]
  int v9[3]; // [esp+10h] [ebp-10h] BYREF
  int v10; // [esp+1Ch] [ebp-4h]
  int retaddr; // [esp+24h] [ebp+4h]

  v9[0] = 0;
  v10 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
  v2 = (void *)(***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, int *))this)(
                 ***(_DWORD ***)this,
                 *(_DWORD *)this,
                 &_GUID_d44662bc_dce3_59a8_9272_4b210f33908b,
                 v9);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v4 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v9[0] + 60))(*(_DWORD *)(*(_DWORD *)v9[0] + 60), v9[0]);
    v3 = v4;
    if ( (int)v4 < 0 )
      wil::details::in1diag3::Return_Hr(
        39,
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
        v4,
        v6,
        v7,
        v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      38,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\inputdial\\experiencemanager\\jsonserializerhelper.cpp",
      v2,
      v6,
      v7,
      v8);
  }
  v10 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v9);
  return v3;
}
